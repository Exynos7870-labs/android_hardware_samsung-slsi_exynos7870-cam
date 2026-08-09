/* Function: getUHDRecordingMode   @   000a3598 */
/* Signature: undefined __thiscall getUHDRecordingMode(ExynosCamera3Parameters * this) */

/* android::ExynosCamera3Parameters::getUHDRecordingMode() */

void __thiscall android::ExynosCamera3Parameters::getUHDRecordingMode(ExynosCamera3Parameters *this)

{
  undefined4 uVar1;
  int iStack_14;
  int iStack_10;
  int iStack_c;
  
  iStack_c = **(int **)(DAT_000a3590 + 0xa353c);
  iStack_14 = 0;
  iStack_10 = 0;
  (**(code **)(*(int *)this + 0x188))(this,&iStack_10,&iStack_14);
  if ((iStack_10 == 0xf00 && iStack_14 == 0x870) ||
     (uVar1 = 0, iStack_10 == 0xa00 && iStack_14 == 0x5a0)) {
    uVar1 = (**(code **)(*(int *)this + 0xa0))(this);
  }
  if (**(int **)(DAT_000a3594 + 0xa3582) != iStack_c) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(uVar1);
  }
  return;
}


