/* Function: getPreviewBayerCropSize   @   00098328 */
/* Signature: undefined __thiscall getPreviewBayerCropSize(ExynosCamera1Parameters * this, ExynosRect * param_1, ExynosRect * param_2) */

/* android::ExynosCamera1Parameters::getPreviewBayerCropSize(ExynosRect*, ExynosRect*) */

void __thiscall
android::ExynosCamera1Parameters::getPreviewBayerCropSize
          (ExynosCamera1Parameters *this,ExynosRect *param_1,ExynosRect *param_2)

{
  uint uVar1;
  int iVar2;
  undefined4 uVar3;
  float fVar4;
  float extraout_r0;
  float extraout_r0_00;
  uint extraout_r1;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  bool bVar9;
  bool bVar10;
  uint in_fpscr;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  uint local_84;
  undefined4 local_80;
  undefined4 local_7c;
  uint local_78;
  uint local_74;
  int local_70;
  int local_6c;
  int local_68;
  int local_64;
  int aiStack_60 [3];
  int local_54;
  int iStack_50;
  uint local_4c;
  uint uStack_48;
  int local_34;
  
  local_34 = **(int **)(DAT_000986f4 + 0x98342);
  local_68 = 0;
  local_64 = 0;
  if (((((this[0x844c] == (ExynosCamera1Parameters)0x0) ||
        (*(int *)(*(int *)(this + 0x8138) + 0xaf4) == 0)) ||
       (*(int *)(*(int *)(this + 0x8138) + 0xac8) <= *(int *)(this + 0x8018))) ||
      ((iVar2 = (**(code **)(*(int *)this + 0xc))(this), iVar2 == 0 &&
       (*(int *)(this + 0x8024) != *(int *)(this + 0x8018))))) ||
     (iVar2 = m_getPreviewSizeList(this,aiStack_60), iVar2 != 0)) {
    uVar3 = calcPreviewBayerCropSize(this,param_1,param_2);
    goto LAB_0009839a;
  }
  (**(code **)(*(int *)this + 0xa0))(this);
  if ((*(int *)(this + 0x8048) * 10) / *(int *)(this + 0x804c) != (local_54 * 10) / iStack_50) {
    __android_log_print(5,DAT_000986f8 + 0x9840c,DAT_000986fc + 0x98410,"getPreviewBayerCropSize",
                        0x1574,*(int *)(this + 0x8048),*(int *)(this + 0x804c),local_54,iStack_50);
  }
  uVar3 = (**(code **)(*(int *)this + 0xa8))(this);
  fVar4 = (float)(**(code **)(*(int *)this + 0xb0))(this,uVar3);
  if ((((*(uint *)(this + 0x8414) & 0xfffffffe) == 2) &&
      (this[0x8480] != (ExynosCamera1Parameters)0x0)) ||
     (iVar2 = (**(code **)(*(int *)this + 0xd0))(this), iVar2 == 1)) {
    local_84 = uStack_48;
    uVar5 = local_4c;
  }
  else {
    fVar11 = (float)VectorSignedToFloat(local_4c,(byte)(in_fpscr >> 0x16) & 3);
    fVar12 = (float)VectorSignedToFloat(uStack_48,(byte)(in_fpscr >> 0x16) & 3);
    fVar11 = fVar11 / (fVar4 / DAT_00098718);
    uVar5 = (int)fVar11 + 0xfU & 0xfffffff0;
    if (((int)(uVar5 * 8) < (int)local_4c) ||
       (local_84 = (int)(fVar12 / (fVar4 / DAT_00098718)) + 1U & 0xfffffffe,
       (int)(local_84 * 8) < (int)uStack_48)) {
      fVar4 = ceilf(fVar11);
      ceilf(fVar4);
      local_84 = (int)extraout_r0_00 + 1U & 0xfffffffe;
      uVar5 = (int)extraout_r0 + 0xfU & 0xfffffff0;
    }
  }
  local_64 = *(int *)(*(int *)(this + 0x8138) + 0xcc);
  local_68 = *(int *)(*(int *)(this + 0x8138) + 0xd0);
  m_adjustSensorMargin(this,&local_64,&local_68);
  uVar6 = local_54 - local_64;
  *(undefined4 *)param_1 = 0;
  *(undefined4 *)(param_1 + 4) = 0;
  uVar8 = iStack_50 - local_68;
  *(uint *)(param_1 + 8) = uVar6;
  *(uint *)(param_1 + 0xc) = uVar8;
  iVar2 = (**(code **)(*(int *)this + 0xd0))(this);
  if (iVar2 == 1) {
    local_70 = 0;
    local_6c = 0;
    local_78 = 0;
    local_74 = 0;
    local_80 = 0;
    local_7c = 0;
    getMetaCtlCropRegion
              ((camera2_shot_ext *)(this + 0x1a8),&local_6c,&local_70,(int *)&local_74,
               (int *)&local_78);
    (**(code **)(*(int *)this + 0x48))(this,&local_7c,&local_80);
    fVar11 = (float)VectorSignedToFloat(uVar6,(byte)(in_fpscr >> 0x16) & 3);
    fVar4 = (float)VectorSignedToFloat(local_7c,(byte)(in_fpscr >> 0x16) & 3);
    fVar13 = (float)VectorSignedToFloat(uVar8,(byte)(in_fpscr >> 0x16) & 3);
    fVar12 = (float)VectorSignedToFloat(local_80,(byte)(in_fpscr >> 0x16) & 3);
    fVar14 = (float)VectorSignedToFloat(local_6c,(byte)(in_fpscr >> 0x16) & 3);
    fVar14 = (fVar11 / fVar4) * fVar14;
    local_6c = (int)fVar14;
    fVar15 = (float)VectorSignedToFloat(local_70,(byte)(in_fpscr >> 0x16) & 3);
    fVar15 = (fVar13 / fVar12) * fVar15;
    local_70 = (int)fVar15;
    fVar16 = (float)VectorSignedToFloat(local_74,(byte)(in_fpscr >> 0x16) & 3);
    fVar16 = (fVar11 / fVar4) * fVar16;
    fVar4 = (float)VectorSignedToFloat(local_78,(byte)(in_fpscr >> 0x16) & 3);
    fVar4 = (fVar13 / fVar12) * fVar4;
    fVar11 = (float)(int)fVar14;
    iVar2 = (int)fVar16;
    bVar9 = iVar2 == 1;
    uVar7 = extraout_r1;
    if (0 < iVar2) {
      uVar7 = (int)fVar4;
    }
    uVar1 = iVar2 - 1;
    if (iVar2 >= 1) {
      bVar9 = uVar7 == 0;
      uVar1 = uVar7;
    }
    local_78 = uVar8;
    local_74 = uVar6;
    if (!bVar9 && (int)uVar1 < 0 == (iVar2 < 1 && SBORROW4(iVar2,1))) {
      uVar8 = uVar7;
      local_78 = (int)fVar4;
      local_74 = (int)fVar16;
    }
    bVar10 = SBORROW4(local_74,uVar5);
    iVar2 = local_74 - uVar5;
    bVar9 = local_74 == uVar5;
    if ((int)uVar5 < (int)local_74) {
      bVar10 = SBORROW4(uVar8,local_84);
      iVar2 = uVar8 - local_84;
      bVar9 = uVar8 == local_84;
    }
    if (bVar9 || iVar2 < 0 != bVar10) {
      getCropRectAlign(local_74,uVar8,uVar5,local_84,(int *)param_2,(int *)(param_2 + 4),
                       (int *)(param_2 + 8),(int *)(param_2 + 0xc),0x10,2,0,fVar11);
      uVar5 = *(uint *)(param_2 + 8);
      local_84 = *(uint *)(param_2 + 0xc);
      uVar7 = (*(int *)param_2 + local_6c) - (*(int *)param_2 + local_6c >> 0x1f) & 0xfffffffe;
      *(uint *)param_2 = uVar7;
      uVar6 = (local_70 + *(int *)(param_2 + 4)) - (local_70 + *(int *)(param_2 + 4) >> 0x1f) &
              0xfffffffe;
      goto LAB_000986bc;
    }
    iVar2 = (int)fVar15 + ((int)(uVar8 - local_84) >> 1);
    uVar6 = iVar2 - (iVar2 >> 0x1f) & 0xfffffffe;
    iVar2 = (int)fVar11 + ((int)(local_74 - uVar5) >> 1);
    uVar7 = iVar2 - (iVar2 >> 0x1f) & 0xfffffffe;
    *(uint *)param_2 = uVar7;
    *(uint *)(param_2 + 4) = uVar6;
    *(uint *)(param_2 + 8) = uVar5;
    *(uint *)(param_2 + 0xc) = local_84;
  }
  else {
    if ((int)uVar5 < (int)uVar6) {
      uVar7 = ((int)(uVar6 - uVar5) >> 1) + 1U & 0xfffffffe;
    }
    else {
      uVar7 = 0;
      uVar5 = uVar6;
    }
    *(uint *)(param_2 + 8) = uVar5;
    *(uint *)param_2 = uVar7;
    if ((int)local_84 < (int)uVar8) {
      uVar6 = ((int)(uVar8 - local_84) >> 1) + 1U & 0xfffffffe;
    }
    else {
      uVar6 = 0;
      local_84 = uVar8;
    }
    *(uint *)(param_2 + 0xc) = local_84;
LAB_000986bc:
    *(uint *)(param_2 + 4) = uVar6;
  }
  pthread_mutex_lock((pthread_mutex_t *)(this + 0x8404));
  *(uint *)(this + 0x8038) = uVar5;
  *(uint *)(this + 0x803c) = local_84;
  *(uint *)(this + 0x8040) = uVar7;
  *(uint *)(this + 0x8044) = uVar6;
  pthread_mutex_unlock((pthread_mutex_t *)(this + 0x8404));
  uVar3 = 0;
LAB_0009839a:
  if (**(int **)(DAT_0009871c + 0x983a2) == local_34) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(uVar3);
}


