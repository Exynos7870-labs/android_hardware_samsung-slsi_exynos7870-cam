/* Function: calcPreviewBayerCropSize   @   000aa328 */
/* Signature: undefined __thiscall calcPreviewBayerCropSize(ExynosCamera3Parameters * this, ExynosRect * param_1, ExynosRect * param_2) */

/* android::ExynosCamera3Parameters::calcPreviewBayerCropSize(ExynosRect*, ExynosRect*) */

void __thiscall
android::ExynosCamera3Parameters::calcPreviewBayerCropSize
          (ExynosCamera3Parameters *this,ExynosRect *param_1,ExynosRect *param_2)

{
  byte bVar1;
  double dVar2;
  uint uVar3;
  int iVar4;
  float fVar5;
  float fVar6;
  uint uVar7;
  undefined4 extraout_r0;
  undefined4 extraout_r0_00;
  uint uVar8;
  undefined4 extraout_r1;
  undefined4 extraout_r1_00;
  float extraout_r3;
  int iVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  bool bVar13;
  uint in_fpscr;
  float fVar14;
  undefined4 extraout_s1;
  double dVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  int iVar19;
  undefined4 local_74;
  undefined4 local_70;
  float local_6c;
  int local_68;
  uint local_64;
  uint local_60;
  int local_5c;
  uint local_58;
  uint local_54;
  uint local_50;
  int local_4c;
  int local_48;
  float local_44;
  int local_40;
  int local_3c;
  
  local_3c = **(int **)(DAT_000aa830 + 0xaa344);
  local_44 = 0.0;
  local_40 = 0;
  local_4c = 0;
  local_48 = 0;
  local_54 = 0;
  local_50 = 0;
  local_5c = 0;
  local_58 = 0;
  (**(code **)(*(int *)this + 0xb0))(this,0);
  iVar4 = (**(code **)(*(int *)this + 0xa8))(this);
  fVar5 = (float)(**(code **)(*(int *)this + 400))(this);
  (**(code **)(*(int *)this + 0x24))(this,&local_48,&local_4c);
  (**(code **)(*(int *)this + 0x34))(this,&local_40,&local_44);
  fVar14 = DAT_000aa79c;
  iVar9 = *(int *)(this + 0x7f14);
  iVar12 = *(int *)(this + 0x7f10);
  iVar10 = *(int *)(*(int *)(this + 0x80b0) + 0x3c);
  iVar11 = *(int *)(*(int *)(this + 0x80b0) + 0x40);
  fVar5 = fVar5 / DAT_000aa79c;
  fVar6 = (float)(**(code **)(*(int *)this + 0xb0))(this,iVar4);
  local_40 = local_40 - iVar10;
  iVar19 = (int)fVar5;
  local_44 = (float)((int)local_44 - iVar11);
  iVar10 = (**(code **)(*(int *)this + 0xd0))(this);
  if (iVar10 == 1) {
    local_64 = 0;
    local_60 = 0;
    local_6c = 0.0;
    local_68 = 0;
    local_74 = 0;
    local_70 = 0;
    getMetaCtlCropRegion
              ((camera2_shot_ext *)(this + 0x120),(int *)&local_60,(int *)&local_64,&local_68,
               (int *)&local_6c);
    (**(code **)(*(int *)this + 0x48))(this,&local_70,&local_74);
    fVar5 = (float)VectorSignedToFloat(local_70,(byte)(in_fpscr >> 0x16) & 3);
    fVar16 = (float)VectorSignedToFloat(local_40,(byte)(in_fpscr >> 0x16) & 3);
    fVar17 = (float)VectorSignedToFloat(local_74,(byte)(in_fpscr >> 0x16) & 3);
    fVar18 = (float)VectorSignedToFloat(local_44,(byte)(in_fpscr >> 0x16) & 3);
    fVar6 = (float)VectorSignedToFloat(local_60,(byte)(in_fpscr >> 0x16) & 3);
    local_60 = (uint)((fVar16 / fVar5) * fVar6);
    fVar6 = (float)VectorSignedToFloat(local_64,(byte)(in_fpscr >> 0x16) & 3);
    local_64 = (uint)((fVar18 / fVar17) * fVar6);
    fVar6 = (float)VectorSignedToFloat(local_68,(byte)(in_fpscr >> 0x16) & 3);
    fVar6 = (fVar16 / fVar5) * fVar6;
    local_68 = (int)fVar6;
    fVar5 = (float)VectorSignedToFloat(local_6c,(byte)(in_fpscr >> 0x16) & 3);
    fVar5 = (fVar18 / fVar17) * fVar5;
    iVar4 = (int)fVar6;
    fVar6 = (float)(int)fVar5;
    local_6c = (float)(int)fVar5;
    bVar13 = iVar4 == 1;
    fVar5 = extraout_r3;
    if (0 < iVar4) {
      fVar5 = fVar6;
    }
    fVar16 = (float)(iVar4 + -1);
    if (iVar4 >= 1) {
      bVar13 = fVar5 == 0.0;
      fVar16 = fVar5;
    }
    if (bVar13 || (int)fVar16 < 0 != (iVar4 < 1 && SBORROW4(iVar4,1))) {
      local_6c = local_44;
      local_68 = local_40;
      fVar5 = local_44;
    }
    getCropRectAlign(local_68,(int)fVar5,iVar12,iVar9,(int *)&local_50,(int *)&local_54,
                     (int *)&local_58,&local_5c,0x10,2,0,fVar6);
    local_50 = (local_60 + local_50) - ((int)(local_60 + local_50) >> 0x1f);
    local_54 = (local_64 + local_54) - ((int)(local_64 + local_54) >> 0x1f);
  }
  else {
    getCropRectAlign(local_40,(int)local_44,iVar12,iVar9,(int *)&local_50,(int *)&local_54,
                     (int *)&local_58,&local_5c,0x10,2,iVar4,fVar6 / fVar14);
    local_50 = local_50 - ((int)local_50 >> 0x1f);
    local_54 = local_54 - ((int)local_54 >> 0x1f);
    local_58 = local_40 - (local_50 * 2 & 0xfffffffc);
    local_5c = (int)local_44 - (local_54 * 2 & 0xfffffffc);
  }
  local_50 = local_50 & 0xfffffffe;
  local_54 = local_54 & 0xfffffffe;
  iVar4 = (**(code **)(*(int *)this + 0xc))(this);
  if (((0 < local_48) && (iVar4 == 0)) && (0 < local_4c)) {
    local_64 = 0;
    local_60 = 0;
    local_6c = 0.0;
    local_68 = 0;
    fVar5 = (float)(**(code **)(*(int *)this + 0xb0))(this,0);
    getCropRectAlign(local_58,local_5c,local_48,local_4c,(int *)&local_60,(int *)&local_64,&local_68
                     ,(int *)&local_6c,0x10,2,0,fVar5 / fVar14);
    uVar7 = local_60 - ((int)local_60 >> 0x1f);
    local_60 = uVar7 & 0xfffffffe;
    uVar8 = local_64 - ((int)local_64 >> 0x1f);
    local_64 = uVar8 & 0xfffffffe;
    local_68 = local_58 - (uVar7 * 2 & 0xfffffffc);
    local_6c = (float)(local_5c - (uVar8 * 2 & 0xfffffffc));
    if ((local_68 < local_48 / iVar19) || ((int)local_6c < local_4c / iVar19)) {
      __android_log_print(5,DAT_000aa850 + 0xaa66c,DAT_000aa854 + 0xaa66e,
                          *(undefined4 *)(this + 0x1c),this + 0x20,"calcPreviewBayerCropSize",0x1d5f
                          ,iVar19,local_58,local_5c,local_48,local_4c);
      dVar2 = DAT_000aa828;
      fVar14 = (float)VectorSignedToFloat(local_5c,(byte)(in_fpscr >> 0x16) & 3);
      fVar5 = (float)VectorSignedToFloat(local_58,(byte)(in_fpscr >> 0x16) & 3);
      dVar15 = floor((double)CONCAT44(extraout_s1,fVar5 / fVar14));
      iVar10 = local_48;
      iVar4 = local_4c;
      fVar14 = (float)VectorSignedToFloat(local_4c,(byte)(in_fpscr >> 0x16) & 3);
      fVar5 = (float)VectorSignedToFloat(local_48,(byte)(in_fpscr >> 0x16) & 3);
      floor((double)CONCAT44((int)((ulonglong)dVar15 >> 0x20),fVar5 / fVar14));
      fVar14 = (float)((double)CONCAT44(extraout_r1,extraout_r0) / dVar2);
      fVar5 = (float)((double)CONCAT44(extraout_r1_00,extraout_r0_00) / dVar2);
      uVar7 = in_fpscr & 0xfffffff | (uint)(fVar5 == fVar14) << 0x1e |
              (uint)(fVar14 <= fVar5) << 0x1d;
      bVar1 = (byte)(uVar7 >> 0x18);
      if (!(bool)(bVar1 >> 5 & 1) || (bool)(bVar1 >> 6)) {
        fVar5 = (float)VectorSignedToFloat(iVar4 / iVar19,(byte)(uVar7 >> 0x16) & 3);
        fVar6 = (float)VectorSignedToFloat(local_40,(byte)(uVar7 >> 0x16) & 3);
        iVar10 = (int)(fVar6 - fVar14 * fVar5);
        local_50 = (iVar10 >> 1) - (iVar10 >> 0x1f);
        iVar4 = (int)local_44 - iVar4 / iVar19;
      }
      else {
        iVar4 = local_40 - iVar10 / iVar19;
        fVar5 = (float)VectorSignedToFloat(iVar10 / iVar19,(byte)(uVar7 >> 0x16) & 3);
        local_50 = (iVar4 >> 1) - (iVar4 >> 0x1f);
        fVar6 = (float)VectorSignedToFloat(local_44,(byte)(uVar7 >> 0x16) & 3);
        iVar4 = (int)(fVar6 - fVar5 / fVar14);
      }
      local_50 = local_50 & 0xfffffffe;
      uVar7 = (iVar4 >> 1) - (iVar4 >> 0x1f);
      local_58 = local_40 + 0xf + local_50 * -2 & 0xfffffff0;
      local_54 = uVar7 & 0xfffffffe;
      local_5c = (int)local_44 - (uVar7 * 2 & 0xfffffffc);
    }
  }
  uVar3 = local_50;
  uVar8 = local_54;
  uVar7 = local_58;
  iVar4 = local_5c;
  *(undefined4 *)param_1 = 0;
  *(undefined4 *)(param_1 + 4) = 0;
  *(int *)(param_1 + 8) = local_40;
  *(float *)(param_1 + 0xc) = local_44;
  *(int *)(param_1 + 0x10) = local_40;
  *(float *)(param_1 + 0x14) = local_44;
  *(undefined4 *)(param_1 + 0x18) = 0x32314742;
  *(uint *)param_2 = local_50;
  *(uint *)(param_2 + 4) = local_54;
  *(uint *)(param_2 + 8) = local_58;
  *(int *)(param_2 + 0xc) = local_5c;
  *(uint *)(param_2 + 0x10) = local_58;
  *(int *)(param_2 + 0x14) = local_5c;
  *(undefined4 *)(param_2 + 0x18) = 0x32314742;
  pthread_mutex_lock((pthread_mutex_t *)(this + 0x837c));
  *(uint *)(this + 0x7fb0) = uVar7;
  *(int *)(this + 0x7fb4) = iVar4;
  *(uint *)(this + 0x7fb8) = uVar3;
  *(uint *)(this + 0x7fbc) = uVar8;
  pthread_mutex_unlock((pthread_mutex_t *)(this + 0x837c));
  iVar4 = **(int **)(DAT_000aa858 + 0xaa80e) - local_3c;
  if (iVar4 == 0) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(iVar4);
}


