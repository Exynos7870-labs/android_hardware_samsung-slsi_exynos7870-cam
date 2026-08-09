/* Function: doCscRecording   @   000aba38 */
/* Signature: undefined __thiscall doCscRecording(ExynosCamera3Parameters * this) */

/* android::ExynosCamera3Parameters::doCscRecording() */

void __thiscall android::ExynosCamera3Parameters::doCscRecording(ExynosCamera3Parameters *this)

{
  undefined4 uVar1;
  int local_1c;
  int iStack_18;
  int local_14;
  int local_10;
  int local_c;
  
  local_c = **(int **)(DAT_000abac8 + 0xaba48);
  local_14 = 0;
  local_10 = 0;
  local_1c = 0;
  iStack_18 = 0;
  (**(code **)(*(int *)this + 0x20))(this,&local_10,&local_14);
  (**(code **)(*(int *)this + 0x188))(this,&iStack_18,&local_1c);
  if ((((iStack_18 == 0xf00 && local_1c == 0x870) || (iStack_18 == 0x780 && local_1c == 0x438)) ||
      (uVar1 = 1, iStack_18 == 0xa00 && local_1c == 0x5a0)) &&
     (((uVar1 = 1, this[0x83b2] != (ExynosCamera3Parameters)0x0 && (iStack_18 == local_10)) &&
      (uVar1 = 0, local_1c != local_14)))) {
    uVar1 = 1;
  }
  if (**(int **)(DAT_000abacc + 0xababa) != local_c) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(uVar1);
  }
  return;
}


