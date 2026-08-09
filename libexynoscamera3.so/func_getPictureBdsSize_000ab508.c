/* Function: getPictureBdsSize   @   000ab508 */
/* Signature: undefined __thiscall getPictureBdsSize(ExynosCamera3Parameters * this, ExynosRect * param_1) */

/* android::ExynosCamera3Parameters::getPictureBdsSize(ExynosRect*) */

void __thiscall
android::ExynosCamera3Parameters::getPictureBdsSize
          (ExynosCamera3Parameters *this,ExynosRect *param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 local_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 local_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;
  undefined4 uStack_10;
  int local_c;
  
  local_c = **(int **)(DAT_000ab584 + 0xab514);
  if (this[0x83ac] != (ExynosCamera3Parameters)0x0) {
    iVar3 = *(int *)(*(int *)(this + 0x80b0) + 0x4a8);
    if ((iVar3 != 0) && (*(int *)(this + 0x7f9c) < *(int *)(*(int *)(this + 0x80b0) + 0x47c))) {
      iVar3 = *(int *)(this + 0x7f9c) * 0x2c + iVar3;
      uVar2 = *(undefined4 *)(iVar3 + 0x1c);
      uVar1 = *(undefined4 *)(iVar3 + 0x20);
      *(undefined4 *)param_1 = 0;
      *(undefined4 *)(param_1 + 4) = 0;
      *(undefined4 *)(param_1 + 8) = uVar2;
      *(undefined4 *)(param_1 + 0xc) = uVar1;
      goto LAB_000ab56c;
    }
  }
  uStack_24 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_20 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  local_1c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  local_28 = 0;
  uStack_18 = uStack_24;
  uStack_14 = uStack_20;
  uStack_10 = local_1c;
  calcPictureBDSSize(this,(ExynosRect *)&local_28,param_1);
LAB_000ab56c:
  iVar3 = **(int **)(DAT_000ab588 + 0xab574) - local_c;
  if (iVar3 != 0) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(iVar3);
  }
  return;
}


