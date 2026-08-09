/* Function: getPictureBayerCropSize   @   000c7c98 */
/* Signature: undefined __thiscall getPictureBayerCropSize(ExynosCamera1Parameters * this, ExynosRect * param_1, ExynosRect * param_2) */

/* android::ExynosCamera1Parameters::getPictureBayerCropSize(ExynosRect*, ExynosRect*) */

void __thiscall
android::ExynosCamera1Parameters::getPictureBayerCropSize
          (ExynosCamera1Parameters *this,ExynosRect *param_1,ExynosRect *param_2)

{
  uint uVar1;
  int iVar2;
  undefined4 uVar3;
  float extraout_r0;
  float extraout_r0_00;
  uint uVar4;
  int iVar5;
  uint extraout_r1;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  int iVar9;
  bool bVar10;
  bool bVar11;
  uint in_fpscr;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  uint local_58;
  undefined4 local_54;
  undefined4 local_50;
  uint local_4c;
  uint local_48;
  int local_44;
  int local_40;
  int local_3c;
  int local_38;
  int local_34;
  
  local_34 = **(int **)(DAT_000c7f94 + 0xc7cb0);
  local_3c = 0;
  local_38 = 0;
  if (this[0x844c] != (ExynosCamera1Parameters)0x0) {
    iVar2 = *(int *)(*(int *)(this + 0x8138) + 0xaf8);
    if (((iVar2 != 0) &&
        (iVar5 = *(int *)(this + 0x8024), iVar5 < *(int *)(*(int *)(this + 0x8138) + 0xacc))) &&
       (iVar5 == *(int *)(this + 0x8018))) {
      iVar2 = iVar5 * 0x2c + iVar2;
      iVar5 = *(int *)(iVar2 + 0xc);
      iVar9 = *(int *)(iVar2 + 0x10);
      uVar6 = *(uint *)(iVar2 + 0x14);
      local_58 = *(uint *)(iVar2 + 0x18);
      iVar2 = (**(code **)(*(int *)this + 0xd0))(this);
      if (iVar2 != 1) {
        uVar3 = (**(code **)(*(int *)this + 0xa8))(this);
        fVar12 = (float)(**(code **)(*(int *)this + 0xb0))(this,uVar3);
        fVar13 = (float)VectorSignedToFloat(uVar6,(byte)(in_fpscr >> 0x16) & 3);
        fVar14 = (float)VectorSignedToFloat(local_58,(byte)(in_fpscr >> 0x16) & 3);
        fVar13 = fVar13 / (fVar12 / DAT_000c7f98);
        uVar7 = (int)fVar13 + 0xfU & 0xfffffff0;
        if (((int)(uVar7 * 8) < (int)uVar6) ||
           (uVar8 = (int)(fVar14 / (fVar12 / DAT_000c7f98)) + 1U & 0xfffffffe,
           bVar10 = (int)(uVar8 * 8) < (int)local_58, uVar6 = uVar7, local_58 = uVar8, bVar10)) {
          fVar12 = ceilf(fVar13);
          ceilf(fVar12);
          uVar6 = (int)extraout_r0 + 0xfU & 0xfffffff0;
          local_58 = (int)extraout_r0_00 + 1U & 0xfffffffe;
        }
      }
      getSensorMargin(this,&local_38,&local_3c);
      uVar7 = iVar5 - local_38;
      *(undefined4 *)param_1 = 0;
      *(undefined4 *)(param_1 + 4) = 0;
      uVar8 = iVar9 - local_3c;
      *(uint *)(param_1 + 8) = uVar7;
      *(uint *)(param_1 + 0xc) = uVar8;
      iVar2 = (**(code **)(*(int *)this + 0xd0))(this);
      if (iVar2 == 1) {
        local_44 = 0;
        local_40 = 0;
        local_4c = 0;
        local_48 = 0;
        local_54 = 0;
        local_50 = 0;
        m_getCropRegion(this,&local_40,&local_44,(int *)&local_48,(int *)&local_4c);
        (**(code **)(*(int *)this + 0x48))(this,&local_50,&local_54);
        fVar13 = (float)VectorSignedToFloat(uVar7,(byte)(in_fpscr >> 0x16) & 3);
        fVar12 = (float)VectorSignedToFloat(local_50,(byte)(in_fpscr >> 0x16) & 3);
        fVar15 = (float)VectorSignedToFloat(uVar8,(byte)(in_fpscr >> 0x16) & 3);
        fVar14 = (float)VectorSignedToFloat(local_54,(byte)(in_fpscr >> 0x16) & 3);
        fVar16 = (float)VectorSignedToFloat(local_40,(byte)(in_fpscr >> 0x16) & 3);
        fVar16 = (fVar13 / fVar12) * fVar16;
        local_40 = (int)fVar16;
        fVar17 = (float)VectorSignedToFloat(local_44,(byte)(in_fpscr >> 0x16) & 3);
        fVar17 = (fVar15 / fVar14) * fVar17;
        local_44 = (int)fVar17;
        fVar18 = (float)VectorSignedToFloat(local_48,(byte)(in_fpscr >> 0x16) & 3);
        fVar18 = (fVar13 / fVar12) * fVar18;
        fVar12 = (float)VectorSignedToFloat(local_4c,(byte)(in_fpscr >> 0x16) & 3);
        fVar12 = (fVar15 / fVar14) * fVar12;
        fVar13 = (float)(int)fVar16;
        iVar2 = (int)fVar18;
        bVar10 = iVar2 == 1;
        uVar4 = extraout_r1;
        if (0 < iVar2) {
          uVar4 = (int)fVar12;
        }
        uVar1 = iVar2 - 1;
        if (iVar2 >= 1) {
          bVar10 = uVar4 == 0;
          uVar1 = uVar4;
        }
        local_4c = uVar8;
        local_48 = uVar7;
        if (!bVar10 && (int)uVar1 < 0 == (iVar2 < 1 && SBORROW4(iVar2,1))) {
          uVar8 = uVar4;
          local_4c = (int)fVar12;
          local_48 = (int)fVar18;
        }
        bVar11 = SBORROW4(local_48,uVar6);
        iVar2 = local_48 - uVar6;
        bVar10 = local_48 == uVar6;
        if ((int)uVar6 < (int)local_48) {
          bVar11 = SBORROW4(uVar8,local_58);
          iVar2 = uVar8 - local_58;
          bVar10 = uVar8 == local_58;
        }
        if (bVar10 || iVar2 < 0 != bVar11) {
          getCropRectAlign(local_48,uVar8,uVar6,local_58,(int *)param_2,(int *)(param_2 + 4),
                           (int *)(param_2 + 8),(int *)(param_2 + 0xc),0x10,2,0,fVar13);
          *(uint *)param_2 =
               (*(int *)param_2 + local_40) - (*(int *)param_2 + local_40 >> 0x1f) & 0xfffffffe;
          *(uint *)(param_2 + 4) =
               (*(int *)(param_2 + 4) + local_44) - (*(int *)(param_2 + 4) + local_44 >> 0x1f) &
               0xfffffffe;
        }
        else {
          iVar5 = (int)fVar17 + ((int)(uVar8 - local_58) >> 1);
          iVar2 = (int)fVar13 + ((int)(local_48 - uVar6) >> 1);
          *(uint *)param_2 = iVar2 - (iVar2 >> 0x1f) & 0xfffffffe;
          *(uint *)(param_2 + 4) = iVar5 - (iVar5 >> 0x1f) & 0xfffffffe;
          *(uint *)(param_2 + 8) = uVar6;
          *(uint *)(param_2 + 0xc) = local_58;
        }
      }
      else {
        if ((int)uVar6 < (int)uVar7) {
          uVar4 = ((int)(uVar7 - uVar6) >> 1) + 1U & 0xfffffffe;
          uVar7 = uVar6;
        }
        else {
          uVar4 = 0;
        }
        *(uint *)(param_2 + 8) = uVar7;
        *(uint *)param_2 = uVar4;
        if ((int)local_58 < (int)uVar8) {
          uVar6 = ((int)(uVar8 - local_58) >> 1) + 1U & 0xfffffffe;
          uVar8 = local_58;
        }
        else {
          uVar6 = 0;
        }
        *(uint *)(param_2 + 0xc) = uVar8;
        *(uint *)(param_2 + 4) = uVar6;
      }
      goto LAB_000c7d14;
    }
  }
  calcPictureBayerCropSize(this,param_1,param_2);
LAB_000c7d14:
  iVar2 = **(int **)(DAT_000c7f9c + 0xc7d1c) - local_34;
  if (iVar2 == 0) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(iVar2);
}


