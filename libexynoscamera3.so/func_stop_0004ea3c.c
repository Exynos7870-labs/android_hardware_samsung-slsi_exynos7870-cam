/* Function: stop   @   0004ea3c */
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
    iVar1 = DAT_0004eac8 + 0x4eab2;
  }
  else {
    uVar3 = *(undefined4 *)(this + 0x214);
    pcVar2 = (char *)(DAT_0004eafc + 0x4ea6a);
    iVar1 = DAT_0004eaf8 + 0x4ea6e;
  }
  __android_log_print(6,iVar1,pcVar2,uVar3,this + 0x12,&DAT_0004eac0);
  return 0xffffffda;
}


