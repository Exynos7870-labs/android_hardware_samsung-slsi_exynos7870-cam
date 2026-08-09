/* Function: getPreviewBayerCropSize   @   000a9ec0 */
/* Signature: undefined __thiscall getPreviewBayerCropSize(ExynosCamera3Parameters * this, ExynosRect * param_1, ExynosRect * param_2) */

/* android::ExynosCamera3Parameters::getPreviewBayerCropSize(ExynosRect*, ExynosRect*) */

void __thiscall
android::ExynosCamera3Parameters::getPreviewBayerCropSize
          (ExynosCamera3Parameters *this,ExynosRect *param_1,ExynosRect *param_2)

{
  int iVar1;
  float extraout_r0;
  float extraout_r0_00;
  int iVar2;
  int extraout_r3;
  uint uVar3;
  uint uVar4;
  undefined4 uVar5;
  uint uVar6;
  uint uVar7;
  bool bVar8;
  bool bVar9;
  uint in_fpscr;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  undefined4 uVar15;
  undefined4 uVar16;
  undefined4 uVar17;
  int local_b8;
  undefined4 uStack_b4;
  int local_b0;
  int local_ac;
  undefined4 uStack_a8;
  int iStack_a4;
  int iStack_a0;
  int local_98;
  int local_94;
  undefined4 local_90;
  undefined4 local_8c;
  uint local_88;
  uint local_84;
  uint local_80;
  uint local_7c;
  int local_78;
  int local_74;
  int aiStack_70 [3];
  int local_64;
  int iStack_60;
  uint local_5c;
  uint uStack_58;
  int local_44;
  
  local_44 = **(int **)(DAT_000aa2f8 + 0xa9eda);
  local_78 = 0;
  local_74 = 0;
  if ((((this[0x83ac] == (ExynosCamera3Parameters)0x0) ||
       (*(int *)(*(int *)(this + 0x80b0) + 0x4a4) == 0)) ||
      (*(int *)(*(int *)(this + 0x80b0) + 0x478) <= *(int *)(this + 0x7f90))) ||
     (iVar1 = m_getPreviewSizeList(this,aiStack_70), iVar1 != 0)) {
    calcPreviewBayerCropSize(this,param_1,param_2);
  }
  else {
    (**(code **)(*(int *)this + 0xa0))(this);
    if ((*(int *)(this + 0x7fc0) * 10) / *(int *)(this + 0x7fc4) != (local_64 * 10) / iStack_60) {
      __android_log_print(5,DAT_000aa2fc + 0xa9f92,DAT_000aa300 + 0xa9f98,
                          *(undefined4 *)(this + 0x1c),this + 0x20,*(int *)(this + 0x7fc0),
                          *(int *)(this + 0x7fc4),local_64,iStack_60);
    }
    iVar1 = *(int *)(this + 0x80b0);
    local_74 = *(int *)(iVar1 + 0x3c);
    local_78 = *(int *)(iVar1 + 0x40);
    m_adjustSensorMargin(this,&local_74,&local_78);
    uVar6 = iStack_60 - local_78;
    uVar4 = local_64 - local_74;
    *(undefined4 *)param_1 = 0;
    *(undefined4 *)(param_1 + 4) = 0;
    *(uint *)(param_1 + 8) = uVar4;
    *(uint *)(param_1 + 0xc) = uVar6;
    local_80 = 0;
    local_7c = 0;
    local_88 = 0;
    local_84 = 0;
    local_90 = 0;
    local_8c = 0;
    getMetaCtlCropRegion
              ((camera2_shot_ext *)(this + 0x120),(int *)&local_7c,(int *)&local_80,(int *)&local_84
               ,(int *)&local_88);
    (**(code **)(*(int *)this + 0x48))(this,&local_8c,&local_90);
    fVar14 = (float)VectorSignedToFloat(uVar4,(byte)(in_fpscr >> 0x16) & 3);
    fVar10 = (float)VectorSignedToFloat(local_8c,(byte)(in_fpscr >> 0x16) & 3);
    fVar11 = (float)VectorSignedToFloat(local_7c,(byte)(in_fpscr >> 0x16) & 3);
    fVar13 = (float)VectorSignedToFloat(uVar6,(byte)(in_fpscr >> 0x16) & 3);
    fVar12 = (float)VectorSignedToFloat(local_90,(byte)(in_fpscr >> 0x16) & 3);
    iVar1 = (int)((fVar14 / fVar10) * fVar11);
    local_7c = iVar1 - (iVar1 >> 0x1f) & 0xfffffffe;
    fVar11 = (float)VectorSignedToFloat(local_80,(byte)(in_fpscr >> 0x16) & 3);
    iVar1 = (int)((fVar13 / fVar12) * fVar11);
    local_80 = iVar1 - (iVar1 >> 0x1f) & 0xfffffffe;
    fVar11 = (float)VectorSignedToFloat(local_84,(byte)(in_fpscr >> 0x16) & 3);
    local_84 = (int)((fVar14 / fVar10) * fVar11) + 1U & 0xfffffffe;
    bVar8 = local_84 == 1;
    fVar10 = (float)VectorSignedToFloat(local_88,(byte)(in_fpscr >> 0x16) & 3);
    fVar10 = (float)(int)((fVar13 / fVar12) * fVar10);
    local_88 = (int)fVar10 + 1U & 0xfffffffe;
    uVar3 = local_84 - 1;
    if ((int)local_84 >= 1) {
      bVar8 = local_88 == 0;
      uVar3 = local_88;
    }
    if (bVar8 || (int)uVar3 < 0 != ((int)local_84 < 1 && SBORROW4(local_84,1))) {
      local_84 = uVar4;
      local_88 = uVar6;
    }
    bVar9 = SBORROW4(local_84,local_5c);
    iVar1 = local_84 - local_5c;
    bVar8 = local_84 == local_5c;
    if ((int)local_5c < (int)local_84) {
      bVar9 = SBORROW4(local_88,uStack_58);
      iVar1 = local_88 - uStack_58;
      bVar8 = local_88 == uStack_58;
    }
    if (bVar8 || iVar1 < 0 != bVar9) {
      getCropRectAlign(local_84,local_88,local_5c,uStack_58,(int *)param_2,(int *)(param_2 + 4),
                       (int *)(param_2 + 8),(int *)(param_2 + 0xc),0x10,2,0,fVar10);
      local_5c = *(uint *)(param_2 + 8);
      *(uint *)param_2 =
           (*(int *)param_2 + local_7c) - ((int)(*(int *)param_2 + local_7c) >> 0x1f) & 0xfffffffe;
      *(uint *)(param_2 + 4) =
           (*(int *)(param_2 + 4) + local_80) - ((int)(*(int *)(param_2 + 4) + local_80) >> 0x1f) &
           0xfffffffe;
    }
    else {
      iVar1 = local_7c + ((int)(local_84 - local_5c) >> 1);
      iVar2 = local_80 + ((int)(local_88 - uStack_58) >> 1);
      *(uint *)param_2 = iVar1 - (iVar1 >> 0x1f) & 0xfffffffe;
      *(uint *)(param_2 + 4) = iVar2 - (iVar2 >> 0x1f) & 0xfffffffe;
      *(uint *)(param_2 + 8) = local_5c;
      *(uint *)(param_2 + 0xc) = uStack_58;
    }
    if (((int)(local_5c * 8) < (int)uVar4) || (*(int *)(param_2 + 0xc) * 8 < (int)uVar6)) {
      ceilf(fVar14 * 0.125);
      iVar1 = DAT_000aa304 + 0xaa15e;
      uVar7 = (int)extraout_r0 + 0xfU & 0xfffffff0;
      __android_log_print(5,iVar1,DAT_000aa308 + 0xaa178,*(undefined4 *)(this + 0x1c),this + 0x20,
                          *(int *)(param_2 + 8),8,*(int *)(param_2 + 8) << 3,uVar4,uVar7);
      ceilf(fVar13 * 0.125);
      uVar3 = (int)extraout_r0_00 + 0xfU & 0xfffffff0;
      __android_log_print(5,iVar1,DAT_000aa30c + 0xaa19e,*(undefined4 *)(this + 0x1c),this + 0x20,
                          *(int *)(param_2 + 0xc),8,*(int *)(param_2 + 0xc) << 3,uVar6,uVar3);
      *(uint *)(param_2 + 8) = uVar7;
      *(uint *)(param_2 + 0xc) = uVar3;
    }
    iVar1 = (**(code **)(*(int *)this + 0xc))(this);
    if ((iVar1 == 0) && (*(int *)(this + 0x7f9c) != *(int *)(this + 0x7f90))) {
      uStack_b4 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
      local_b0 = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
      local_ac = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
      local_98 = 0;
      local_94 = 0;
      local_b8 = 0;
      uStack_a8 = uStack_b4;
      iStack_a4 = local_b0;
      iStack_a0 = local_ac;
      fVar10 = (float)(**(code **)(*(int *)this + 0x24))(this,&local_94,&local_98);
      bVar8 = local_94 == 1;
      iVar1 = extraout_r3;
      if (0 < local_94) {
        iVar1 = local_98;
      }
      iVar2 = local_94 + -1;
      if (local_94 >= 1) {
        bVar8 = iVar1 == 0;
        iVar2 = iVar1;
      }
      if (bVar8 || iVar2 < 0 != (local_94 < 1 && SBORROW4(local_94,1))) {
        iVar1 = *(int *)(this + 0x80b0);
        local_94 = *(int *)(iVar1 + 0x24);
        iVar1 = *(int *)(iVar1 + 0x28);
        local_98 = iVar1;
      }
      uVar15 = 2;
      uVar16 = 0;
      uVar17 = 0;
      iVar1 = getCropRectAlign(*(int *)(param_2 + 8),*(int *)(param_2 + 0xc),local_94,iVar1,
                               &local_b8,(int *)((uint)&local_b8 | 4),&local_b0,&local_ac,2,2,0,
                               fVar10);
      if (iVar1 != 0) {
        __android_log_print(6,DAT_000aa310 + 0xaa264,DAT_000aa314 + 0xaa262,
                            *(undefined4 *)(this + 0x1c),this + 0x20,*(undefined4 *)(param_2 + 8),
                            *(undefined4 *)(param_2 + 0xc),local_94,local_98,uVar15,uVar16,uVar17);
      }
      if ((local_b0 * 8 < local_94) || (local_ac * 8 < local_98)) {
        __android_log_print(5,DAT_000aa318 + 0xaa2ac,DAT_000aa31c + 0xaa2b2,
                            *(undefined4 *)(this + 0x1c),this + 0x20,8,local_b0,local_ac,local_94,
                            local_98,local_7c,local_80,local_84,local_88);
        *(uint *)param_2 = local_7c;
        *(uint *)(param_2 + 4) = local_80;
        *(uint *)(param_2 + 8) = local_84;
        *(uint *)(param_2 + 0xc) = local_88;
      }
    }
    uVar5 = *(undefined4 *)param_2;
    uVar17 = *(undefined4 *)(param_2 + 4);
    uVar16 = *(undefined4 *)(param_2 + 8);
    uVar15 = *(undefined4 *)(param_2 + 0xc);
    pthread_mutex_lock((pthread_mutex_t *)(this + 0x837c));
    *(undefined4 *)(this + 0x7fb0) = uVar16;
    *(undefined4 *)(this + 0x7fb4) = uVar15;
    *(undefined4 *)(this + 0x7fb8) = uVar5;
    *(undefined4 *)(this + 0x7fbc) = uVar17;
    pthread_mutex_unlock((pthread_mutex_t *)(this + 0x837c));
  }
  iVar1 = **(int **)(DAT_000aa320 + 0xa9f24) - local_44;
  if (iVar1 == 0) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(iVar1);
}


