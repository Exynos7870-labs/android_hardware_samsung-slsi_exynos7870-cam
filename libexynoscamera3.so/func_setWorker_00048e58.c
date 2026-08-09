/* Function: setWorker   @   00048e58 */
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
  
  local_18 = **(int **)(DAT_00048f18 + 0x48e6a);
  pthread_mutex_lock((pthread_mutex_t *)(this + 0x13c));
  if (*(ExynosCameraFrameManager **)(this + 0x120) != (ExynosCameraFrameManager *)0x0) {
    pEVar2 = this + 0x120;
    pEVar3 = *(ExynosCameraFrameManager **)(this + 0x120);
    do {
      while (*(uint *)(pEVar3 + 0x10) < param_1) {
        pEVar4 = pEVar3 + 4;
        pEVar3 = *(ExynosCameraFrameManager **)pEVar4;
        if (*(ExynosCameraFrameManager **)pEVar4 == (ExynosCameraFrameManager *)0x0)
        goto LAB_00048e9a;
      }
      pEVar4 = *(ExynosCameraFrameManager **)pEVar3;
      pEVar2 = pEVar3;
      pEVar3 = pEVar4;
    } while (pEVar4 != (ExynosCameraFrameManager *)0x0);
LAB_00048e9a:
    if ((pEVar2 != this + 0x120) && (*(uint *)(pEVar2 + 0x10) <= param_1)) {
      __android_log_print(6,DAT_00048f28 + 0x48ef6,
                          "[CAM_ID(%d)][%s]-ERR(%s[%d]): already worker is EXIST(%d)",
                          *(undefined4 *)(this + 4),this + 8,"setWorker",0x2ab,param_1);
      goto LAB_00048ef8;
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
LAB_00048ef8:
  pthread_mutex_unlock((pthread_mutex_t *)(this + 0x13c));
  iVar1 = **(int **)(DAT_00048f68 + 0x48f06) - local_18;
  if (iVar1 == 0) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(iVar1);
}


