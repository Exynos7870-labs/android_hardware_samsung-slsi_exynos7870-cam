/* Function: m_initPipes   @   000a1898 */
/* Signature: undefined __thiscall m_initPipes(ExynosCameraFrameFactory3aaIspOtf * this) */

/* android::ExynosCameraFrameFactory3aaIspOtf::m_initPipes() */

void __thiscall
android::ExynosCameraFrameFactory3aaIspOtf::m_initPipes(ExynosCameraFrameFactory3aaIspOtf *this)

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
  ExynosCameraFrameFactory3aaIspOtf *pEVar12;
  ExynosCameraFrameFactory3aaIspOtf *pEVar13;
  int *piVar14;
  int iVar15;
  int iVar16;
  undefined4 uVar17;
  int iVar18;
  int iVar19;
  undefined4 uVar20;
  undefined4 uVar21;
  int iVar22;
  undefined4 uVar23;
  undefined4 local_1008;
  undefined4 uStack_1004;
  undefined4 local_1000;
  undefined4 uStack_ffc;
  undefined4 uStack_ff8;
  undefined4 local_ff4;
  undefined4 uStack_ff0;
  undefined4 uStack_fec;
  undefined4 uStack_fe8;
  int local_fe0;
  int aiStack_fdc [37];
  undefined4 local_f48 [26];
  ExynosCameraPipeInfo aEStack_ee0 [144];
  int local_e50 [12];
  undefined8 local_e20;
  undefined8 uStack_e18;
  int aiStack_e10 [15];
  int local_dd4 [876];
  
  iVar5 = **(int **)(DAT_000a1ef0 + 0xa18b8);
  pEVar12 = this + 8;
  __android_log_print(4,DAT_000a1f00 + 0xa18dc,DAT_000a1f04 + 0xa18c0,*(undefined4 *)(this + 4),
                      pEVar12,"m_initPipes",0xe1);
  uVar17 = 0;
  uVar23 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uVar20 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uVar21 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  iVar6 = 0;
  do {
    __aeabi_memclr8((int)&local_e20 + iVar6,0x4c);
    iVar19 = iVar6 + 0x90;
    *(undefined4 *)((int)local_e50 + iVar6 + 0xc) = uVar17;
    *(undefined4 *)((int)local_e50 + iVar6 + 0x10) = uVar23;
    *(undefined4 *)((int)local_e50 + iVar6 + 0x14) = uVar20;
    *(undefined4 *)((int)local_e50 + iVar6 + 0x18) = uVar21;
    *(undefined4 *)((int)local_e50 + iVar6) = uVar17;
    *(undefined4 *)((int)local_e50 + iVar6 + 4) = uVar23;
    *(undefined4 *)((int)local_e50 + iVar6 + 8) = uVar20;
    *(undefined4 *)((int)local_e50 + iVar6 + 0xc) = uVar21;
    *(undefined4 *)((int)local_e50 + iVar6 + 0x2c) = 0;
    *(undefined4 *)((int)local_dd4 + iVar6 + 0x10) = 0;
    *(undefined4 *)((int)local_dd4 + iVar6) = uVar17;
    *(undefined4 *)((int)local_dd4 + iVar6 + 4) = uVar23;
    *(undefined4 *)((int)local_dd4 + iVar6 + 8) = uVar20;
    *(undefined4 *)((int)local_dd4 + iVar6 + 0xc) = uVar21;
    *(undefined4 *)((int)local_e50 + iVar6 + 0x1c) = uVar17;
    *(undefined4 *)((int)local_e50 + iVar6 + 0x20) = uVar23;
    *(undefined4 *)((int)local_e50 + iVar6 + 0x24) = uVar20;
    *(undefined4 *)((int)local_e50 + iVar6 + 0x28) = uVar21;
    iVar6 = iVar19;
  } while (iVar19 != 0xe10);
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
  iVar6 = (**(code **)(**(int **)(this + 0x55c88) + 0x40))();
  (**(code **)(**(int **)(this + 0x55c88) + 0xcc))();
  (**(code **)(**(int **)(this + 0x55c88) + 0x60))();
  piVar7 = (int *)(**(code **)(**(int **)(this + 0x55c88) + 0xb4))();
  uStack_ffc = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_ff8 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  local_ff4 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  local_1000 = 0;
  uStack_ff0 = uStack_ffc;
  uStack_fec = uStack_ff8;
  uStack_fe8 = local_ff4;
  (**(code **)(**(int **)(this + 0x55c88) + 0x48))
            (*(int **)(this + 0x55c88),aiStack_fdc + 10,aiStack_fdc + 9);
  (**(code **)(**(int **)(this + 0x55c88) + 0x34))
            (*(int **)(this + 0x55c88),aiStack_fdc + 8,aiStack_fdc + 7);
  (**(code **)(**(int **)(this + 0x55c88) + 400))
            (*(int **)(this + 0x55c88),aiStack_fdc + 6,aiStack_fdc + 5);
  (**(code **)(**(int **)(this + 0x55c88) + 0x20))
            (*(int **)(this + 0x55c88),aiStack_fdc + 4,aiStack_fdc + 3);
  ExynosCamera1Parameters::getMaxPictureSize
            (*(ExynosCamera1Parameters **)(this + 0x55c88),aiStack_fdc + 2,aiStack_fdc + 1);
  ExynosCamera1Parameters::getHwPictureSize
            (*(ExynosCamera1Parameters **)(this + 0x55c88),aiStack_fdc,&local_fe0);
  (**(code **)(**(int **)(this + 0x55c88) + 0x54))(*(int **)(this + 0x55c88),&local_1000);
  iVar19 = ExynosCamera1Parameters::getHighSpeedRecording
                     (*(ExynosCamera1Parameters **)(this + 0x55c88));
  pEVar13 = this + 0x55c88;
  if (iVar19 != 0) {
    aiStack_fdc[6] = aiStack_fdc[8];
    aiStack_fdc[5] = aiStack_fdc[7];
  }
  iVar19 = DAT_000a1f08 + 0xa1a20;
  __android_log_print(4,iVar19,DAT_000a1f0c + 0xa1a30,*(undefined4 *)(this + 4),pEVar12,
                      "m_initPipes",0x116,aiStack_fdc[10],aiStack_fdc[9],aiStack_fdc[8],
                      aiStack_fdc[7]);
  __android_log_print(4,iVar19,DAT_000a1f10 + 0xa1a5c,*(undefined4 *)(this + 4),pEVar12,
                      "m_initPipes",0x117,aiStack_fdc[6],aiStack_fdc[5],aiStack_fdc[4],
                      aiStack_fdc[3]);
  __android_log_print(4,iVar19,"[CAM_ID(%d)][%s]-INFO(%s[%d]): HWPictureSize(%dx%d)",
                      *(undefined4 *)(this + 4),pEVar12,"m_initPipes",0x118,aiStack_fdc[0],local_fe0
                     );
  iVar19 = (**(code **)(*(int *)this + 0xb8))(this,1);
  iVar18 = 0;
  do {
    ExynosCameraPipeInfo::operator=((ExynosCameraPipeInfo *)((int)local_e50 + iVar18),aEStack_ee0);
    iVar18 = iVar18 + 0x90;
  } while (iVar18 != 0xe10);
  iVar18 = 0;
  do {
    iVar8 = (**(code **)(**(int **)(this + 0x10c) + 0x88))
                      (*(int **)(this + 0x10c),iVar18,*(undefined4 *)(this + iVar18 * 4 + 0x8640));
    if (iVar8 < 0) {
      __android_log_print(6,DAT_000a1f58 + 0xa1b40,DAT_000a1f5c + 0xa1b42,*(undefined4 *)(this + 4),
                          pEVar12,"m_initPipes",0x123,iVar18,
                          *(undefined4 *)(this + iVar18 * 4 + 0x8640),iVar8);
      goto LAB_000a1eb6;
    }
    local_f48[iVar18] = *(undefined4 *)(this + iVar18 * 4 + 0xbfc);
    aiStack_fdc[iVar18 + 0xb] = *(int *)(this + iVar18 * 4 + 0x1624);
    bVar1 = iVar18 < 0x18;
    iVar18 = iVar18 + 1;
  } while (bVar1);
  iVar18 = 0x32314742;
  if (this[0x55cd4] == (ExynosCameraFrameFactory3aaIspOtf)0x0) {
    local_dd4[iVar19 * 0x24] = (((aiStack_fdc[10] + 9) / 10) * 0x50) / 5;
    piVar14 = (int *)(*piVar7 + 0x380);
    iVar8 = aiStack_fdc[10];
    iVar11 = aiStack_fdc[9];
  }
  else {
    piVar14 = (int *)(*piVar7 + 0x388);
    iVar8 = 0x20;
    iVar11 = 0x40;
  }
  iVar15 = *piVar14;
  local_e50[iVar19 * 0x24] = 0;
  local_e50[iVar19 * 0x24 + 1] = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  local_e50[iVar19 * 0x24 + 2] = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  local_e50[iVar19 * 0x24 + 3] = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  local_e50[iVar19 * 0x24 + 4] = iVar8;
  local_e50[iVar19 * 0x24 + 5] = iVar11;
  local_e50[iVar19 * 0x24 + 6] = 0x32314742;
  local_e50[iVar19 * 0x24 + 7] = iVar15;
  local_e50[iVar19 * 0x24 + 8] = 10;
  local_e50[iVar19 * 0x24 + 9] = 4;
  iVar8 = *(int *)(this + iVar19 * 4 + 0x5378);
  *(undefined4 *)(&local_e20 + iVar19 * 0x12) = 5;
  *(undefined4 *)((int)&local_e20 + iVar19 * 0x90 + 4) = 1;
  aiStack_e10[iVar19 * 0x24 + -2] = 0;
  aiStack_e10[iVar19 * 0x24 + -1] = iVar8 + -100;
  if (((this[0x55cda] != (ExynosCameraFrameFactory3aaIspOtf)0x0) &&
      (this[0x55cdc] == (ExynosCameraFrameFactory3aaIspOtf)0x0)) ||
     (iVar8 = ExynosCamera1Parameters::getPerFrameInfoReprocessingPureIsp
                        (*(ExynosCamera1Parameters **)pEVar13), iVar8 == 1)) {
    iVar9 = (**(code **)(*(int *)this + 0xb8))(this,2);
    iVar4 = aiStack_fdc[8];
    iVar3 = aiStack_fdc[7];
    aiStack_e10[iVar19 * 0x24] = 2;
    iVar8 = 0;
    iVar11 = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
    iVar15 = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
    iVar22 = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
    aiStack_e10[iVar19 * 0x24 + 2] = *(int *)(this + iVar9 * 4 + 0x5378) + -100;
    iVar10 = ExynosCamera1Parameters::getPerFrameInfoReprocessingPureIsp
                       (*(ExynosCamera1Parameters **)pEVar13);
    local_e50[iVar9 * 0x24 + 9] = 4;
    local_e50[iVar9 * 0x24 + 8] = 9;
    iVar16 = aiStack_fdc[0];
    if (iVar10 == 0) {
      iVar16 = iVar4;
    }
    local_e50[iVar9 * 0x24] = iVar8;
    local_e50[iVar9 * 0x24 + 1] = iVar11;
    local_e50[iVar9 * 0x24 + 2] = iVar15;
    local_e50[iVar9 * 0x24 + 3] = iVar22;
    local_e50[iVar9 * 0x24 + 4] = iVar16;
    iVar8 = local_fe0;
    if (iVar10 == 0) {
      iVar8 = iVar3;
    }
    local_e50[iVar9 * 0x24 + 5] = iVar8;
    if (iVar10 != 0) {
      iVar18 = 0x56595559;
    }
    local_e50[iVar9 * 0x24 + 6] = iVar18;
    iVar18 = *(int *)(*piVar7 + 0x388);
    *(undefined4 *)(&local_e20 + iVar9 * 0x12) = 0;
    *(undefined4 *)((int)&local_e20 + iVar9 * 0x90 + 4) = 0;
    local_e50[iVar9 * 0x24 + 7] = iVar18;
  }
  iVar18 = (**(code **)(*(int *)this + 0xb8))(this,3);
  aiStack_e10[iVar19 * 0x24 + 3] = 2;
  aiStack_e10[iVar19 * 0x24 + 5] = *(int *)(this + iVar18 * 4 + 0x53dc) + -100;
  *(undefined4 *)(&local_e20 + iVar18 * 0x12) = 0;
  *(undefined4 *)((int)&local_e20 + iVar18 * 0x90 + 4) = 0;
  iVar18 = (**(code **)(*(int *)this + 0xb8))(this,4);
  *(undefined4 *)(&local_e20 + iVar18 * 0x12) = 0;
  aiStack_e10[iVar18 * 0x24 + -2] = 1;
  puVar2 = (undefined4 *)((int)&local_e20 + iVar18 * 0x90 + 4);
  *puVar2 = 1;
  aiStack_e10[iVar18 * 0x24 + -1] = *(int *)(this + iVar18 * 4 + 0x53dc) + -100;
  iVar8 = (**(code **)(*(int *)this + 0xb8))(this,6);
  aiStack_e10[iVar19 * 0x24 + 6] = 2;
  aiStack_e10[iVar19 * 0x24 + 8] = *(int *)(this + iVar8 * 4 + 0x53dc) + -100;
  *(undefined4 *)(&local_e20 + iVar8 * 0x12) = 0;
  *(undefined4 *)((int)&local_e20 + iVar8 * 0x90 + 4) = 0;
  iVar8 = (**(code **)(**(int **)pEVar13 + 0x2c))();
  if (iVar8 == 1) {
    iVar8 = (**(code **)(*(int *)this + 0xb8))(this,7);
    iVar11 = *(int *)(this + iVar8 * 4 + 0x53dc);
    *(undefined4 *)(&local_e20 + iVar8 * 0x12) = 0;
    *(undefined4 *)((int)&local_e20 + iVar8 * 0x90 + 4) = 1;
    aiStack_e10[iVar8 * 0x24 + -2] = 2;
    aiStack_e10[iVar8 * 0x24 + -1] = iVar11 + -100;
  }
  if (this[0x55cde] != (ExynosCameraFrameFactory3aaIspOtf)0x0) {
    iVar8 = (**(code **)(*(int *)this + 0xb8))(this,8);
    *(undefined4 *)(&local_e20 + iVar18 * 0x12) = 0;
    aiStack_e10[iVar18 * 0x24 + -2] = 3;
    *puVar2 = 1;
    aiStack_e10[iVar18 * 0x24 + -1] = *(int *)(this + iVar8 * 4 + 0x53dc) + -100;
  }
  iVar18 = (**(code **)(*(int *)this + 0xb8))(this,9);
  aiStack_e10[iVar19 * 0x24 + 9] = 2;
  aiStack_e10[iVar19 * 0x24 + 0xb] = *(int *)(this + iVar18 * 4 + 0x5378) + -100;
  *(undefined4 *)(&local_e20 + iVar18 * 0x12) = 0;
  *(undefined4 *)((int)&local_e20 + iVar18 * 0x90 + 4) = 0;
  iVar19 = ExynosCamera1Parameters::getHwPreviewStride(*(ExynosCamera1Parameters **)pEVar13);
  local_dd4[iVar18 * 0x24] = iVar19;
  local_e50[iVar18 * 0x24] = 0;
  local_e50[iVar18 * 0x24 + 1] = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  local_e50[iVar18 * 0x24 + 2] = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  local_e50[iVar18 * 0x24 + 3] = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  local_e50[iVar18 * 0x24 + 4] = iVar19;
  local_e50[iVar18 * 0x24 + 8] = 9;
  local_e50[iVar18 * 0x24 + 9] = 4;
  local_e50[iVar18 * 0x24 + 5] = aiStack_fdc[3];
  local_e50[iVar18 * 0x24 + 6] = iVar6;
  iVar6 = ExynosCamera1Parameters::increaseMaxBufferOfPreview(*(ExynosCamera1Parameters **)pEVar13);
  if (iVar6 == 1) {
    iVar6 = ExynosCamera1Parameters::getPreviewBufferCount(*(ExynosCamera1Parameters **)pEVar13);
  }
  else {
    iVar6 = *(int *)(*piVar7 + 0x394);
  }
  local_e50[iVar18 * 0x24 + 7] = iVar6;
  iVar6 = (**(code **)(**(int **)(this + 0x10c) + 0x1c))
                    (*(int **)(this + 0x10c),local_e50,local_f48,aiStack_fdc + 0xb);
  if (iVar6 < 0) {
    uVar17 = *(undefined4 *)(this + 4);
    uVar23 = 0x1c1;
    iVar18 = DAT_000a1f54 + 0xa1e90;
    iVar19 = DAT_000a1f50 + 0xa1e94;
  }
  else {
    if (this[0x55cd9] != (ExynosCameraFrameFactory3aaIspOtf)0x0) goto LAB_000a1eb6;
    iVar6 = 0;
    do {
      ExynosCameraPipeInfo::operator=((ExynosCameraPipeInfo *)((int)local_e50 + iVar6),aEStack_ee0);
      iVar6 = iVar6 + 0x90;
    } while (iVar6 != 0xe10);
    local_1008 = 0;
    uStack_1004 = 0;
    (**(code **)(**(int **)pEVar13 + 100))(*(int **)pEVar13,&uStack_1004,&local_1008);
    uVar23 = uStack_1004;
    uVar17 = local_1008;
    local_e50[6] = (**(code **)(**(int **)pEVar13 + 0x68))();
    local_e50[1] = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
    local_e50[2] = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
    local_e50[3] = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
    local_e50[0] = 0;
    local_e50[4] = uVar23;
    local_e50[5] = uVar17;
    local_e50[8] = 10;
    local_e50[9] = 4;
    local_e50[7] = *(undefined4 *)(*piVar7 + 0x390);
    local_e20 = DAT_000a1ee0;
    uStack_e18 = DAT_000a1ee8;
    iVar6 = (**(code **)(**(int **)(this + 0x140) + 0x18))
                      (*(int **)(this + 0x140),local_e50,this + 0x1110);
    if (-1 < iVar6) goto LAB_000a1eb6;
    uVar17 = *(undefined4 *)(this + 4);
    uVar23 = 0x1de;
    iVar18 = DAT_000a1f4c + 0xa1eaa;
    iVar19 = DAT_000a1f48 + 0xa1eae;
  }
  __android_log_print(6,iVar19,iVar18,uVar17,pEVar12,"m_initPipes",uVar23,iVar6);
LAB_000a1eb6:
  iVar5 = **(int **)(DAT_000a1f60 + 0xa1ec0) - iVar5;
  if (iVar5 == 0) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(iVar5);
}


