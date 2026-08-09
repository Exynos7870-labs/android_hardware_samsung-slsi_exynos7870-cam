/* Function: setWorker   @   00050c10 */
/* Signature: undefined __thiscall setWorker(ExynosCameraFrameManager * this, int param_1, sp param_2) */

/* android::ExynosCameraFrameManager::setWorker(int, android::sp<android::FrameWorker>) */

void __thiscall
android::ExynosCameraFrameManager::setWorker
          (ExynosCameraFrameManager *this,uint param_1,int *param_3)

{
  int iVar1;
  ExynosCameraFrameManager *pEVar2;
  ExynosCameraFrameManager *pEVar3;
  ExynosCameraFrameManager *pEVar4;
  int *local_1c;
  int local_18;
  
  local_18 = **(int **)(DAT_00050cd0 + 0x50c22);
  pthread_mutex_lock((pthread_mutex_t *)(this + 0x13c));
  if (*(ExynosCameraFrameManager **)(this + 0x120) != (ExynosCameraFrameManager *)0x0) {
    pEVar2 = this + 0x120;
    pEVar3 = *(ExynosCameraFrameManager **)(this + 0x120);
    do {
      while (*(uint *)(pEVar3 + 0x10) < param_1) {
        pEVar4 = pEVar3 + 4;
        pEVar3 = *(ExynosCameraFrameManager **)pEVar4;
        if (*(ExynosCameraFrameManager **)pEVar4 == (ExynosCameraFrameManager *)0x0)
        goto LAB_00050c52;
      }
      pEVar4 = *(ExynosCameraFrameManager **)pEVar3;
      pEVar2 = pEVar3;
      pEVar3 = pEVar4;
    } while (pEVar4 != (ExynosCameraFrameManager *)0x0);
LAB_00050c52:
    if ((pEVar2 != this + 0x120) && (*(uint *)(pEVar2 + 0x10) <= param_1)) {
      __android_log_print(6,DAT_00050ce0 + 0x50cae,
                          "[CAM_ID(%d)][%s]-ERR(%s[%d]): already worker is EXIST(%d)",
                          *(undefined4 *)(this + 4),this + 8,"setWorker",0x2ab,param_1);
      goto LAB_00050cb0;
    }
  }
  local_1c = (int *)*param_3;
  if (local_1c != (int *)0x0) {
    android::RefBase::incStrong((void *)((int)local_1c + *(int *)(*local_1c + -0xc)));
  }
  m_setupWorkerInfo(this,param_1,&local_1c);
  if (local_1c != (int *)0x0) {
    android::RefBase::decStrong((void *)((int)local_1c + *(int *)(*local_1c + -0xc)));
  }
LAB_00050cb0:
  pthread_mutex_unlock((pthread_mutex_t *)(this + 0x13c));
  iVar1 = **(int **)(DAT_00050d20 + 0x50cbe) - local_18;
  if (iVar1 == 0) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(iVar1);
}


