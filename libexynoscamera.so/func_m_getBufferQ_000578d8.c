/* Function: m_getBufferQ   @   000578d8 */
/* Signature: undefined __thiscall m_getBufferQ(ExynosCameraNode * this, ExynosCameraBuffer * param_1, int * param_2) */

/* android::ExynosCameraNode::m_getBufferQ(android::ExynosCameraBuffer*, int*) */

undefined4 __thiscall
android::ExynosCameraNode::m_getBufferQ
          (ExynosCameraNode *this,ExynosCameraBuffer *param_1,int *param_2)

{
  int iVar1;
  undefined4 uVar2;
  
  pthread_mutex_lock((pthread_mutex_t *)(this + 0x34c));
  iVar1 = *param_2;
  if (*(int *)(this + iVar1 * 0x74 + 0x350) == -1) {
    __android_log_print(6,DAT_00057968 + 0x5793c,
                        "[CAM_ID(%d)][%s]-ERR(%s[%d]): buf.index(%d) not exist!",
                        *(undefined4 *)(this + 0x214),this + 0x12,"m_getBufferQ",0x6be,iVar1);
    m_printBufferQ(this);
    uVar2 = 0xffffffea;
  }
  else {
    ExynosCameraBuffer::operator=(param_1,(ExynosCameraBuffer *)(this + iVar1 * 0x74 + 0x350));
    uVar2 = 0;
    *(undefined4 *)(this + *param_2 * 0x74 + 0x350) = 0xffffffff;
  }
  pthread_mutex_unlock((pthread_mutex_t *)(this + 0x34c));
  return uVar2;
}


