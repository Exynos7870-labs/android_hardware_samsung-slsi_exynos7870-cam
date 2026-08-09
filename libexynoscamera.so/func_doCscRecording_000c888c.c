/* Function: doCscRecording   @   000c888c */
/* Signature: undefined __thiscall doCscRecording(ExynosCamera1Parameters * this) */

/* android::ExynosCamera1Parameters::doCscRecording() */

void __thiscall android::ExynosCamera1Parameters::doCscRecording(ExynosCamera1Parameters *this)

{
  undefined4 uVar1;
  int iVar2;
  int local_1c;
  int iStack_18;
  int local_14;
  int local_10;
  int local_c;
  
  local_c = **(int **)(DAT_000c8928 + 0xc889c);
  local_14 = 0;
  local_10 = 0;
  local_1c = 0;
  iStack_18 = 0;
  (**(code **)(*(int *)this + 0x20))(this,&local_10,&local_14);
  (**(code **)(*(int *)this + 0x18c))(this,&iStack_18,&local_1c);
  if ((((iStack_18 == 0xf00 && local_1c == 0x870) || (iStack_18 == 0x780 && local_1c == 0x438)) ||
      (uVar1 = 1, iStack_18 == 0xa00 && local_1c == 0x5a0)) &&
     (uVar1 = 1, this[0x8452] != (ExynosCamera1Parameters)0x0)) {
    iVar2 = iStack_18;
    if (iStack_18 == local_10) {
      iVar2 = local_14;
    }
    if (iStack_18 == local_10 && local_1c == iVar2) {
      iVar2 = (**(code **)(*(int *)this + 0xbc))(this);
      uVar1 = 0;
      if (iVar2 != 0) {
        uVar1 = 1;
      }
    }
  }
  if (**(int **)(DAT_000c892c + 0xc891a) != local_c) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(uVar1);
  }
  return;
}


