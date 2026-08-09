/* Function: stop   @   000569f4 */
/* Signature: undefined __thiscall stop(ExynosCameraNode * this) */

/* android::ExynosCameraNode::stop() */

undefined4 __thiscall android::ExynosCameraNode::stop(ExynosCameraNode *this)

{
  int iVar1;
  char *pcVar2;
  undefined4 uVar3;
  
  if (*(int *)(this + 0x11d0) - 3U < 3) {
    iVar1 = m_streamOff(this);
    if (-1 < iVar1) {
      pthread_mutex_lock((pthread_mutex_t *)(this + 0x344));
      *(undefined4 *)(this + 0x11d0) = 4;
      this[0x10] = (ExynosCameraNode)0x0;
      pthread_mutex_unlock((pthread_mutex_t *)(this + 0x344));
      m_removeItemBufferQ(this);
      return 0;
    }
    uVar3 = *(undefined4 *)(this + 0x214);
    pcVar2 = "[CAM_ID(%d)][%s]-ERR(%s):m_streamOff fail";
    iVar1 = DAT_00056a80 + 0x56a6a;
  }
  else {
    uVar3 = *(undefined4 *)(this + 0x214);
    pcVar2 = (char *)(DAT_00056ab4 + 0x56a22);
    iVar1 = DAT_00056ab0 + 0x56a26;
  }
  __android_log_print(6,iVar1,pcVar2,uVar3,this + 0x12,&DAT_00056a78);
  return 0xffffffda;
}


