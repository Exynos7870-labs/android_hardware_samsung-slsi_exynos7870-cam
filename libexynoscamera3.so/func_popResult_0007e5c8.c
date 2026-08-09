/* Function: popResult   @   0007e5c8 */
/* Signature: undefined __stdcall popResult(uint param_1) */

/* android::ExynosCamera3Request::popResult(unsigned int) */

void android::ExynosCamera3Request::popResult(uint param_1)

{
  int *in_r1;
  undefined4 in_r2;
  int *local_18;
  int local_14;
  
  local_14 = **(int **)(DAT_0007e62c + 0x7e5d6);
  *(undefined4 *)param_1 = 0;
  (**(code **)(*in_r1 + 0xf4))((sp *)&local_18,in_r1,in_r2,in_r1 + 0x5e89,in_r1 + 0x5e8c);
  sp<android::ExynosCameraRequestResult>::operator=
            ((sp<android::ExynosCameraRequestResult> *)param_1,(sp *)&local_18);
  if (local_18 != (int *)0x0) {
    android::RefBase::decStrong((void *)((int)local_18 + *(int *)(*local_18 + -0xc)));
  }
  if (**(int **)(DAT_0007e630 + 0x7e61c) != local_14) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


