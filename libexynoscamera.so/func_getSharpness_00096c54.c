/* Function: getSharpness   @   00096c54 */
/* Signature: undefined __thiscall getSharpness(ExynosCamera1Parameters * this) */

/* android::ExynosCamera1Parameters::getSharpness() */

void __thiscall android::ExynosCamera1Parameters::getSharpness(ExynosCamera1Parameters *this)

{
  undefined4 uVar1;
  undefined4 local_1c;
  undefined4 uStack_18;
  int local_14;
  int iStack_10;
  int local_c;
  
  local_c = **(int **)(DAT_00096ce0 + 0x96c66);
  local_14 = 5;
  iStack_10 = 5;
  local_1c = 2;
  uStack_18 = 2;
  getMetaCtlSharpness((camera2_shot_ext *)(this + 0x1a8),(processing_mode *)&uStack_18,&iStack_10,
                      (processing_mode *)&local_1c,&local_14);
  if (local_14 == 10 && iStack_10 == 5) {
    uVar1 = 0xfffffffe;
  }
  else if (local_14 == 8 && iStack_10 == 5) {
    uVar1 = 0xffffffff;
  }
  else if (local_14 == 5 && iStack_10 == 5) {
    uVar1 = 0;
  }
  else if (local_14 == 5 && iStack_10 == 8) {
    uVar1 = 1;
  }
  else {
    uVar1 = 0;
    if (local_14 == 5 && iStack_10 == 10) {
      uVar1 = 2;
    }
  }
  if (**(int **)(DAT_00096ce4 + 0x96cd2) != local_c) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(uVar1);
  }
  return;
}


