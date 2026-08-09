/* Function: clearList   @   0008d048 */
/* Signature: undefined __thiscall clearList(ExynosCameraFrameSelector * this, int param_1, bool param_2, int param_3) */

/* android::ExynosCameraFrameSelector::clearList(int, bool, int) */

undefined4 __thiscall
android::ExynosCameraFrameSelector::clearList
          (ExynosCameraFrameSelector *this,int param_1,bool param_2,int param_3)

{
  ExynosCameraFrameSelector EVar1;
  int iVar2;
  char *pcVar3;
  undefined4 uVar4;
  
  pthread_mutex_lock((pthread_mutex_t *)(this + 8));
  EVar1 = this[0x14];
  pthread_mutex_unlock((pthread_mutex_t *)(this + 8));
  if (EVar1 == (ExynosCameraFrameSelector)0x0) {
    iVar2 = m_clearList(this,(ExynosCameraList *)this,param_1,param_2,param_3);
    if (iVar2 < 0) {
      uVar4 = 0x51d;
      pcVar3 = "DEBUG(%s[%d]):m_frameHoldList clear failed, pipeID(%d)";
      iVar2 = DAT_0008d120 + 0x8d0fc;
      goto LAB_0008d078;
    }
  }
  else {
    iVar2 = DAT_0008d10c + 0x8d076;
    uVar4 = 0x520;
    pcVar3 = (char *)(DAT_0008d110 + 0x8d07a);
LAB_0008d078:
    __android_log_print(6,iVar2,pcVar3,"clearList",uVar4);
  }
  pthread_mutex_lock((pthread_mutex_t *)(this + 0x38));
  EVar1 = this[0x44];
  pthread_mutex_unlock((pthread_mutex_t *)(this + 0x38));
  if (EVar1 == (ExynosCameraFrameSelector)0x0) {
    iVar2 = m_clearList(this,(ExynosCameraList *)(this + 0x30),param_1,param_2,param_3);
    if (-1 < iVar2) goto LAB_0008d0de;
    uVar4 = 0x526;
    pcVar3 = "DEBUG(%s[%d]):m_hdrFrameHoldList clear failed, pipeID(%d)";
    iVar2 = (int)&DAT_0008d10c + DAT_0008d164;
  }
  else {
    iVar2 = DAT_0008d15c + 0x8d0ba;
    uVar4 = 0x529;
    pcVar3 = (char *)(DAT_0008d160 + 0x8d0be);
  }
  __android_log_print(6,iVar2,pcVar3,"clearList",uVar4);
LAB_0008d0de:
  this[0x7c] = (ExynosCameraFrameSelector)0x0;
  return 0;
}


