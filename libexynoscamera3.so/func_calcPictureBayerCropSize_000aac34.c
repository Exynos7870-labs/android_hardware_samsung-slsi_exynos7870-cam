/* Function: calcPictureBayerCropSize   @   000aac34 */
/* Signature: undefined __thiscall calcPictureBayerCropSize(ExynosCamera3Parameters * this, ExynosRect * param_1, ExynosRect * param_2) */

/* WARNING: Type propagation algorithm not settling */
/* android::ExynosCamera3Parameters::calcPictureBayerCropSize(ExynosRect*, ExynosRect*) */

void __thiscall
android::ExynosCamera3Parameters::calcPictureBayerCropSize
          (ExynosCamera3Parameters *this,ExynosRect *param_1,ExynosRect *param_2)

{
  undefined4 uVar1;
  int iVar2;
  float fVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  float fVar7;
  undefined4 uVar8;
  uint uVar9;
  float extraout_r3;
  uint uVar10;
  int iVar11;
  int iVar12;
  ExynosCamera3Parameters *pEVar13;
  bool bVar14;
  uint in_fpscr;
  int iVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  float local_84;
  int local_80;
  int local_7c;
  int local_78;
  int local_74;
  int local_70;
  uint local_6c;
  uint local_68;
  int local_64;
  int local_60;
  int local_5c;
  int local_58 [3];
  float local_4c;
  int local_48;
  undefined4 local_44;
  undefined4 local_40;
  int local_3c;
  
  local_3c = **(int **)(DAT_000ab178 + 0xaac4e);
  local_44 = 0;
  local_40 = 0;
  local_4c = 0.0;
  local_48 = 0;
  local_58[1] = 0;
  local_58[2] = 0;
  local_5c = 0;
  local_58[0] = 0;
  local_64 = 0;
  local_60 = 0;
  local_6c = 0;
  local_68 = 0;
  local_74 = 0;
  local_70 = 0;
  uVar1 = (**(code **)(*(int *)this + 200))(this);
  iVar2 = (**(code **)(*(int *)this + 0xa8))(this);
  fVar3 = (float)(**(code **)(*(int *)this + 400))(this);
  uVar4 = *(undefined4 *)(this + 0x7f98);
  uVar5 = *(undefined4 *)(this + 0x7f94);
  (**(code **)(*(int *)this + 0x24))(this,&local_60,&local_64);
  (**(code **)(*(int *)this + 0x48))(this,&local_40,&local_44);
  (**(code **)(*(int *)this + 0x34))(this,&local_48,&local_4c);
  uVar8 = *(undefined4 *)(this + 0x7f14);
  uVar6 = *(undefined4 *)(this + 0x7f10);
  iVar12 = *(int *)(*(int *)(this + 0x80b0) + 0x3c);
  iVar11 = *(int *)(*(int *)(this + 0x80b0) + 0x40);
  fVar7 = (float)(**(code **)(*(int *)this + 0xb0))(this,iVar2);
  local_48 = local_48 - iVar12;
  local_4c = (float)((int)local_4c - iVar11);
  iVar11 = (**(code **)(*(int *)this + 0xc))(this);
  fVar16 = DAT_000aaf70;
  iVar15 = (int)(fVar3 / DAT_000aaf70);
  iVar12 = (**(code **)(*(int *)this + 0xd0))(this);
  if (iVar11 == 1) {
    if (iVar12 == 1) {
      local_7c = 0;
      local_78 = 0;
      local_84 = 0.0;
      local_80 = 0;
      getMetaCtlCropRegion
                ((camera2_shot_ext *)(this + 0x120),&local_78,&local_7c,&local_80,(int *)&local_84);
      fVar16 = (float)VectorSignedToFloat(local_40,(byte)(in_fpscr >> 0x16) & 3);
      fVar7 = (float)VectorSignedToFloat(local_48,(byte)(in_fpscr >> 0x16) & 3);
      fVar17 = (float)VectorSignedToFloat(local_44,(byte)(in_fpscr >> 0x16) & 3);
      fVar18 = (float)VectorSignedToFloat(local_4c,(byte)(in_fpscr >> 0x16) & 3);
      fVar3 = (float)VectorSignedToFloat(local_78,(byte)(in_fpscr >> 0x16) & 3);
      local_78 = (int)((fVar7 / fVar16) * fVar3);
      fVar3 = (float)VectorSignedToFloat(local_7c,(byte)(in_fpscr >> 0x16) & 3);
      local_7c = (int)((fVar18 / fVar17) * fVar3);
      fVar3 = (float)VectorSignedToFloat(local_80,(byte)(in_fpscr >> 0x16) & 3);
      fVar3 = (fVar7 / fVar16) * fVar3;
      local_80 = (int)fVar3;
      fVar16 = (float)VectorSignedToFloat(local_84,(byte)(in_fpscr >> 0x16) & 3);
      fVar16 = (fVar18 / fVar17) * fVar16;
      iVar11 = (int)fVar3;
      fVar3 = (float)(int)fVar16;
      local_84 = (float)(int)fVar16;
      bVar14 = iVar11 == 1;
      fVar16 = extraout_r3;
      if (0 < iVar11) {
        fVar16 = fVar3;
      }
      fVar7 = (float)(iVar11 + -1);
      if (iVar11 >= 1) {
        bVar14 = fVar16 == 0.0;
        fVar7 = fVar16;
      }
      if (bVar14 || (int)fVar7 < 0 != (iVar11 < 1 && SBORROW4(iVar11,1))) {
        local_84 = local_4c;
        local_80 = local_48;
        fVar16 = local_4c;
      }
      getCropRectAlign(local_80,(int)fVar16,local_60,local_64,(int *)&local_68,(int *)&local_6c,
                       &local_70,&local_74,0x10,2,0,fVar3);
      local_68 = (local_78 + local_68) - ((int)(local_78 + local_68) >> 0x1f);
      local_6c = (local_7c + local_6c) - ((int)(local_7c + local_6c) >> 0x1f);
    }
    else {
      getCropRectAlign(local_48,(int)local_4c,local_60,local_64,(int *)&local_68,(int *)&local_6c,
                       &local_70,&local_74,0x10,2,iVar2,fVar7 / fVar16);
      local_68 = local_68 - ((int)local_68 >> 0x1f);
      local_6c = local_6c - ((int)local_6c >> 0x1f);
      local_70 = local_48 - (local_68 * 2 & 0xfffffffc);
      local_74 = (int)local_4c - (local_6c * 2 & 0xfffffffc);
    }
    local_68 = local_68 & 0xfffffffe;
    local_6c = local_6c & 0xfffffffe;
    if ((local_70 < local_60 / iVar15) || (local_74 < local_64 / iVar15)) {
      __android_log_print(5,DAT_000ab1a4 + 0xab00a,DAT_000ab1a8 + 0xab00c,
                          *(undefined4 *)(this + 0x1c),this + 0x20,"calcPictureBayerCropSize",0x1e98
                          ,iVar15,local_70,local_74,local_60,local_64);
      iVar11 = local_48 - local_60 / iVar15;
      uVar9 = (iVar11 >> 1) - (iVar11 >> 0x1f);
      local_68 = uVar9 & 0xfffffffe;
      iVar11 = (int)local_4c - local_64 / iVar15;
      uVar10 = (iVar11 >> 1) - (iVar11 >> 0x1f);
      local_6c = uVar10 & 0xfffffffe;
      local_70 = local_48 - (uVar9 * 2 & 0xfffffffc);
      local_74 = (int)local_4c - (uVar10 * 2 & 0xfffffffc);
    }
  }
  else {
    if (iVar12 != 1) {
      (**(code **)(*(int *)this + 0xb0))(this,0);
    }
    fVar16 = (float)(**(code **)(*(int *)this + 0x1c))
                              (this,local_58,&local_5c,local_58 + 2,local_58 + 1);
    getCropRectAlign(local_58[0],local_5c,local_60,local_64,(int *)&local_68,(int *)&local_6c,
                     &local_70,&local_74,0x10,2,0,fVar16);
    uVar9 = local_68 - ((int)local_68 >> 0x1f);
    local_68 = uVar9 & 0xfffffffe;
    uVar10 = local_6c - ((int)local_6c >> 0x1f);
    local_6c = uVar10 & 0xfffffffe;
    local_70 = local_58[0] - (uVar9 * 2 & 0xfffffffc);
    local_74 = local_5c - (uVar10 * 2 & 0xfffffffc);
    if ((local_70 < local_60 / iVar15) || (local_74 < local_64 / iVar15)) {
      __android_log_print(5,DAT_000ab19c + 0xaaf28,DAT_000ab1a0 + 0xaaf26,
                          *(undefined4 *)(this + 0x1c),this + 0x20,"calcPictureBayerCropSize",0x1eb5
                          ,iVar15,local_70,local_74,local_60,local_64);
      iVar2 = local_58[0] - local_60 / iVar15;
      uVar9 = (iVar2 >> 1) - (iVar2 >> 0x1f);
      local_68 = uVar9 & 0xfffffffe;
      local_70 = local_58[0] - (uVar9 * 2 & 0xfffffffc);
      iVar2 = local_5c - local_64 / iVar15;
      uVar9 = (iVar2 >> 1) - (iVar2 >> 0x1f);
      local_6c = uVar9 & 0xfffffffe;
      local_74 = local_5c - (uVar9 * 2 & 0xfffffffc);
    }
    iVar2 = 0;
  }
  pEVar13 = this + 0x20;
  iVar11 = DAT_000ab1ac + 0xab074;
  __android_log_print(3,iVar11,DAT_000ab1b0 + 0xab086,*(undefined4 *)(this + 0x1c),pEVar13,
                      "calcPictureBayerCropSize",0x1ebf,local_40,local_44,local_48,local_4c,uVar6,
                      uVar8);
  __android_log_print(3,iVar11,DAT_000ab1b4 + 0xab0b0,*(undefined4 *)(this + 0x1c),pEVar13,
                      "calcPictureBayerCropSize",0x1ec1,uVar5,uVar4,local_60,local_64);
  __android_log_print(3,iVar11,DAT_000ab1b8 + 0xab0d8,*(undefined4 *)(this + 0x1c),pEVar13,
                      "calcPictureBayerCropSize",0x1ec3,local_68,local_6c,local_70,local_74,iVar2);
  __android_log_print(3,iVar11,DAT_000ab1bc + 0xab0ec,*(undefined4 *)(this + 0x1c),pEVar13,
                      "calcPictureBayerCropSize",0x1ec5,0,0,0,0,iVar2);
  __android_log_print(3,iVar11,DAT_000ab1c0 + 0xab11e,*(undefined4 *)(this + 0x1c),pEVar13,
                      "calcPictureBayerCropSize",0x1ec7,uVar1,0x56595559);
  *(undefined4 *)param_1 = 0;
  *(undefined4 *)(param_1 + 4) = 0;
  *(undefined4 *)(param_1 + 8) = local_40;
  *(undefined4 *)(param_1 + 0xc) = local_44;
  *(undefined4 *)(param_1 + 0x10) = local_40;
  *(undefined4 *)(param_1 + 0x14) = local_44;
  *(undefined4 *)(param_1 + 0x18) = 0x32314742;
  *(uint *)param_2 = local_68;
  *(uint *)(param_2 + 4) = local_6c;
  *(int *)(param_2 + 8) = local_70;
  *(int *)(param_2 + 0xc) = local_74;
  *(int *)(param_2 + 0x10) = local_70;
  *(int *)(param_2 + 0x14) = local_74;
  *(undefined4 *)(param_2 + 0x18) = 0x32314742;
  iVar2 = **(int **)(DAT_000ab1c4 + 0xab15c) - local_3c;
  if (iVar2 == 0) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(iVar2);
}


