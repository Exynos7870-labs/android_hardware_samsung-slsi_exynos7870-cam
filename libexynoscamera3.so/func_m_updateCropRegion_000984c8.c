/* Function: m_updateCropRegion   @   000984c8 */
/* Signature: undefined __thiscall m_updateCropRegion(ExynosCamera3 * this, camera2_shot_ext * param_1) */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* android::ExynosCamera3::m_updateCropRegion(camera2_shot_ext*) */

void __thiscall
android::ExynosCamera3::m_updateCropRegion(ExynosCamera3 *this,camera2_shot_ext *param_1)

{
  float fVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  bool bVar9;
  bool bVar10;
  int local_20;
  int local_1c;
  int local_18;
  
  local_18 = **(int **)(DAT_000986c8 + 0x984d8);
  local_20 = 0;
  local_1c = 0;
  (**(code **)(**(int **)(this + 0xc) + 0x48))(*(int **)(this + 0xc),&local_1c,&local_20);
  *(uint *)(param_1 + 0x3a4) = *(uint *)(param_1 + 0x3a4) & 0xfffffffe;
  *(uint *)(param_1 + 0x3a8) = *(uint *)(param_1 + 0x3a8) & 0xfffffffe;
  *(uint *)(param_1 + 0x3ac) = *(int *)(param_1 + 0x3ac) + 1U & 0xfffffffe;
  *(uint *)(param_1 + 0x3b0) = *(int *)(param_1 + 0x3b0) + 1U & 0xfffffffe;
  fVar1 = (float)(**(code **)(**(int **)(this + 0xc) + 400))();
  iVar2 = *(int *)(param_1 + 0x3ac);
  iVar4 = *(int *)(param_1 + 0x3b0);
  iVar7 = local_20 / (int)(fVar1 / _DAT_000986cc);
  iVar8 = local_1c / (int)(fVar1 / _DAT_000986cc);
  bVar10 = SBORROW4(iVar8,iVar2);
  iVar6 = iVar8 - iVar2;
  bVar9 = iVar8 == iVar2;
  if (iVar8 <= iVar2) {
    bVar10 = SBORROW4(iVar7,iVar4);
    iVar6 = iVar7 - iVar4;
    bVar9 = iVar7 == iVar4;
  }
  if (!bVar9 && iVar6 < 0 == bVar10) {
    __android_log_print(6,DAT_000986e4 + 0x98570,DAT_000986e8 + 0x98574,*(undefined4 *)(this + 0x88)
                        ,this + 0x8c,"m_updateCropRegion",0xf94,iVar2,iVar4,iVar8,iVar7);
    *(int *)(param_1 + 0x3ac) = iVar8;
    *(int *)(param_1 + 0x3b0) = iVar7;
    iVar4 = iVar7;
    iVar2 = iVar8;
  }
  bVar9 = SBORROW4(local_1c,iVar2);
  iVar6 = local_1c - iVar2;
  if (iVar2 <= local_1c) {
    bVar9 = SBORROW4(local_20,iVar4);
    iVar6 = local_20 - iVar4;
  }
  if (iVar6 < 0 != bVar9) {
    __android_log_print(6,DAT_000986ec + 0x985b0,DAT_000986f0 + 0x985a4,*(undefined4 *)(this + 0x88)
                        ,this + 0x8c,"m_updateCropRegion",0xfa2,iVar2,iVar4,local_1c,local_20);
    *(int *)(param_1 + 0x3ac) = local_1c;
    *(int *)(param_1 + 0x3b0) = local_20;
  }
  uVar3 = *(uint *)(param_1 + 0x3a4);
  if (0x7fffffff < uVar3) {
    __android_log_print(6,DAT_000986f4 + 0x985e4,DAT_000986f8 + 0x985e6,*(undefined4 *)(this + 0x88)
                        ,this + 0x8c,"m_updateCropRegion",0xfac,uVar3);
    uVar3 = 0;
    *(undefined4 *)(param_1 + 0x3a4) = 0;
  }
  uVar5 = *(uint *)(param_1 + 0x3a8);
  if (0x7fffffff < uVar5) {
    __android_log_print(6,DAT_000986fc + 0x98618,DAT_00098700 + 0x9861a,*(undefined4 *)(this + 0x88)
                        ,this + 0x8c,"m_updateCropRegion",0xfb2,uVar5);
    uVar3 = *(uint *)(param_1 + 0x3a4);
    uVar5 = 0;
    *(undefined4 *)(param_1 + 0x3a8) = 0;
  }
  iVar6 = *(int *)(param_1 + 0x3ac);
  if (local_1c < (int)(iVar6 + uVar3)) {
    __android_log_print(6,DAT_00098704 + 0x98654,DAT_00098708 + 0x98656,*(undefined4 *)(this + 0x88)
                        ,this + 0x8c,"m_updateCropRegion",0xfbb,uVar3,iVar6,local_1c);
    uVar5 = *(uint *)(param_1 + 0x3a8);
    iVar6 = *(int *)(param_1 + 0x3ac);
    uVar3 = local_1c - iVar6;
    *(uint *)(param_1 + 0x3a4) = uVar3;
  }
  iVar4 = *(int *)(param_1 + 0x3b0);
  if (local_20 < (int)(iVar4 + uVar5)) {
    __android_log_print(6,DAT_0009870c + 0x98694,DAT_00098710 + 0x98696,*(undefined4 *)(this + 0x88)
                        ,this + 0x8c,"m_updateCropRegion",0xfc4,uVar5,iVar4,local_20);
    uVar3 = *(uint *)(param_1 + 0x3a4);
    iVar6 = *(int *)(param_1 + 0x3ac);
    iVar4 = *(int *)(param_1 + 0x3b0);
    uVar5 = local_20 - iVar4;
    *(uint *)(param_1 + 0x3a8) = uVar5;
  }
  ExynosCamera3Parameters::setCropRegion
            (*(ExynosCamera3Parameters **)(this + 0xc),uVar3,uVar5,iVar6,iVar4);
  if (**(int **)(DAT_00098714 + 0x986ba) == local_18) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


