/* Function: calcPreviewBDSSize   @   000c8508 */
/* Signature: undefined __thiscall calcPreviewBDSSize(ExynosCamera1Parameters * this, ExynosRect * param_1, ExynosRect * param_2) */

/* WARNING: Type propagation algorithm not settling */
/* android::ExynosCamera1Parameters::calcPreviewBDSSize(ExynosRect*, ExynosRect*) */

void __thiscall
android::ExynosCamera1Parameters::calcPreviewBDSSize
          (ExynosCamera1Parameters *this,ExynosRect *param_1,ExynosRect *param_2)

{
  float fVar1;
  int iVar2;
  float fVar3;
  int iVar4;
  int local_b0 [10];
  int local_88;
  int local_84;
  undefined4 uStack_80;
  int iStack_7c;
  int iStack_78;
  undefined4 local_70;
  undefined4 uStack_6c;
  int iStack_68;
  int local_64;
  undefined4 uStack_60;
  int iStack_5c;
  int iStack_58;
  int local_54;
  int local_50 [4];
  undefined4 uStack_40;
  int local_3c;
  int local_38;
  int local_34;
  
  local_b0[9] = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  local_88 = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  local_84 = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  local_34 = **(int **)(DAT_000c86e8 + 0xc8522);
  local_3c = 0;
  local_38 = 0;
  local_50[3] = 0;
  uStack_40 = 0;
  local_50[1] = 0;
  local_50[2] = 0;
  local_54 = 0;
  local_50[0] = 0;
  local_70 = 0;
  local_b0[8] = 0;
  local_b0[6] = 0;
  local_b0[7] = 0;
  local_b0[4] = 0;
  local_b0[5] = 0;
  local_b0[2] = 0;
  local_b0[3] = 0;
  local_b0[0] = 0;
  local_b0[1] = 0;
  uStack_80 = local_b0[9];
  iStack_7c = local_88;
  iStack_78 = local_84;
  uStack_6c = local_b0[9];
  iStack_68 = local_88;
  local_64 = local_84;
  uStack_60 = local_b0[9];
  iStack_5c = local_88;
  iStack_58 = local_84;
  iVar2 = (**(code **)(*(int *)this + 0xa8))(this);
  getHwPictureSize(this,local_50 + 4,local_50 + 3);
  (**(code **)(*(int *)this + 0x24))(this,local_50 + 2,local_50 + 1);
  fVar3 = (float)(**(code **)(*(int *)this + 0xb0))(this,iVar2);
  (**(code **)(*(int *)this + 0x34))(this,local_50 + 6,local_50 + 5);
  getPreviewSize(this,local_50,&local_54);
  fVar1 = DAT_000c86ec;
  getCropRectAlign(local_38,local_3c,local_50[0],local_54,local_b0 + 7,local_b0 + 6,local_b0 + 5,
                   local_b0 + 4,0x10,2,iVar2,fVar3 / DAT_000c86ec);
  fVar3 = (float)(**(code **)(*(int *)this + 0xb0))(this,0);
  getCropRectAlign(local_b0[5],local_b0[4],local_50[0],local_54,local_b0 + 3,local_b0 + 2,
                   local_b0 + 1,local_b0,2,2,0,fVar3 / fVar1);
  local_b0[7] = local_b0[7] + 1U & 0xfffffffe;
  local_b0[6] = local_b0[6] + 1U & 0xfffffffe;
  local_b0[5] = local_38 + local_b0[7] * -2;
  local_b0[4] = local_3c + local_b0[6] * -2;
  *(int *)param_1 = local_b0[7];
  *(int *)(param_1 + 4) = local_b0[6];
  *(int *)(param_1 + 8) = local_b0[5];
  *(int *)(param_1 + 0xc) = local_b0[4];
  *(int *)(param_1 + 0x10) = local_b0[5];
  *(int *)(param_1 + 0x14) = local_b0[4];
  *(undefined4 *)(param_1 + 0x18) = 0x32314742;
  *(undefined4 *)param_2 = 0;
  *(undefined4 *)(param_2 + 4) = 0;
  *(undefined4 *)(param_2 + 0x18) = 0x56595559;
  if ((*(int *)(this + 0x88) == 1) &&
     (iVar2 = (**(code **)(*(int *)this + 0x10c))(this), iVar2 == 0)) {
    (**(code **)(*(int *)this + 0x50))(this,&local_70,local_b0 + 8);
    *(int *)(param_2 + 8) = local_88;
    iVar2 = local_84;
    iVar4 = local_88;
  }
  else {
    *(int *)(param_2 + 8) = local_50[0];
    iVar2 = local_54;
    iVar4 = local_50[0];
  }
  *(int *)(param_2 + 0xc) = iVar2;
  *(int *)(param_2 + 0x10) = iVar4;
  *(int *)(param_2 + 0x14) = iVar2;
  if (*(int *)(param_1 + 8) < iVar4) {
    *(int *)(param_2 + 8) = *(int *)(param_1 + 8);
  }
  if (*(int *)(param_1 + 0xc) < iVar2) {
    *(int *)(param_2 + 0xc) = *(int *)(param_1 + 0xc);
  }
  iVar2 = **(int **)(DAT_000c86f0 + 0xc86cc) - local_34;
  if (iVar2 != 0) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(iVar2);
  }
  return;
}


