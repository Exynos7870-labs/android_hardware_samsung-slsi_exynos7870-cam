/* Function: calcPictureBayerCropSize   @   000c7fa0 */
/* Signature: undefined __thiscall calcPictureBayerCropSize(ExynosCamera1Parameters * this, ExynosRect * param_1, ExynosRect * param_2) */

/* WARNING: Type propagation algorithm not settling */
/* android::ExynosCamera1Parameters::calcPictureBayerCropSize(ExynosRect*, ExynosRect*) */

void __thiscall
android::ExynosCamera1Parameters::calcPictureBayerCropSize
          (ExynosCamera1Parameters *this,ExynosRect *param_1,ExynosRect *param_2)

{
  undefined4 uVar1;
  int iVar2;
  float fVar3;
  float fVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  float extraout_r3;
  uint uVar8;
  bool bVar9;
  uint in_fpscr;
  float fVar10;
  float fVar11;
  float fVar12;
  int iVar13;
  float local_9c;
  int local_98;
  int local_94;
  int local_90;
  int local_8c;
  int local_88;
  uint local_84;
  uint local_80;
  int local_7c;
  int local_78;
  int local_74;
  int iStack_70;
  int local_6c;
  int local_68;
  int local_64;
  int local_60 [5];
  float local_4c;
  int local_48;
  undefined4 local_44;
  undefined4 local_40;
  int local_3c;
  
  local_3c = **(int **)(DAT_000c8478 + 0xc7fba);
  local_44 = 0;
  local_40 = 0;
  local_4c = 0.0;
  local_48 = 0;
  local_60[3] = 0;
  local_60[4] = 0;
  local_60[1] = 0;
  local_60[2] = 0;
  local_64 = 0;
  local_60[0] = 0;
  local_6c = 0;
  local_68 = 0;
  local_74 = 0;
  iStack_70 = 0;
  local_7c = 0;
  local_78 = 0;
  local_84 = 0;
  local_80 = 0;
  local_8c = 0;
  local_88 = 0;
  uVar1 = (**(code **)(*(int *)this + 0xcc))(this);
  iVar2 = (**(code **)(*(int *)this + 0xa8))(this);
  fVar3 = (float)(**(code **)(*(int *)this + 0x194))(this);
  getHwPictureSize(this,local_60 + 4,local_60 + 3);
  (**(code **)(*(int *)this + 0x24))(this,&local_68,&local_6c);
  (**(code **)(*(int *)this + 0x48))(this,&local_40,&local_44);
  (**(code **)(*(int *)this + 0x34))(this,&local_48,&local_4c);
  getPreviewSize(this,&iStack_70,&local_74);
  getSensorMargin(this,&local_78,&local_7c);
  fVar10 = DAT_000c82c8;
  fVar4 = (float)(**(code **)(*(int *)this + 0xb0))(this,iVar2);
  local_48 = local_48 - local_78;
  local_4c = (float)((int)local_4c - local_7c);
  iVar13 = (int)(fVar3 / fVar10);
  iVar5 = (**(code **)(*(int *)this + 0xc))(this);
  iVar6 = (**(code **)(*(int *)this + 0xd0))(this);
  if (iVar5 == 1) {
    if (iVar6 == 1) {
      local_94 = 0;
      local_90 = 0;
      local_9c = 0.0;
      local_98 = 0;
      m_getCropRegion(this,&local_90,&local_94,&local_98,(int *)&local_9c);
      fVar10 = (float)VectorSignedToFloat(local_40,(byte)(in_fpscr >> 0x16) & 3);
      fVar3 = (float)VectorSignedToFloat(local_48,(byte)(in_fpscr >> 0x16) & 3);
      fVar11 = (float)VectorSignedToFloat(local_44,(byte)(in_fpscr >> 0x16) & 3);
      fVar12 = (float)VectorSignedToFloat(local_4c,(byte)(in_fpscr >> 0x16) & 3);
      fVar4 = (float)VectorSignedToFloat(local_90,(byte)(in_fpscr >> 0x16) & 3);
      local_90 = (int)((fVar3 / fVar10) * fVar4);
      fVar4 = (float)VectorSignedToFloat(local_94,(byte)(in_fpscr >> 0x16) & 3);
      local_94 = (int)((fVar12 / fVar11) * fVar4);
      fVar4 = (float)VectorSignedToFloat(local_98,(byte)(in_fpscr >> 0x16) & 3);
      fVar4 = (fVar3 / fVar10) * fVar4;
      local_98 = (int)fVar4;
      fVar10 = (float)VectorSignedToFloat(local_9c,(byte)(in_fpscr >> 0x16) & 3);
      fVar10 = (fVar12 / fVar11) * fVar10;
      iVar5 = (int)fVar4;
      fVar3 = (float)(int)fVar10;
      local_9c = (float)(int)fVar10;
      bVar9 = iVar5 == 1;
      fVar10 = extraout_r3;
      if (0 < iVar5) {
        fVar10 = fVar3;
      }
      fVar4 = (float)(iVar5 + -1);
      if (iVar5 >= 1) {
        bVar9 = fVar10 == 0.0;
        fVar4 = fVar10;
      }
      if (bVar9 || (int)fVar4 < 0 != (iVar5 < 1 && SBORROW4(iVar5,1))) {
        local_9c = local_4c;
        local_98 = local_48;
        fVar10 = local_4c;
      }
      iVar5 = 0;
      fVar4 = 0.0;
      getCropRectAlign(local_98,(int)fVar10,local_68,local_6c,(int *)&local_80,(int *)&local_84,
                       &local_88,&local_8c,0x10,2,0,fVar3);
      local_80 = (local_90 + local_80) - ((int)(local_90 + local_80) >> 0x1f);
      local_84 = (local_94 + local_84) - ((int)(local_94 + local_84) >> 0x1f);
    }
    else {
      fVar4 = fVar4 / fVar10;
      iVar5 = iVar2;
      getCropRectAlign(local_48,(int)local_4c,local_68,local_6c,(int *)&local_80,(int *)&local_84,
                       &local_88,&local_8c,0x10,2,iVar2,fVar4);
      local_80 = local_80 - ((int)local_80 >> 0x1f);
      local_84 = local_84 - ((int)local_84 >> 0x1f);
      local_88 = local_48 - (local_80 * 2 & 0xfffffffc);
      local_8c = (int)local_4c - (local_84 * 2 & 0xfffffffc);
    }
    local_80 = local_80 & 0xfffffffe;
    local_84 = local_84 & 0xfffffffe;
    if ((local_88 < local_68 / iVar13) || (local_8c < local_6c / iVar13)) {
      __android_log_print(5,DAT_000c84a4 + 0xc8352,DAT_000c84a8 + 0xc8354,"calcPictureBayerCropSize"
                          ,0x187b,iVar13,local_88,local_8c,local_68,local_6c,iVar5,fVar4);
      iVar6 = local_48 - local_68 / iVar13;
      uVar7 = (iVar6 >> 1) - (iVar6 >> 0x1f);
      local_80 = uVar7 & 0xfffffffe;
      iVar6 = (int)local_4c - local_6c / iVar13;
      uVar8 = (iVar6 >> 1) - (iVar6 >> 0x1f);
      local_84 = uVar8 & 0xfffffffe;
      local_88 = local_48 - (uVar7 * 2 & 0xfffffffc);
      local_8c = (int)local_4c - (uVar8 * 2 & 0xfffffffc);
    }
  }
  else {
    fVar4 = DAT_000c847c;
    if (iVar6 != 1) {
      fVar4 = (float)(**(code **)(*(int *)this + 0xb0))(this,0);
      fVar4 = fVar4 / fVar10;
    }
    fVar10 = (float)(**(code **)(*(int *)this + 0x1c))
                              (this,local_60,&local_64,local_60 + 2,local_60 + 1);
    iVar5 = 0;
    getCropRectAlign(local_60[0],local_64,local_68,local_6c,(int *)&local_80,(int *)&local_84,
                     &local_88,&local_8c,0x10,2,0,fVar10);
    uVar7 = local_80 - ((int)local_80 >> 0x1f);
    local_80 = uVar7 & 0xfffffffe;
    uVar8 = local_84 - ((int)local_84 >> 0x1f);
    local_84 = uVar8 & 0xfffffffe;
    local_88 = local_60[0] - (uVar7 * 2 & 0xfffffffc);
    local_8c = local_64 - (uVar8 * 2 & 0xfffffffc);
    if ((local_88 < local_68 / iVar13) || (local_8c < local_6c / iVar13)) {
      __android_log_print(5,DAT_000c8480 + 0xc8280,DAT_000c8484 + 0xc827e,"calcPictureBayerCropSize"
                          ,0x1897,iVar13,local_88,local_8c,local_68,local_6c,iVar5,fVar4);
      iVar2 = local_60[0] - local_68 / iVar13;
      uVar7 = (iVar2 >> 1) - (iVar2 >> 0x1f);
      local_80 = uVar7 & 0xfffffffe;
      local_88 = local_60[0] - (uVar7 * 2 & 0xfffffffc);
      iVar2 = local_64 - local_6c / iVar13;
      uVar7 = (iVar2 >> 1) - (iVar2 >> 0x1f);
      local_84 = uVar7 & 0xfffffffe;
      local_8c = local_64 - (uVar7 * 2 & 0xfffffffc);
    }
    iVar2 = 0;
  }
  iVar6 = DAT_000c84ac + 0xc83b6;
  __android_log_print(3,iVar6,DAT_000c84b0 + 0xc83b8,"calcPictureBayerCropSize",local_40,local_44,
                      local_48,local_4c,iStack_70,local_74,iVar5,fVar4);
  __android_log_print(3,iVar6,"DEBUG(%s):hwPictureSize (%dx%d), pictureSize (%dx%d)",
                      "calcPictureBayerCropSize",local_60[4],local_60[3],local_68,local_6c);
  __android_log_print(3,iVar6,DAT_000c84ec + 0xc83ec,"calcPictureBayerCropSize",local_80,local_84,
                      local_88,local_8c,iVar2);
  __android_log_print(3,iVar6,DAT_000c84f0 + 0xc83fa,"calcPictureBayerCropSize",0,0,0,0,iVar2);
  __android_log_print(3,iVar6,DAT_000c84f4 + 0xc841e,"calcPictureBayerCropSize",uVar1,0x56595559);
  *(undefined4 *)param_1 = 0;
  *(undefined4 *)(param_1 + 4) = 0;
  *(undefined4 *)(param_1 + 8) = local_40;
  *(undefined4 *)(param_1 + 0xc) = local_44;
  *(undefined4 *)(param_1 + 0x10) = local_40;
  *(undefined4 *)(param_1 + 0x14) = local_44;
  *(undefined4 *)(param_1 + 0x18) = 0x32314742;
  *(uint *)param_2 = local_80;
  *(uint *)(param_2 + 4) = local_84;
  *(int *)(param_2 + 8) = local_88;
  *(int *)(param_2 + 0xc) = local_8c;
  *(int *)(param_2 + 0x10) = local_88;
  *(int *)(param_2 + 0x14) = local_8c;
  *(undefined4 *)(param_2 + 0x18) = 0x32314742;
  iVar2 = **(int **)(DAT_000c84f8 + 0xc845c) - local_3c;
  if (iVar2 == 0) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(iVar2);
}


