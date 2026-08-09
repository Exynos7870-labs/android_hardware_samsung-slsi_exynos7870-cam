/* Function: m_putBufferQ   @   00057744 */
/* Signature: undefined __thiscall m_putBufferQ(ExynosCameraNode * this, ExynosCameraBuffer * param_1, int * param_2) */

/* android::ExynosCameraNode::m_putBufferQ(android::ExynosCameraBuffer*, int*) */

undefined4 __thiscall
android::ExynosCameraNode::m_putBufferQ
          (ExynosCameraNode *this,ExynosCameraBuffer *param_1,int *param_2)

{
  int iVar1;
  undefined4 uVar2;
  
  pthread_mutex_lock((pthread_mutex_t *)(this + 0x34c));
  iVar1 = *param_2;
  if (*(int *)(this + iVar1 * 0x74 + 0x350) == -1) {
    ExynosCameraBuffer::operator=((ExynosCameraBuffer *)(this + iVar1 * 0x74 + 0x350),param_1);
    uVar2 = 0;
  }
  else {
    __android_log_print(6,DAT_000577c0 + 0x57788,
                        "[CAM_ID(%d)][%s]-ERR(%s[%d]): buf.index(%d) already exist!",
                        *(undefined4 *)(this + 0x214),this + 0x12,"m_putBufferQ",0x690,iVar1);
    m_printBufferQ(this);
    uVar2 = 0xffffffea;
  }
  pthread_mutex_unlock((pthread_mutex_t *)(this + 0x34c));
  return uVar2;
}


