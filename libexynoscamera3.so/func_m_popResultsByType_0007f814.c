/* Function: m_popResultsByType   @   0007f814 */
/* Signature: undefined __thiscall m_popResultsByType(ExynosCamera3Request * this, TYPE param_1, map * param_2, list * param_3, Mutex * param_4) */

/* android::ExynosCamera3Request::m_popResultsByType(android::EXYNOS_REQUEST_RESULT::TYPE,
   std::map<unsigned int, android::sp<android::ExynosCameraRequestResult>, std::less<unsigned int>,
   std::allocator<std::pair<unsigned int const, android::sp<android::ExynosCameraRequestResult> > >
   >*, std::list<android::sp<android::ExynosCameraRequestResult>,
   std::allocator<android::sp<android::ExynosCameraRequestResult> > >*, android::Mutex*) */

void __thiscall
android::ExynosCamera3Request::m_popResultsByType
          (undefined4 param_1,int param_2,undefined4 *param_3,
          list<android::sp<android::ExynosCameraRequestResult>,std::allocator<android::sp<android::ExynosCameraRequestResult>>>
          *param_4,pthread_mutex_t *param_5)

{
  int iVar1;
  int *piVar2;
  int *piVar3;
  int *piVar4;
  int *local_24;
  int local_20;
  
  local_20 = **(int **)(DAT_0007f8c4 + 0x7f828);
  local_24 = (int *)0x0;
  pthread_mutex_lock(param_5);
  if (param_3[2] != 0) {
    if (param_3 + 1 != (int *)*param_3) {
      piVar4 = (int *)*param_3;
      do {
        sp<android::FrameWorker>::operator=
                  ((sp<android::FrameWorker> *)&local_24,(sp *)(piVar4 + 5));
        iVar1 = (**(code **)(*local_24 + 0x10))();
        if (iVar1 == param_2) {
          std::
          list<android::sp<android::ExynosCameraRequestResult>,std::allocator<android::sp<android::ExynosCameraRequestResult>>>
          ::push_back(param_4,(sp *)&local_24);
        }
        piVar2 = (int *)piVar4[1];
        if ((int *)piVar4[1] == (int *)0x0) {
          piVar2 = piVar4 + 2;
          piVar3 = (int *)*piVar2;
          if ((int *)*piVar3 != piVar4) {
            do {
              iVar1 = *piVar2;
              piVar2 = (int *)(iVar1 + 8);
              piVar3 = (int *)*piVar2;
            } while (*piVar3 != iVar1);
          }
        }
        else {
          do {
            piVar3 = piVar2;
            piVar2 = (int *)*piVar3;
          } while ((int *)*piVar3 != (int *)0x0);
        }
        piVar4 = piVar3;
      } while (param_3 + 1 != piVar3);
    }
  }
  pthread_mutex_unlock(param_5);
  if (local_24 != (int *)0x0) {
    android::RefBase::decStrong((void *)((int)local_24 + *(int *)(*local_24 + -0xc)));
  }
  iVar1 = **(int **)(DAT_0007f8c8 + 0x7f8b2) - local_20;
  if (iVar1 == 0) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(iVar1);
}


