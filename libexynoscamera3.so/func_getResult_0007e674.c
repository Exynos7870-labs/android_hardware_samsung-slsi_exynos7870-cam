/* Function: getResult   @   0007e674 */
/* Signature: undefined __stdcall getResult(uint param_1) */

/* android::ExynosCamera3Request::getResult(unsigned int) */

void android::ExynosCamera3Request::getResult(uint param_1)

{
  int *in_r1;
  undefined4 in_r2;
  int *local_18;
  int local_14;
  
  local_14 = **(int **)(DAT_0007e6d8 + 0x7e682);
  *(undefined4 *)param_1 = 0;
  (**(code **)(*in_r1 + 0xf8))((sp *)&local_18,in_r1,in_r2,in_r1 + 0x5e89,in_r1 + 0x5e8c);
  sp<android::ExynosCameraRequestResult>::operator=
            ((sp<android::ExynosCameraRequestResult> *)param_1,(sp *)&local_18);
  if (local_18 != (int *)0x0) {
    android::RefBase::decStrong((void *)((int)local_18 + *(int *)(*local_18 + -0xc)));
  }
  if (**(int **)(DAT_0007e6dc + 0x7e6c8) != local_14) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


