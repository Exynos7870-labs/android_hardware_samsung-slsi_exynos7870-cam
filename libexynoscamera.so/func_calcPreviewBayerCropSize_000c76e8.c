/* Function: calcPreviewBayerCropSize   @   000c76e8 */
/* Signature: undefined __thiscall calcPreviewBayerCropSize(ExynosCamera1Parameters * this, ExynosRect * param_1, ExynosRect * param_2) */

/* android::ExynosCamera1Parameters::calcPreviewBayerCropSize(ExynosRect*, ExynosRect*) */

void __thiscall
android::ExynosCamera1Parameters::calcPreviewBayerCropSize
          (ExynosCamera1Parameters *this,ExynosRect *param_1,ExynosRect *param_2)

{
  byte bVar1;
  double dVar2;
  int iVar3;
  float fVar4;
  float fVar5;
  int iVar6;
  uint uVar7;
  undefined4 extraout_r0;
  undefined4 extraout_r0_00;
  undefined4 extraout_r1;
  undefined4 extraout_r1_00;
  float extraout_r3;
  uint uVar8;
  bool bVar9;
  uint in_fpscr;
  float fVar10;
  undefined4 extraout_s1;
  double dVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  int iVar15;
  undefined4 uVar16;
  undefined4 local_8c;
  undefined4 local_88;
  float local_84;
  int local_80;
  uint local_7c;
  uint local_78;
  int local_74;
  uint local_70;
  uint local_6c;
  uint local_68;
  int local_64;
  int local_60;
  int local_5c;
  int iStack_58;
  int local_54;
  int aiStack_50 [3];
  float local_44;
  int local_40;
  int local_3c;
  
  local_3c = **(int **)(DAT_000c7ba8 + 0xc7702);
  local_44 = 0.0;
  local_40 = 0;
  aiStack_50[1] = 0;
  aiStack_50[2] = 0;
  local_54 = 0;
  aiStack_50[0] = 0;
  local_5c = 0;
  iStack_58 = 0;
  local_64 = 0;
  local_60 = 0;
  local_6c = 0;
  local_68 = 0;
  local_74 = 0;
  local_70 = 0;
  (**(code **)(*(int *)this + 0xb0))(this,0);
  iVar3 = (**(code **)(*(int *)this + 0xa8))(this);
  fVar4 = (float)(**(code **)(*(int *)this + 0x194))(this);
  getHwPictureSize(this,aiStack_50 + 2,aiStack_50 + 1);
  (**(code **)(*(int *)this + 0x24))(this,aiStack_50,&local_54);
  (**(code **)(*(int *)this + 0x34))(this,&local_40,&local_44);
  getPreviewSize(this,&iStack_58,&local_5c);
  getSensorMargin(this,&local_60,&local_64);
  m_adjustSensorMargin(this,&local_60,&local_64);
  fVar10 = DAT_000c7b38;
  fVar4 = fVar4 / DAT_000c7b38;
  fVar5 = (float)(**(code **)(*(int *)this + 0xb0))(this,iVar3);
  local_40 = local_40 - local_60;
  iVar15 = (int)fVar4;
  local_44 = (float)((int)local_44 - local_64);
  iVar6 = (**(code **)(*(int *)this + 0xd0))(this);
  if (iVar6 == 1) {
    local_7c = 0;
    local_78 = 0;
    local_84 = 0.0;
    local_80 = 0;
    local_8c = 0;
    local_88 = 0;
    m_getCropRegion(this,(int *)&local_78,(int *)&local_7c,&local_80,(int *)&local_84);
    (**(code **)(*(int *)this + 0x48))(this,&local_88,&local_8c);
    fVar4 = (float)VectorSignedToFloat(local_88,(byte)(in_fpscr >> 0x16) & 3);
    fVar12 = (float)VectorSignedToFloat(local_40,(byte)(in_fpscr >> 0x16) & 3);
    fVar13 = (float)VectorSignedToFloat(local_8c,(byte)(in_fpscr >> 0x16) & 3);
    fVar14 = (float)VectorSignedToFloat(local_44,(byte)(in_fpscr >> 0x16) & 3);
    fVar5 = (float)VectorSignedToFloat(local_78,(byte)(in_fpscr >> 0x16) & 3);
    local_78 = (uint)((fVar12 / fVar4) * fVar5);
    fVar5 = (float)VectorSignedToFloat(local_7c,(byte)(in_fpscr >> 0x16) & 3);
    local_7c = (uint)((fVar14 / fVar13) * fVar5);
    fVar5 = (float)VectorSignedToFloat(local_80,(byte)(in_fpscr >> 0x16) & 3);
    fVar5 = (fVar12 / fVar4) * fVar5;
    local_80 = (int)fVar5;
    fVar4 = (float)VectorSignedToFloat(local_84,(byte)(in_fpscr >> 0x16) & 3);
    fVar4 = (fVar14 / fVar13) * fVar4;
    iVar3 = (int)fVar5;
    fVar5 = (float)(int)fVar4;
    local_84 = (float)(int)fVar4;
    bVar9 = iVar3 == 1;
    fVar4 = extraout_r3;
    if (0 < iVar3) {
      fVar4 = fVar5;
    }
    fVar12 = (float)(iVar3 + -1);
    if (iVar3 >= 1) {
      bVar9 = fVar4 == 0.0;
      fVar12 = fVar4;
    }
    if (bVar9 || (int)fVar12 < 0 != (iVar3 < 1 && SBORROW4(iVar3,1))) {
      local_84 = local_44;
      local_80 = local_40;
      fVar4 = local_44;
    }
    getCropRectAlign(local_80,(int)fVar4,iStack_58,local_5c,(int *)&local_68,(int *)&local_6c,
                     (int *)&local_70,&local_74,0x10,2,0,fVar5);
    local_68 = (local_78 + local_68) - ((int)(local_78 + local_68) >> 0x1f);
    local_6c = (local_7c + local_6c) - ((int)(local_7c + local_6c) >> 0x1f);
  }
  else {
    getCropRectAlign(local_40,(int)local_44,iStack_58,local_5c,(int *)&local_68,(int *)&local_6c,
                     (int *)&local_70,&local_74,0x10,2,iVar3,fVar5 / fVar10);
    local_68 = local_68 - ((int)local_68 >> 0x1f);
    local_6c = local_6c - ((int)local_6c >> 0x1f);
    local_70 = (0xf - (local_68 * 2 & 0xfffffffc)) + local_40 & 0xfffffff0;
    local_74 = (int)local_44 - (local_6c * 2 & 0xfffffffc);
  }
  local_68 = local_68 & 0xfffffffe;
  local_6c = local_6c & 0xfffffffe;
  iVar3 = (**(code **)(*(int *)this + 0xc))(this);
  if (iVar3 != 1) {
    local_7c = 0;
    local_78 = 0;
    local_84 = 0.0;
    local_80 = 0;
    fVar4 = (float)(**(code **)(*(int *)this + 0xb0))(this,0);
    fVar4 = fVar4 / fVar10;
    uVar16 = 0;
    getCropRectAlign(local_70,local_74,aiStack_50[0],local_54,(int *)&local_78,(int *)&local_7c,
                     &local_80,(int *)&local_84,0x10,2,0,fVar4);
    uVar7 = local_78 - ((int)local_78 >> 0x1f);
    local_78 = uVar7 & 0xfffffffe;
    uVar8 = local_7c - ((int)local_7c >> 0x1f);
    local_7c = uVar8 & 0xfffffffe;
    local_80 = local_70 - (uVar7 * 2 & 0xfffffffc);
    local_84 = (float)(local_74 - (uVar8 * 2 & 0xfffffffc));
    if ((local_80 < aiStack_50[0] / iVar15) || ((int)local_84 < local_54 / iVar15)) {
      __android_log_print(5,DAT_000c7bac + 0xc7a1a,DAT_000c7bb0 + 0xc7a1c,"calcPreviewBayerCropSize"
                          ,0x1742,iVar15,local_70,local_74,aiStack_50[0],local_54,uVar16,fVar4);
      dVar2 = DAT_000c7ba0;
      fVar10 = (float)VectorSignedToFloat(local_74,(byte)(in_fpscr >> 0x16) & 3);
      fVar4 = (float)VectorSignedToFloat(local_70,(byte)(in_fpscr >> 0x16) & 3);
      dVar11 = floor((double)CONCAT44(extraout_s1,fVar4 / fVar10));
      iVar6 = aiStack_50[0];
      iVar3 = local_54;
      fVar10 = (float)VectorSignedToFloat(local_54,(byte)(in_fpscr >> 0x16) & 3);
      fVar4 = (float)VectorSignedToFloat(aiStack_50[0],(byte)(in_fpscr >> 0x16) & 3);
      floor((double)CONCAT44((int)((ulonglong)dVar11 >> 0x20),fVar4 / fVar10));
      fVar10 = (float)((double)CONCAT44(extraout_r1,extraout_r0) / dVar2);
      fVar4 = (float)((double)CONCAT44(extraout_r1_00,extraout_r0_00) / dVar2);
      uVar7 = in_fpscr & 0xfffffff | (uint)(fVar4 == fVar10) << 0x1e |
              (uint)(fVar10 <= fVar4) << 0x1d;
      bVar1 = (byte)(uVar7 >> 0x18);
      if (!(bool)(bVar1 >> 5 & 1) || (bool)(bVar1 >> 6)) {
        fVar4 = (float)VectorSignedToFloat(iVar3 / iVar15,(byte)(uVar7 >> 0x16) & 3);
        fVar5 = (float)VectorSignedToFloat(local_40,(byte)(uVar7 >> 0x16) & 3);
        iVar6 = (int)(fVar5 - fVar10 * fVar4);
        local_68 = (iVar6 >> 1) - (iVar6 >> 0x1f);
        iVar3 = (int)local_44 - iVar3 / iVar15;
      }
      else {
        iVar3 = local_40 - iVar6 / iVar15;
        fVar4 = (float)VectorSignedToFloat(iVar6 / iVar15,(byte)(uVar7 >> 0x16) & 3);
        local_68 = (iVar3 >> 1) - (iVar3 >> 0x1f);
        fVar5 = (float)VectorSignedToFloat(local_44,(byte)(uVar7 >> 0x16) & 3);
        iVar3 = (int)(fVar5 - fVar4 / fVar10);
      }
      local_68 = local_68 & 0xfffffffe;
      uVar7 = (iVar3 >> 1) - (iVar3 >> 0x1f);
      local_70 = local_40 + 0xf + local_68 * -2 & 0xfffffff0;
      local_6c = uVar7 & 0xfffffffe;
      local_74 = (int)local_44 - (uVar7 * 2 & 0xfffffffc);
    }
  }
  *(undefined4 *)param_1 = 0;
  *(undefined4 *)(param_1 + 4) = 0;
  *(int *)(param_1 + 8) = local_40;
  *(float *)(param_1 + 0xc) = local_44;
  *(int *)(param_1 + 0x10) = local_40;
  *(float *)(param_1 + 0x14) = local_44;
  *(undefined4 *)(param_1 + 0x18) = 0x32314742;
  *(uint *)param_2 = local_68;
  *(uint *)(param_2 + 4) = local_6c;
  *(uint *)(param_2 + 8) = local_70;
  *(int *)(param_2 + 0xc) = local_74;
  *(uint *)(param_2 + 0x10) = local_70;
  *(int *)(param_2 + 0x14) = local_74;
  *(undefined4 *)(param_2 + 0x18) = 0x32314742;
  m_setHwBayerCropRegion(this,local_70,local_74,local_68,local_6c);
  iVar3 = **(int **)(DAT_000c7bd0 + 0xc7b82) - local_3c;
  if (iVar3 == 0) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(iVar3);
}


