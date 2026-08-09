/* Function: setInput   @   00056318 */
/* Signature: undefined __thiscall setInput(ExynosCameraNode * this, int param_1) */

/* android::ExynosCameraNode::setInput(int) */

undefined4 __thiscall android::ExynosCameraNode::setInput(ExynosCameraNode *this,int param_1)

{
  int iVar1;
  char *pcVar2;
  undefined4 uVar3;
  
  if (*(int *)(this + 0x11d0) - 3U < 2) {
    iVar1 = m_setInput(this,param_1);
    if (-1 < iVar1) {
      *(int *)(this + 0x218) = param_1;
      pthread_mutex_lock((pthread_mutex_t *)(this + 0x344));
      *(undefined4 *)(this + 0x11d0) = 4;
      pthread_mutex_unlock((pthread_mutex_t *)(this + 0x344));
      return 0;
    }
    uVar3 = *(undefined4 *)(this + 0x214);
    pcVar2 = "[CAM_ID(%d)][%s]-ERR(%s):m_setInput fail [%d]";
    iVar1 = DAT_000563b0 + 0x56390;
  }
  else {
    uVar3 = *(undefined4 *)(this + 0x214);
    param_1 = 0x281;
    pcVar2 = (char *)(DAT_000563ac + 0x56374);
    iVar1 = DAT_000563a8 + 0x56378;
  }
  __android_log_print(6,iVar1,pcVar2,uVar3,this + 0x12,"setInput",param_1);
  return 0xffffffda;
}


