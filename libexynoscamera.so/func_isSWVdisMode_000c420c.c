/* Function: isSWVdisMode   @   000c420c */
/* Signature: undefined __thiscall isSWVdisMode(ExynosCamera1Parameters * this) */

/* android::ExynosCamera1Parameters::isSWVdisMode() */

void __thiscall android::ExynosCamera1Parameters::isSWVdisMode(ExynosCamera1Parameters *this)

{
  int iVar1;
  undefined4 uVar2;
  int local_14;
  int iStack_10;
  int local_c;
  
  local_c = **(int **)(DAT_000c428c + 0xc421c);
  getPreviewSize(this,&iStack_10,&local_14);
  iVar1 = (**(code **)(*(int *)this + 0xa0))(this);
  if ((((iVar1 == 1) && (iVar1 = (**(code **)(*(int *)this + 0x114))(this), iVar1 == 0)) &&
      (iVar1 = getHighSpeedRecording(this), iVar1 == 0)) &&
     (this[0x8078] != (ExynosCamera1Parameters)0x0)) {
    if ((iStack_10 == 0x780 && local_14 == 0x438) ||
       (uVar2 = 0, iStack_10 == 0x500 && local_14 == 0x2d0)) {
      uVar2 = 1;
    }
  }
  else {
    uVar2 = 0;
  }
  if (**(int **)(DAT_000c4290 + 0xc427e) != local_c) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(uVar2);
  }
  return;
}


