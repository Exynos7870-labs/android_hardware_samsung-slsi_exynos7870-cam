/* Function: calcPreviewBDSSize   @   000ab1d4 */
/* Signature: undefined __thiscall calcPreviewBDSSize(ExynosCamera3Parameters * this, ExynosRect * param_1, ExynosRect * param_2) */

/* android::ExynosCamera3Parameters::calcPreviewBDSSize(ExynosRect*, ExynosRect*) */

void __thiscall
android::ExynosCamera3Parameters::calcPreviewBDSSize
          (ExynosCamera3Parameters *this,ExynosRect *param_1,ExynosRect *param_2)

{
  float fVar1;
  int iVar2;
  float fVar3;
  int iVar4;
  int iVar5;
  int local_a0 [10];
  int local_78;
  int local_74;
  undefined4 uStack_70;
  int iStack_6c;
  int iStack_68;
  undefined4 local_60;
  undefined4 uStack_5c;
  int iStack_58;
  int local_54;
  undefined4 uStack_50;
  int iStack_4c;
  int iStack_48;
  undefined4 local_44;
  undefined4 uStack_40;
  int local_3c;
  int local_38;
  int local_34;
  
  local_a0[9] = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  local_78 = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  local_74 = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  local_34 = **(int **)(DAT_000ab39c + 0xab1ee);
  local_3c = 0;
  local_38 = 0;
  local_44 = 0;
  uStack_40 = 0;
  local_60 = 0;
  local_a0[8] = 0;
  local_a0[6] = 0;
  local_a0[7] = 0;
  local_a0[4] = 0;
  local_a0[5] = 0;
  local_a0[2] = 0;
  local_a0[3] = 0;
  local_a0[0] = 0;
  local_a0[1] = 0;
  uStack_70 = local_a0[9];
  iStack_6c = local_78;
  iStack_68 = local_74;
  uStack_5c = local_a0[9];
  iStack_58 = local_78;
  local_54 = local_74;
  uStack_50 = local_a0[9];
  iStack_4c = local_78;
  iStack_48 = local_74;
  iVar2 = (**(code **)(*(int *)this + 0xa8))(this);
  (**(code **)(*(int *)this + 0x24))(this,&uStack_40,&local_44);
  fVar3 = (float)(**(code **)(*(int *)this + 0xb0))(this,iVar2);
  (**(code **)(*(int *)this + 0x34))(this,&local_38,&local_3c);
  fVar1 = DAT_000ab3a0;
  iVar5 = *(int *)(this + 0x7f14);
  iVar4 = *(int *)(this + 0x7f10);
  getCropRectAlign(local_38,local_3c,iVar4,iVar5,local_a0 + 7,local_a0 + 6,local_a0 + 5,local_a0 + 4
                   ,0x10,2,iVar2,fVar3 / DAT_000ab3a0);
  fVar3 = (float)(**(code **)(*(int *)this + 0xb0))(this,0);
  getCropRectAlign(local_a0[5],local_a0[4],iVar4,iVar5,local_a0 + 3,local_a0 + 2,local_a0 + 1,
                   local_a0,2,2,0,fVar3 / fVar1);
  local_a0[7] = local_a0[7] + 1U & 0xfffffffe;
  local_a0[6] = local_a0[6] + 1U & 0xfffffffe;
  local_a0[5] = local_38 + local_a0[7] * -2;
  local_a0[4] = local_3c + local_a0[6] * -2;
  *(int *)param_1 = local_a0[7];
  *(int *)(param_1 + 4) = local_a0[6];
  *(int *)(param_1 + 8) = local_a0[5];
  *(int *)(param_1 + 0xc) = local_a0[4];
  *(int *)(param_1 + 0x10) = local_a0[5];
  *(int *)(param_1 + 0x14) = local_a0[4];
  *(undefined4 *)(param_1 + 0x18) = 0x32314742;
  *(undefined4 *)param_2 = 0;
  *(undefined4 *)(param_2 + 4) = 0;
  *(undefined4 *)(param_2 + 0x18) = 0x56595559;
  if ((*(int *)(this + 0x1c) == 1) &&
     (iVar2 = (**(code **)(*(int *)this + 0x10c))(this), iVar2 == 0)) {
    (**(code **)(*(int *)this + 0x50))(this,&local_60,local_a0 + 8);
    *(int *)(param_2 + 8) = local_78;
    iVar4 = local_78;
    iVar5 = local_74;
  }
  else {
    *(int *)(param_2 + 8) = iVar4;
  }
  *(int *)(param_2 + 0xc) = iVar5;
  *(int *)(param_2 + 0x10) = iVar4;
  *(int *)(param_2 + 0x14) = iVar5;
  if (*(int *)(param_1 + 8) < iVar4) {
    *(int *)(param_2 + 8) = *(int *)(param_1 + 8);
  }
  if (*(int *)(param_1 + 0xc) < iVar5) {
    *(int *)(param_2 + 0xc) = *(int *)(param_1 + 0xc);
  }
  iVar4 = **(int **)(DAT_000ab3a4 + 0xab382) - local_34;
  if (iVar4 != 0) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(iVar4);
  }
  return;
}


