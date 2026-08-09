/* Function: m_getResultKeys   @   0007e8e4 */
/* Signature: undefined __thiscall m_getResultKeys(ExynosCamera3Request * this, list * param_1, map * param_2, TYPE param_3, Mutex * param_4) */

/* android::ExynosCamera3Request::m_getResultKeys(std::list<unsigned int, std::allocator<unsigned
   int> >*, std::map<unsigned int, android::sp<android::ExynosCameraRequestResult>,
   std::less<unsigned int>, std::allocator<std::pair<unsigned int const,
   android::sp<android::ExynosCameraRequestResult> > > >*, android::EXYNOS_REQUEST_RESULT::TYPE,
   android::Mutex*) */

void __thiscall
android::ExynosCamera3Request::m_getResultKeys
          (undefined4 param_1_00,int *param_1,undefined4 *param_2,uint param_4,
          pthread_mutex_t *param_5)

{
  undefined4 uVar1;
  uint uVar2;
  int *piVar3;
  int iVar4;
  int *piVar5;
  int iVar6;
  int *piVar7;
  int *local_24;
  int local_20;
  
  local_20 = **(int **)(DAT_0007e9cc + 0x7e8f8);
  local_24 = (int *)0x0;
  pthread_mutex_lock(param_5);
  if (param_4 < 4) {
    if (param_2 + 1 != (int *)*param_2) {
      piVar7 = (int *)*param_2;
      do {
        sp<android::FrameWorker>::operator=
                  ((sp<android::FrameWorker> *)&local_24,(sp *)(piVar7 + 5));
        uVar2 = (**(code **)(*local_24 + 0x10))();
        if (uVar2 == param_4) {
          piVar3 = operator_new(0xc);
          iVar4 = piVar7[4];
          iVar6 = *param_1;
          *piVar3 = iVar6;
          piVar3[1] = (int)param_1;
          piVar3[2] = iVar4;
          *(int **)(iVar6 + 4) = piVar3;
          *param_1 = (int)piVar3;
          param_1[2] = param_1[2] + 1;
        }
        piVar3 = (int *)piVar7[1];
        if ((int *)piVar7[1] == (int *)0x0) {
          piVar3 = piVar7 + 2;
          piVar5 = (int *)*piVar3;
          if ((int *)*piVar5 != piVar7) {
            do {
              iVar4 = *piVar3;
              piVar3 = (int *)(iVar4 + 8);
              piVar5 = (int *)*piVar3;
            } while (*piVar5 != iVar4);
          }
        }
        else {
          do {
            piVar5 = piVar3;
            piVar3 = (int *)*piVar5;
          } while ((int *)*piVar5 != (int *)0x0);
        }
        piVar7 = piVar5;
      } while (param_2 + 1 != piVar5);
    }
    pthread_mutex_unlock(param_5);
    if (local_24 != (int *)0x0) {
      android::RefBase::decStrong((void *)((int)local_24 + *(int *)(*local_24 + -0xc)));
    }
    uVar1 = 0;
  }
  else {
    __android_log_print(6,DAT_0007e9d0 + 0x7e91c,"ERR(%s[%d]):INVALID value type(%d)",
                        "m_getResultKeys",0x3d4,param_4);
    pthread_mutex_unlock(param_5);
    uVar1 = 0xffffffea;
  }
  if (**(int **)(DAT_0007ea08 + 0x7e9ba) == local_20) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(uVar1);
}


