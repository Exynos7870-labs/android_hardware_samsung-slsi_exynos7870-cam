/* Function: convertingAndroidArea2HWAreaBcropIn   @   00052a60 */
/* Signature: undefined __thiscall convertingAndroidArea2HWAreaBcropIn(android * this, ExynosRect2 * param_1, ExynosRect * param_2) */

/* android::convertingAndroidArea2HWAreaBcropIn(ExynosRect2*, ExynosRect const*) */

void __thiscall
android::convertingAndroidArea2HWAreaBcropIn(android *this,ExynosRect2 *param_1,ExynosRect *param_2)

{
  int iVar1;
  int iVar2;
  int local_30;
  int iStack_2c;
  int iStack_28;
  int iStack_24;
  int local_20;
  
  local_20 = **(int **)(DAT_00052ae4 + 0x52a72);
  iVar1 = *(int *)param_2;
  iVar2 = *(int *)(param_2 + 4);
  convertingAndroidArea2HWArea((android *)&local_30,param_1,param_2);
  local_30 = local_30 + iVar1;
  iStack_2c = iStack_2c + iVar2;
  iStack_28 = iStack_28 + iVar1;
  iStack_24 = iStack_24 + iVar2;
  *(int *)this = local_30;
  *(int *)(this + 4) = iStack_2c;
  *(int *)(this + 8) = iStack_28;
  *(int *)(this + 0xc) = iStack_24;
  __android_log_print(4,DAT_00052ae8 + 0x52aba,DAT_00052aec + 0x52ac0,
                      "convertingAndroidArea2HWAreaBcropIn",0x1d5,*(undefined4 *)param_1,
                      *(undefined4 *)(param_1 + 4),*(undefined4 *)(param_1 + 8),
                      *(undefined4 *)(param_1 + 0xc),*(undefined4 *)param_2,
                      *(undefined4 *)(param_2 + 4),*(undefined4 *)(param_2 + 8),
                      *(undefined4 *)(param_2 + 0xc),local_30,iStack_2c,iStack_28,iStack_24);
  if (**(int **)(DAT_00052b14 + 0x52ad2) != local_20) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


