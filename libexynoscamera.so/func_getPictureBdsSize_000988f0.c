/* Function: getPictureBdsSize   @   000988f0 */
/* Signature: undefined __thiscall getPictureBdsSize(ExynosCamera1Parameters * this, ExynosRect * param_1) */

/* android::ExynosCamera1Parameters::getPictureBdsSize(ExynosRect*) */

void __thiscall
android::ExynosCamera1Parameters::getPictureBdsSize
          (ExynosCamera1Parameters *this,ExynosRect *param_1)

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
  
  local_c = **(int **)(DAT_0009896c + 0x988fc);
  if (this[0x844c] != (ExynosCamera1Parameters)0x0) {
    iVar3 = *(int *)(*(int *)(this + 0x8138) + 0xaf8);
    if ((iVar3 != 0) && (*(int *)(this + 0x8024) < *(int *)(*(int *)(this + 0x8138) + 0xacc))) {
      iVar3 = *(int *)(this + 0x8024) * 0x2c + iVar3;
      uVar2 = *(undefined4 *)(iVar3 + 0x1c);
      uVar1 = *(undefined4 *)(iVar3 + 0x20);
      *(undefined4 *)param_1 = 0;
      *(undefined4 *)(param_1 + 4) = 0;
      *(undefined4 *)(param_1 + 8) = uVar2;
      *(undefined4 *)(param_1 + 0xc) = uVar1;
      goto LAB_00098954;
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
LAB_00098954:
  if (**(int **)(DAT_00098970 + 0x9895c) != local_c) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


