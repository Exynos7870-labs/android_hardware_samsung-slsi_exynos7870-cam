/* Function: clearList   @   00081dcc */
/* Signature: undefined __thiscall clearList(ExynosCameraFrameSelector * this, int param_1, bool param_2, int param_3) */

/* android::ExynosCameraFrameSelector::clearList(int, bool, int) */

undefined4 __thiscall
android::ExynosCameraFrameSelector::clearList
          (ExynosCameraFrameSelector *this,int param_1,bool param_2,int param_3)

{
  ExynosCameraFrameSelector EVar1;
  int iVar2;
  char *pcVar3;
  undefined *puVar4;
  undefined4 uVar5;
  
  pthread_mutex_lock((pthread_mutex_t *)(this + 0x10));
  EVar1 = this[0x1c];
  pthread_mutex_unlock((pthread_mutex_t *)(this + 0x10));
  if (EVar1 == (ExynosCameraFrameSelector)0x0) {
    iVar2 = m_clearList(this,(ExynosCameraList *)(this + 8),param_1,param_2,param_3);
    if (iVar2 < 0) {
      uVar5 = 0x51d;
      pcVar3 = "DEBUG(%s[%d]):m_frameHoldList clear failed, pipeID(%d)";
      iVar2 = DAT_00081f00 + 0x81ec8;
      goto LAB_00081dfc;
    }
  }
  else {
    iVar2 = DAT_00081eec + 0x81dfa;
    uVar5 = 0x520;
    pcVar3 = (char *)(DAT_00081ef0 + 0x81dfe);
LAB_00081dfc:
    __android_log_print(6,iVar2,pcVar3,"clearList",uVar5);
  }
  pthread_mutex_lock((pthread_mutex_t *)(this + 0x40));
  EVar1 = this[0x4c];
  pthread_mutex_unlock((pthread_mutex_t *)(this + 0x40));
  if (EVar1 == (ExynosCameraFrameSelector)0x0) {
    iVar2 = m_clearList(this,(ExynosCameraList *)(this + 0x38),param_1,param_2,param_3);
    if (iVar2 < 0) {
      uVar5 = 0x526;
      pcVar3 = "DEBUG(%s[%d]):m_hdrFrameHoldList clear failed, pipeID(%d)";
      iVar2 = DAT_00081f44 + 0x81ed8;
      goto LAB_00081e42;
    }
  }
  else {
    iVar2 = DAT_00081f3c + 0x81e40;
    uVar5 = 0x529;
    pcVar3 = (char *)(DAT_00081f40 + 0x81e44);
LAB_00081e42:
    __android_log_print(6,iVar2,pcVar3,"clearList",uVar5);
  }
  pthread_mutex_lock((pthread_mutex_t *)(this + 0x70));
  EVar1 = this[0x7c];
  pthread_mutex_unlock((pthread_mutex_t *)(this + 0x70));
  if (EVar1 == (ExynosCameraFrameSelector)0x0) {
    iVar2 = m_clearList(this,(ExynosCameraList *)(this + 0x68),param_1,param_2,param_3);
    if (-1 < iVar2) goto LAB_00081eaa;
    uVar5 = 0x530;
    iVar2 = DAT_00081f8c + 0x81ee8;
    puVar4 = &UNK_00081eea + DAT_00081f90;
  }
  else {
    iVar2 = DAT_00081f84 + 0x81e86;
    uVar5 = 0x533;
    puVar4 = (undefined *)(DAT_00081f88 + 0x81e8a);
  }
  __android_log_print(6,iVar2,puVar4,"clearList",uVar5);
LAB_00081eaa:
  this[0xb4] = (ExynosCameraFrameSelector)0x0;
  return 0;
}


