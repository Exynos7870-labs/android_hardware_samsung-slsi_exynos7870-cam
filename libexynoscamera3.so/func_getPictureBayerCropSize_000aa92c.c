/* Function: getPictureBayerCropSize   @   000aa92c */
/* Signature: undefined __thiscall getPictureBayerCropSize(ExynosCamera3Parameters * this, ExynosRect * param_1, ExynosRect * param_2) */

/* android::ExynosCamera3Parameters::getPictureBayerCropSize(ExynosRect*, ExynosRect*) */

void __thiscall
android::ExynosCamera3Parameters::getPictureBayerCropSize
          (ExynosCamera3Parameters *this,ExynosRect *param_1,ExynosRect *param_2)

{
  uint uVar1;
  int iVar2;
  undefined4 uVar3;
  float extraout_r0;
  float extraout_r0_00;
  uint uVar4;
  uint extraout_r1;
  int iVar5;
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
  uint local_54;
  undefined4 local_4c;
  undefined4 local_48;
  uint local_44;
  uint local_40;
  int local_3c;
  int local_38;
  int local_34;
  
  local_34 = **(int **)(DAT_000aac28 + 0xaa944);
  if (this[0x83ac] != (ExynosCamera3Parameters)0x0) {
    iVar2 = *(int *)(*(int *)(this + 0x80b0) + 0x4a8);
    if (((iVar2 != 0) &&
        (iVar5 = *(int *)(this + 0x7f9c), iVar5 < *(int *)(*(int *)(this + 0x80b0) + 0x47c))) &&
       (iVar5 == *(int *)(this + 0x7f90))) {
      iVar2 = iVar5 * 0x2c + iVar2;
      iVar9 = *(int *)(iVar2 + 0xc);
      iVar5 = *(int *)(iVar2 + 0x10);
      uVar7 = *(uint *)(iVar2 + 0x14);
      local_54 = *(uint *)(iVar2 + 0x18);
      iVar2 = (**(code **)(*(int *)this + 0xd0))(this);
      if (iVar2 != 1) {
        uVar3 = (**(code **)(*(int *)this + 0xa8))(this);
        fVar12 = (float)(**(code **)(*(int *)this + 0xb0))(this,uVar3);
        fVar13 = (float)VectorSignedToFloat(uVar7,(byte)(in_fpscr >> 0x16) & 3);
        fVar14 = (float)VectorSignedToFloat(local_54,(byte)(in_fpscr >> 0x16) & 3);
        fVar13 = fVar13 / (fVar12 / DAT_000aac2c);
        uVar6 = (int)fVar13 + 0xfU & 0xfffffff0;
        if (((int)(uVar6 * 8) < (int)uVar7) ||
           (uVar8 = (int)(fVar14 / (fVar12 / DAT_000aac2c)) + 1U & 0xfffffffe,
           bVar10 = (int)(uVar8 * 8) < (int)local_54, uVar7 = uVar6, local_54 = uVar8, bVar10)) {
          fVar12 = ceilf(fVar13);
          ceilf(fVar12);
          uVar7 = (int)extraout_r0 + 0xfU & 0xfffffff0;
          local_54 = (int)extraout_r0_00 + 1U & 0xfffffffe;
        }
      }
      iVar2 = *(int *)(*(int *)(this + 0x80b0) + 0x40);
      uVar6 = iVar9 - *(int *)(*(int *)(this + 0x80b0) + 0x3c);
      *(undefined4 *)param_1 = 0;
      *(undefined4 *)(param_1 + 4) = 0;
      uVar8 = iVar5 - iVar2;
      *(uint *)(param_1 + 8) = uVar6;
      *(uint *)(param_1 + 0xc) = uVar8;
      iVar2 = (**(code **)(*(int *)this + 0xd0))(this);
      if (iVar2 == 1) {
        local_3c = 0;
        local_38 = 0;
        local_44 = 0;
        local_40 = 0;
        local_4c = 0;
        local_48 = 0;
        getMetaCtlCropRegion
                  ((camera2_shot_ext *)(this + 0x120),&local_38,&local_3c,(int *)&local_40,
                   (int *)&local_44);
        (**(code **)(*(int *)this + 0x48))(this,&local_48,&local_4c);
        fVar13 = (float)VectorSignedToFloat(uVar6,(byte)(in_fpscr >> 0x16) & 3);
        fVar12 = (float)VectorSignedToFloat(local_48,(byte)(in_fpscr >> 0x16) & 3);
        fVar15 = (float)VectorSignedToFloat(uVar8,(byte)(in_fpscr >> 0x16) & 3);
        fVar14 = (float)VectorSignedToFloat(local_4c,(byte)(in_fpscr >> 0x16) & 3);
        fVar16 = (float)VectorSignedToFloat(local_38,(byte)(in_fpscr >> 0x16) & 3);
        fVar16 = (fVar13 / fVar12) * fVar16;
        local_38 = (int)fVar16;
        fVar17 = (float)VectorSignedToFloat(local_3c,(byte)(in_fpscr >> 0x16) & 3);
        fVar17 = (fVar15 / fVar14) * fVar17;
        local_3c = (int)fVar17;
        fVar18 = (float)VectorSignedToFloat(local_40,(byte)(in_fpscr >> 0x16) & 3);
        fVar18 = (fVar13 / fVar12) * fVar18;
        fVar12 = (float)VectorSignedToFloat(local_44,(byte)(in_fpscr >> 0x16) & 3);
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
        local_44 = uVar8;
        local_40 = uVar6;
        if (!bVar10 && (int)uVar1 < 0 == (iVar2 < 1 && SBORROW4(iVar2,1))) {
          uVar8 = uVar4;
          local_44 = (int)fVar12;
          local_40 = (int)fVar18;
        }
        bVar11 = SBORROW4(local_40,uVar7);
        iVar2 = local_40 - uVar7;
        bVar10 = local_40 == uVar7;
        if ((int)uVar7 < (int)local_40) {
          bVar11 = SBORROW4(uVar8,local_54);
          iVar2 = uVar8 - local_54;
          bVar10 = uVar8 == local_54;
        }
        if (bVar10 || iVar2 < 0 != bVar11) {
          getCropRectAlign(local_40,uVar8,uVar7,local_54,(int *)param_2,(int *)(param_2 + 4),
                           (int *)(param_2 + 8),(int *)(param_2 + 0xc),0x10,2,0,fVar13);
          *(uint *)param_2 =
               (*(int *)param_2 + local_38) - (*(int *)param_2 + local_38 >> 0x1f) & 0xfffffffe;
          *(uint *)(param_2 + 4) =
               (*(int *)(param_2 + 4) + local_3c) - (*(int *)(param_2 + 4) + local_3c >> 0x1f) &
               0xfffffffe;
        }
        else {
          iVar5 = (int)fVar17 + ((int)(uVar8 - local_54) >> 1);
          iVar2 = (int)fVar13 + ((int)(local_40 - uVar7) >> 1);
          *(uint *)param_2 = iVar2 - (iVar2 >> 0x1f) & 0xfffffffe;
          *(uint *)(param_2 + 4) = iVar5 - (iVar5 >> 0x1f) & 0xfffffffe;
          *(uint *)(param_2 + 8) = uVar7;
          *(uint *)(param_2 + 0xc) = local_54;
        }
      }
      else {
        if ((int)uVar7 < (int)uVar6) {
          uVar4 = ((int)(uVar6 - uVar7) >> 1) + 1U & 0xfffffffe;
          uVar6 = uVar7;
        }
        else {
          uVar4 = 0;
        }
        *(uint *)(param_2 + 8) = uVar6;
        *(uint *)param_2 = uVar4;
        if ((int)local_54 < (int)uVar8) {
          uVar7 = ((int)(uVar8 - local_54) >> 1) + 1U & 0xfffffffe;
          uVar8 = local_54;
        }
        else {
          uVar7 = 0;
        }
        *(uint *)(param_2 + 0xc) = uVar8;
        *(uint *)(param_2 + 4) = uVar7;
      }
      goto LAB_000aa9a6;
    }
  }
  calcPictureBayerCropSize(this,param_1,param_2);
LAB_000aa9a6:
  iVar2 = **(int **)(DAT_000aac30 + 0xaa9ae) - local_34;
  if (iVar2 == 0) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(iVar2);
}


