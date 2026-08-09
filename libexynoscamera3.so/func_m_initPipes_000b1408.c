/* Function: m_initPipes   @   000b1408 */
/* Signature: undefined __thiscall m_initPipes(ExynosCamera3FrameFactoryPreview * this) */

/* android::ExynosCamera3FrameFactoryPreview::m_initPipes() */

void __thiscall
android::ExynosCamera3FrameFactoryPreview::m_initPipes(ExynosCamera3FrameFactoryPreview *this)

{
  bool bVar1;
  undefined4 *puVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int *piVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  ExynosCamera3FrameFactoryPreview *pEVar12;
  ExynosCamera3FrameFactoryPreview *pEVar13;
  int *piVar14;
  int iVar15;
  undefined4 uVar16;
  int iVar17;
  int iVar18;
  undefined4 uVar19;
  undefined4 uVar20;
  int iVar21;
  undefined4 uVar22;
  undefined4 local_1048;
  undefined4 uStack_1044;
  undefined4 local_1040;
  undefined4 uStack_103c;
  int local_1038;
  int local_1034;
  undefined4 uStack_1030;
  int iStack_102c;
  int iStack_1028;
  undefined4 local_1020;
  undefined4 uStack_101c;
  int iStack_1018;
  int local_1014;
  undefined4 uStack_1010;
  int iStack_100c;
  int iStack_1008;
  undefined4 local_1000;
  undefined4 uStack_ffc;
  int iStack_ff8;
  int local_ff4;
  undefined4 uStack_ff0;
  int iStack_fec;
  int iStack_fe8;
  int local_fe0;
  int aiStack_fdc [37];
  undefined4 local_f48 [26];
  ExynosCameraPipeInfo aEStack_ee0 [144];
  int local_e50 [12];
  undefined8 local_e20;
  undefined8 uStack_e18;
  int aiStack_e10 [15];
  int local_dd4 [876];
  
  iVar5 = **(int **)(DAT_000b1a60 + 0xb1428);
  pEVar12 = this + 8;
  __android_log_print(4,DAT_000b1a70 + 0xb144e,DAT_000b1a74 + 0xb1430,*(undefined4 *)(this + 4),
                      pEVar12,"m_initPipes",0x778);
  uVar16 = 0;
  uVar22 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uVar19 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uVar20 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  iVar6 = 0;
  do {
    __aeabi_memclr8((int)&local_e20 + iVar6,0x4c);
    iVar18 = iVar6 + 0x90;
    *(undefined4 *)((int)local_e50 + iVar6 + 0xc) = uVar16;
    *(undefined4 *)((int)local_e50 + iVar6 + 0x10) = uVar22;
    *(undefined4 *)((int)local_e50 + iVar6 + 0x14) = uVar19;
    *(undefined4 *)((int)local_e50 + iVar6 + 0x18) = uVar20;
    *(undefined4 *)((int)local_e50 + iVar6) = uVar16;
    *(undefined4 *)((int)local_e50 + iVar6 + 4) = uVar22;
    *(undefined4 *)((int)local_e50 + iVar6 + 8) = uVar19;
    *(undefined4 *)((int)local_e50 + iVar6 + 0xc) = uVar20;
    *(undefined4 *)((int)local_e50 + iVar6 + 0x2c) = 0;
    *(undefined4 *)((int)local_dd4 + iVar6 + 0x10) = 0;
    *(undefined4 *)((int)local_dd4 + iVar6) = uVar16;
    *(undefined4 *)((int)local_dd4 + iVar6 + 4) = uVar22;
    *(undefined4 *)((int)local_dd4 + iVar6 + 8) = uVar19;
    *(undefined4 *)((int)local_dd4 + iVar6 + 0xc) = uVar20;
    *(undefined4 *)((int)local_e50 + iVar6 + 0x1c) = uVar16;
    *(undefined4 *)((int)local_e50 + iVar6 + 0x20) = uVar22;
    *(undefined4 *)((int)local_e50 + iVar6 + 0x24) = uVar19;
    *(undefined4 *)((int)local_e50 + iVar6 + 0x28) = uVar20;
    iVar6 = iVar18;
  } while (iVar18 != 0xe10);
  __aeabi_memclr8(aEStack_ee0,0x90);
  __aeabi_memset8(local_f48,100,0xff);
  __aeabi_memset8(aiStack_fdc + 0xb,100,0xff);
  aiStack_fdc[9] = 0;
  aiStack_fdc[10] = 0;
  aiStack_fdc[7] = 0;
  aiStack_fdc[8] = 0;
  aiStack_fdc[5] = 0;
  aiStack_fdc[6] = 0;
  aiStack_fdc[3] = 0;
  aiStack_fdc[4] = 0;
  aiStack_fdc[1] = 0;
  aiStack_fdc[2] = 0;
  local_fe0 = 0;
  aiStack_fdc[0] = 0;
  iVar6 = (**(code **)(**(int **)(this + 0x4be48) + 0x40))();
  (**(code **)(**(int **)(this + 0x4be48) + 200))();
  (**(code **)(**(int **)(this + 0x4be48) + 0x60))();
  piVar7 = (int *)(**(code **)(**(int **)(this + 0x4be48) + 0xb4))();
  uStack_103c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  local_1038 = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  local_1034 = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  local_1000 = 0;
  local_1020 = 0;
  local_1040 = 0;
  uStack_1030 = uStack_103c;
  iStack_102c = local_1038;
  iStack_1028 = local_1034;
  uStack_101c = uStack_103c;
  iStack_1018 = local_1038;
  local_1014 = local_1034;
  uStack_1010 = uStack_103c;
  iStack_100c = local_1038;
  iStack_1008 = local_1034;
  uStack_ffc = uStack_103c;
  iStack_ff8 = local_1038;
  local_ff4 = local_1034;
  uStack_ff0 = uStack_103c;
  iStack_fec = local_1038;
  iStack_fe8 = local_1034;
  (**(code **)(**(int **)(this + 0x4be48) + 0x48))
            (*(int **)(this + 0x4be48),aiStack_fdc + 10,aiStack_fdc + 9);
  (**(code **)(**(int **)(this + 0x4be48) + 0x34))
            (*(int **)(this + 0x4be48),aiStack_fdc + 8,aiStack_fdc + 7);
  (**(code **)(**(int **)(this + 0x4be48) + 0x18c))
            (*(int **)(this + 0x4be48),aiStack_fdc + 6,aiStack_fdc + 5);
  (**(code **)(**(int **)(this + 0x4be48) + 0x20))
            (*(int **)(this + 0x4be48),aiStack_fdc + 4,aiStack_fdc + 3);
  ExynosCamera3Parameters::getMaxPictureSize
            (*(ExynosCamera3Parameters **)(this + 0x4be48),aiStack_fdc + 2,aiStack_fdc + 1);
  ExynosCamera3Parameters::getHwPictureSize
            (*(ExynosCamera3Parameters **)(this + 0x4be48),aiStack_fdc,&local_fe0);
  (**(code **)(**(int **)(this + 0x4be48) + 0x50))
            (*(int **)(this + 0x4be48),&local_1020,&local_1040);
  (**(code **)(**(int **)(this + 0x4be48) + 0x54))(*(int **)(this + 0x4be48),&local_1000);
  iVar18 = ExynosCamera3Parameters::getHighSpeedRecording
                     (*(ExynosCamera3Parameters **)(this + 0x4be48));
  pEVar13 = this + 0x4be48;
  if (iVar18 != 0) {
    aiStack_fdc[6] = aiStack_fdc[8];
    aiStack_fdc[5] = aiStack_fdc[7];
  }
  iVar18 = DAT_000b1a78 + 0xb15be;
  __android_log_print(4,iVar18,DAT_000b1a7c + 0xb15ce,*(undefined4 *)(this + 4),pEVar12,
                      "m_initPipes",0x7af,aiStack_fdc[10],aiStack_fdc[9],aiStack_fdc[8],
                      aiStack_fdc[7]);
  __android_log_print(4,iVar18,DAT_000b1a80 + 0xb15fa,*(undefined4 *)(this + 4),pEVar12,
                      "m_initPipes",0x7b0,aiStack_fdc[6],aiStack_fdc[5],aiStack_fdc[4],
                      aiStack_fdc[3]);
  __android_log_print(4,iVar18,"[CAM_ID(%d)][%s]-INFO(%s[%d]):HWPictureSize(%dx%d)",
                      *(undefined4 *)(this + 4),pEVar12,"m_initPipes",0x7b1,aiStack_fdc[0],local_fe0
                     );
  __android_log_print(4,iVar18,"[CAM_ID(%d)][%s]-INFO(%s[%d]):BcropSize(%dx%d)",
                      *(undefined4 *)(this + 4),pEVar12,"m_initPipes",0x7b2,local_1038,local_1034);
  iVar18 = (**(code **)(*(int *)this + 0x1c))(this,1);
  iVar17 = 0;
  do {
    ExynosCameraPipeInfo::operator=((ExynosCameraPipeInfo *)((int)local_e50 + iVar17),aEStack_ee0);
    iVar17 = iVar17 + 0x90;
  } while (iVar17 != 0xe10);
  iVar17 = 0;
  do {
    iVar8 = (**(code **)(**(int **)(this + 0x10c) + 0x88))
                      (*(int **)(this + 0x10c),iVar17,*(undefined4 *)(this + iVar17 * 4 + 0x82b0));
    if (iVar8 < 0) {
      __android_log_print(6,DAT_000b1af8 + 0xb16f2,DAT_000b1afc + 0xb16f4,*(undefined4 *)(this + 4),
                          pEVar12,"m_initPipes",0x7bd,iVar17,
                          *(undefined4 *)(this + iVar17 * 4 + 0x82b0),iVar8);
      goto LAB_000b1a28;
    }
    local_f48[iVar17] = *(undefined4 *)(this + iVar17 * 4 + 0xac4);
    (aiStack_fdc + 0xb)[iVar17] = *(int *)(this + iVar17 * 4 + 0x13c0);
    bVar1 = iVar17 < 0x18;
    iVar17 = iVar17 + 1;
  } while (bVar1);
  iVar17 = 0x32314742;
  if (this[0x4be94] == (ExynosCamera3FrameFactoryPreview)0x0) {
    piVar14 = (int *)(*piVar7 + 0x380);
    iVar8 = aiStack_fdc[9];
    iVar11 = aiStack_fdc[10];
  }
  else {
    piVar14 = (int *)(*piVar7 + 0x388);
    iVar8 = 0x40;
    iVar11 = 0x20;
  }
  iVar15 = *piVar14;
  local_e50[iVar18 * 0x24] = 0;
  local_e50[iVar18 * 0x24 + 1] = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  local_e50[iVar18 * 0x24 + 2] = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  local_e50[iVar18 * 0x24 + 3] = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  local_e50[iVar18 * 0x24 + 4] = iVar11;
  local_e50[iVar18 * 0x24 + 5] = iVar8;
  local_e50[iVar18 * 0x24 + 6] = 0x32314742;
  local_e50[iVar18 * 0x24 + 7] = iVar15;
  local_e50[iVar18 * 0x24 + 8] = 10;
  local_e50[iVar18 * 0x24 + 9] = 4;
  iVar8 = *(int *)(this + iVar18 * 4 + 0x4fe8);
  *(undefined4 *)(&local_e20 + iVar18 * 0x12) = 5;
  *(undefined4 *)((int)&local_e20 + iVar18 * 0x90 + 4) = 1;
  aiStack_e10[iVar18 * 0x24 + -2] = 0;
  aiStack_e10[iVar18 * 0x24 + -1] = iVar8 + -100;
  if (((this[0x4be9a] != (ExynosCamera3FrameFactoryPreview)0x0) &&
      (this[0x4be9c] == (ExynosCamera3FrameFactoryPreview)0x0)) ||
     (iVar8 = ExynosCamera3Parameters::getPerFrameInfoReprocessingPureIsp
                        (*(ExynosCamera3Parameters **)pEVar13), iVar8 == 1)) {
    iVar9 = (**(code **)(*(int *)this + 0x1c))(this,2);
    iVar4 = aiStack_fdc[8];
    iVar3 = aiStack_fdc[7];
    aiStack_e10[iVar18 * 0x24] = 2;
    iVar8 = 0;
    iVar11 = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
    iVar15 = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
    iVar21 = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
    aiStack_e10[iVar18 * 0x24 + 2] = *(int *)(this + iVar9 * 4 + 0x4fe8) + -100;
    iVar10 = ExynosCamera3Parameters::getPerFrameInfoReprocessingPureIsp
                       (*(ExynosCamera3Parameters **)pEVar13);
    local_e50[iVar9 * 0x24 + 9] = 4;
    local_e50[iVar9 * 0x24 + 8] = 9;
    if (iVar10 != 0) {
      iVar17 = 0x56595559;
    }
    local_e50[iVar9 * 0x24 + 6] = iVar17;
    iVar17 = local_1038;
    if (iVar10 == 0) {
      iVar17 = iVar4;
    }
    local_e50[iVar9 * 0x24] = iVar8;
    local_e50[iVar9 * 0x24 + 1] = iVar11;
    local_e50[iVar9 * 0x24 + 2] = iVar15;
    local_e50[iVar9 * 0x24 + 3] = iVar21;
    local_e50[iVar9 * 0x24 + 4] = iVar17;
    iVar17 = local_1034;
    if (iVar10 == 0) {
      iVar17 = iVar3;
    }
    local_e50[iVar9 * 0x24 + 5] = iVar17;
    iVar8 = *(int *)(*piVar7 + 0x37c);
    iVar17 = *(int *)(*piVar7 + 0x380);
    *(undefined4 *)(&local_e20 + iVar9 * 0x12) = 0;
    *(undefined4 *)((int)&local_e20 + iVar9 * 0x90 + 4) = 0;
    local_e50[iVar9 * 0x24 + 7] = iVar17 + iVar8;
  }
  iVar17 = (**(code **)(*(int *)this + 0x1c))(this,3);
  aiStack_e10[iVar18 * 0x24 + 3] = 2;
  aiStack_e10[iVar18 * 0x24 + 5] = *(int *)(this + iVar17 * 4 + 0x504c) + -100;
  *(undefined4 *)(&local_e20 + iVar17 * 0x12) = 0;
  *(undefined4 *)((int)&local_e20 + iVar17 * 0x90 + 4) = 0;
  iVar17 = (**(code **)(*(int *)this + 0x1c))(this,4);
  *(undefined4 *)(&local_e20 + iVar17 * 0x12) = 0;
  aiStack_e10[iVar17 * 0x24 + -2] = 1;
  puVar2 = (undefined4 *)((int)&local_e20 + iVar17 * 0x90 + 4);
  *puVar2 = 1;
  aiStack_e10[iVar17 * 0x24 + -1] = *(int *)(this + iVar17 * 4 + 0x504c) + -100;
  iVar8 = (**(code **)(*(int *)this + 0x1c))(this,6);
  aiStack_e10[iVar18 * 0x24 + 6] = 2;
  aiStack_e10[iVar18 * 0x24 + 8] = *(int *)(this + iVar8 * 4 + 0x504c) + -100;
  *(undefined4 *)(&local_e20 + iVar8 * 0x12) = 0;
  *(undefined4 *)((int)&local_e20 + iVar8 * 0x90 + 4) = 0;
  iVar8 = (**(code **)(**(int **)pEVar13 + 0x2c))();
  if (iVar8 == 1) {
    iVar8 = (**(code **)(*(int *)this + 0x1c))(this,7);
    iVar11 = *(int *)(this + iVar8 * 4 + 0x504c);
    *(undefined4 *)(&local_e20 + iVar8 * 0x12) = 0;
    *(undefined4 *)((int)&local_e20 + iVar8 * 0x90 + 4) = 1;
    aiStack_e10[iVar8 * 0x24 + -2] = 2;
    aiStack_e10[iVar8 * 0x24 + -1] = iVar11 + -100;
  }
  if (this[0x4be9e] != (ExynosCamera3FrameFactoryPreview)0x0) {
    iVar8 = (**(code **)(*(int *)this + 0x1c))(this,8);
    *(undefined4 *)(&local_e20 + iVar17 * 0x12) = 0;
    aiStack_e10[iVar17 * 0x24 + -2] = 3;
    *puVar2 = 1;
    aiStack_e10[iVar17 * 0x24 + -1] = *(int *)(this + iVar8 * 4 + 0x504c) + -100;
  }
  iVar17 = (**(code **)(*(int *)this + 0x1c))(this,9);
  aiStack_e10[iVar18 * 0x24 + 9] = 2;
  aiStack_e10[iVar18 * 0x24 + 0xb] = *(int *)(this + iVar17 * 4 + 0x4fe8) + -100;
  *(undefined4 *)(&local_e20 + iVar17 * 0x12) = 0;
  *(undefined4 *)((int)&local_e20 + iVar17 * 0x90 + 4) = 0;
  ExynosCamera3Parameters::getHwPreviewStride(*(ExynosCamera3Parameters **)pEVar13);
  local_e50[iVar17 * 0x24] = 0;
  local_e50[iVar17 * 0x24 + 1] = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  local_e50[iVar17 * 0x24 + 2] = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  local_e50[iVar17 * 0x24 + 3] = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  local_e50[iVar17 * 0x24 + 4] = aiStack_fdc[4];
  local_e50[iVar17 * 0x24 + 5] = aiStack_fdc[3];
  local_e50[iVar17 * 0x24 + 6] = iVar6;
  local_dd4[iVar17 * 0x24] = aiStack_fdc[4];
  local_e50[iVar17 * 0x24 + 8] = 9;
  local_e50[iVar17 * 0x24 + 9] = 4;
  iVar6 = ExynosCamera3Parameters::increaseMaxBufferOfPreview(*(ExynosCamera3Parameters **)pEVar13);
  if (iVar6 == 1) {
    iVar6 = ExynosCamera3Parameters::getPreviewBufferCount(*(ExynosCamera3Parameters **)pEVar13);
  }
  else {
    iVar6 = *(int *)(*piVar7 + 0x394);
  }
  local_e50[iVar17 * 0x24 + 7] = iVar6;
  iVar6 = (**(code **)(**(int **)(this + 0x10c) + 0x1c))
                    (*(int **)(this + 0x10c),local_e50,local_f48,aiStack_fdc + 0xb);
  if (iVar6 < 0) {
    uVar16 = *(undefined4 *)(this + 4);
    uVar22 = 0x85c;
    iVar17 = DAT_000b1af4 + 0xb1a02;
    iVar18 = DAT_000b1af0 + 0xb1a06;
  }
  else {
    if (this[0x4be99] != (ExynosCamera3FrameFactoryPreview)0x0) goto LAB_000b1a28;
    iVar6 = 0;
    do {
      ExynosCameraPipeInfo::operator=((ExynosCameraPipeInfo *)((int)local_e50 + iVar6),aEStack_ee0);
      iVar6 = iVar6 + 0x90;
    } while (iVar6 != 0xe10);
    local_1048 = 0;
    uStack_1044 = 0;
    (**(code **)(**(int **)pEVar13 + 100))(*(int **)pEVar13,&uStack_1044,&local_1048);
    uVar22 = uStack_1044;
    uVar16 = local_1048;
    local_e50[6] = (**(code **)(**(int **)pEVar13 + 0x68))();
    local_e50[1] = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
    local_e50[2] = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
    local_e50[3] = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
    local_e50[0] = 0;
    local_e50[4] = uVar22;
    local_e50[5] = uVar16;
    local_e50[8] = 10;
    local_e50[9] = 4;
    local_e50[7] = *(undefined4 *)(*piVar7 + 0x390);
    local_e20 = DAT_000b1a50;
    uStack_e18 = DAT_000b1a58;
    iVar6 = (**(code **)(**(int **)(this + 0x140) + 0x18))
                      (*(int **)(this + 0x140),local_e50,this + 0xfd8);
    if (-1 < iVar6) goto LAB_000b1a28;
    uVar16 = *(undefined4 *)(this + 4);
    uVar22 = 0x879;
    iVar17 = DAT_000b1aec + 0xb1a1c;
    iVar18 = DAT_000b1ae8 + 0xb1a20;
  }
  __android_log_print(6,iVar18,iVar17,uVar16,pEVar12,"m_initPipes",uVar22,iVar6);
LAB_000b1a28:
  iVar5 = **(int **)(DAT_000b1b00 + 0xb1a32) - iVar5;
  if (iVar5 == 0) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(iVar5);
}


