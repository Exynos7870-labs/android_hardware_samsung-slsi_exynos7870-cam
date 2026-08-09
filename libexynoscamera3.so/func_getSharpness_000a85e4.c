/* Function: getSharpness   @   000a85e4 */
/* Signature: undefined __thiscall getSharpness(ExynosCamera3Parameters * this) */

/* android::ExynosCamera3Parameters::getSharpness() */

void __thiscall android::ExynosCamera3Parameters::getSharpness(ExynosCamera3Parameters *this)

{
  undefined4 uVar1;
  undefined4 local_1c;
  undefined4 uStack_18;
  int local_14;
  int iStack_10;
  int local_c;
  
  local_c = **(int **)(DAT_000a8668 + 0xa85f6);
  local_14 = 0;
  iStack_10 = 0;
  local_1c = 1;
  uStack_18 = 1;
  getMetaCtlSharpness((camera2_shot_ext *)(this + 0x120),(processing_mode *)&uStack_18,&iStack_10,
                      (processing_mode *)&local_1c,&local_14);
  if (local_14 == 10 && iStack_10 == 0) {
    uVar1 = 0xfffffffe;
  }
  else if (local_14 == 5 && iStack_10 == 0) {
    uVar1 = 0xffffffff;
  }
  else if (iStack_10 == 0 && local_14 == 0) {
    uVar1 = 0;
  }
  else if ((local_14 == 0) && (iStack_10 == 5)) {
    uVar1 = 1;
  }
  else {
    uVar1 = 0;
    if (local_14 == 0 && iStack_10 == 10) {
      uVar1 = 2;
    }
  }
  if (**(int **)(DAT_000a866c + 0xa8636) != local_c) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(uVar1);
  }
  return;
}


