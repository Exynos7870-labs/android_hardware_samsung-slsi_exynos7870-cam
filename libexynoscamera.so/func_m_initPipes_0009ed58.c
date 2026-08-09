/* Function: m_initPipes   @   0009ed58 */
/* Signature: undefined __thiscall m_initPipes(ExynosCameraFrameFactory3aaIspM2M * this) */

/* android::ExynosCameraFrameFactory3aaIspM2M::m_initPipes() */

void __thiscall
android::ExynosCameraFrameFactory3aaIspM2M::m_initPipes(ExynosCameraFrameFactory3aaIspM2M *this)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  int iVar8;
  ExynosCameraFrameFactory3aaIspM2M *pEVar9;
  int iVar10;
  undefined4 uVar11;
  int iVar12;
  int iVar13;
  ExynosCameraFrameFactory3aaIspM2M *pEVar14;
  int iVar15;
  undefined4 uVar16;
  int iVar17;
  undefined4 uVar18;
  undefined4 uVar19;
  undefined4 local_1000;
  undefined4 uStack_ffc;
  int local_ff8;
  int local_ff4;
  undefined4 uStack_ff0;
  int iStack_fec;
  int iStack_fe8;
  int local_fe0;
  int aiStack_fdc [37];
  undefined4 local_f48 [26];
  ExynosCameraPipeInfo aEStack_ee0 [148];
  ExynosCameraPipeInfo local_e4c [4];
  int aiStack_e48 [11];
  int aiStack_e1c [13];
  int aiStack_de8 [6];
  int local_dd0 [875];
  
  pEVar14 = this + 8;
  iVar2 = **(int **)(DAT_0009f4b0 + 0x9ed78);
  __android_log_print(4,DAT_0009f4c0 + 0x9ed96,DAT_0009f4c4 + 0x9ed84,*(undefined4 *)(this + 4),
                      pEVar14,"m_initPipes",0xdc);
  uVar11 = 0;
  uVar18 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uVar19 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uVar16 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  iVar3 = 0;
  do {
    __aeabi_memclr4((int)aiStack_e1c + iVar3,0x4c);
    iVar13 = iVar3 + 0x90;
    *(undefined4 *)((int)aiStack_e48 + iVar3 + 8) = uVar11;
    *(undefined4 *)((int)aiStack_e48 + iVar3 + 0xc) = uVar18;
    *(undefined4 *)((int)aiStack_e48 + iVar3 + 0x10) = uVar19;
    *(undefined4 *)((int)aiStack_e48 + iVar3 + 0x14) = uVar16;
    *(undefined4 *)(local_e4c + iVar3) = uVar11;
    *(undefined4 *)((int)aiStack_e48 + iVar3) = uVar18;
    *(undefined4 *)((int)aiStack_e48 + iVar3 + 4) = uVar19;
    *(undefined4 *)((int)aiStack_e48 + iVar3 + 8) = uVar16;
    *(undefined4 *)((int)aiStack_e48 + iVar3 + 0x28) = 0;
    *(undefined4 *)((int)local_dd0 + iVar3 + 0x10) = 0;
    *(undefined4 *)((int)local_dd0 + iVar3) = uVar11;
    *(undefined4 *)((int)local_dd0 + iVar3 + 4) = uVar18;
    *(undefined4 *)((int)local_dd0 + iVar3 + 8) = uVar19;
    *(undefined4 *)((int)local_dd0 + iVar3 + 0xc) = uVar16;
    *(undefined4 *)((int)aiStack_e48 + iVar3 + 0x18) = uVar11;
    *(undefined4 *)((int)aiStack_e48 + iVar3 + 0x1c) = uVar18;
    *(undefined4 *)((int)aiStack_e48 + iVar3 + 0x20) = uVar19;
    *(undefined4 *)((int)aiStack_e48 + iVar3 + 0x24) = uVar16;
    iVar3 = iVar13;
  } while (iVar13 != 0xe10);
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
  iVar3 = (**(code **)(**(int **)(this + 0x55c88) + 0x40))();
  (**(code **)(**(int **)(this + 0x55c88) + 0xcc))();
  iVar13 = (**(code **)(**(int **)(this + 0x55c88) + 0x60))();
  piVar4 = (int *)(**(code **)(**(int **)(this + 0x55c88) + 0xb4))();
  uStack_ffc = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  local_ff8 = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  local_ff4 = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  local_1000 = 0;
  uStack_ff0 = uStack_ffc;
  iStack_fec = local_ff8;
  iStack_fe8 = local_ff4;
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
  iVar5 = ExynosCamera1Parameters::getHighSpeedRecording
                    (*(ExynosCamera1Parameters **)(this + 0x55c88));
  pEVar9 = this + 0x55c88;
  if (iVar5 != 0) {
    aiStack_fdc[6] = aiStack_fdc[8];
    aiStack_fdc[5] = aiStack_fdc[7];
  }
  iVar5 = DAT_0009f4c8 + 0x9eee8;
  __android_log_print(4,iVar5,DAT_0009f4cc + 0x9eeec,*(undefined4 *)(this + 4),pEVar14,"m_initPipes"
                      ,0x111,aiStack_fdc[10],aiStack_fdc[9],aiStack_fdc[8],aiStack_fdc[7]);
  __android_log_print(4,iVar5,DAT_0009f4d0 + 0x9ef18,*(undefined4 *)(this + 4),pEVar14,"m_initPipes"
                      ,0x112,aiStack_fdc[6],aiStack_fdc[5],aiStack_fdc[4],aiStack_fdc[3]);
  __android_log_print(4,iVar5,"[CAM_ID(%d)][%s]-INFO(%s[%d]): HWPictureSize(%dx%d)",
                      *(undefined4 *)(this + 4),pEVar14,"m_initPipes",0x113,aiStack_fdc[0],local_fe0
                     );
  iVar5 = (**(code **)(*(int *)this + 0xb8))(this,1);
  iVar12 = 0;
  do {
    ExynosCameraPipeInfo::operator=(local_e4c + iVar12,aEStack_ee0);
    iVar12 = iVar12 + 0x90;
  } while (iVar12 != 0xe10);
  iVar12 = 0;
  do {
    iVar6 = (**(code **)(**(int **)(this + 0x10c) + 0x88))
                      (*(int **)(this + 0x10c),iVar12,*(undefined4 *)(this + iVar12 * 4 + 0x8640));
    if (iVar6 < 0) {
      uVar18 = *(undefined4 *)(this + 4);
      uVar11 = *(undefined4 *)(this + iVar12 * 4 + 0x8640);
      uVar19 = 0x11e;
      iVar3 = DAT_0009f530 + 0x9effc;
      iVar13 = DAT_0009f534 + 0x9f002;
      goto LAB_0009f480;
    }
    local_f48[iVar12] = *(undefined4 *)(this + iVar12 * 4 + 0xbfc);
    aiStack_fdc[iVar12 + 0xb] = *(int *)(this + iVar12 * 4 + 0x1624);
    bVar1 = iVar12 < 0x18;
    iVar12 = iVar12 + 1;
  } while (bVar1);
  if (this[0x55cd4] == (ExynosCameraFrameFactory3aaIspM2M)0x0) {
    iVar10 = *(int *)(*piVar4 + 0x380);
    local_dd0[iVar5 * 0x24] = (((aiStack_fdc[10] + 9) / 10) * 0x50) / 5;
    iVar12 = aiStack_fdc[10];
    iVar6 = aiStack_fdc[9];
  }
  else {
    iVar10 = *(int *)(*piVar4 + 0x388);
    iVar12 = 0x20;
    iVar6 = 0x40;
  }
  uVar11 = 0;
  iVar8 = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  iVar15 = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  iVar17 = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  *(undefined4 *)(local_e4c + iVar5 * 0x90) = 0;
  aiStack_e48[iVar5 * 0x24] = iVar8;
  aiStack_e48[iVar5 * 0x24 + 1] = iVar15;
  aiStack_e48[iVar5 * 0x24 + 2] = iVar17;
  aiStack_e48[iVar5 * 0x24 + 3] = iVar12;
  aiStack_e48[iVar5 * 0x24 + 4] = iVar6;
  aiStack_e48[iVar5 * 0x24 + 5] = 0x32314742;
  aiStack_e48[iVar5 * 0x24 + 6] = iVar10;
  aiStack_e48[iVar5 * 0x24 + 7] = 10;
  aiStack_e48[iVar5 * 0x24 + 8] = 4;
  iVar12 = *(int *)(this + iVar5 * 4 + 0x5378);
  aiStack_e1c[iVar5 * 0x24] = 5;
  aiStack_e1c[iVar5 * 0x24 + 1] = 1;
  aiStack_e1c[iVar5 * 0x24 + 2] = 0;
  aiStack_e1c[iVar5 * 0x24 + 3] = iVar12 + -100;
  if ((this[0x55cda] != (ExynosCameraFrameFactory3aaIspM2M)0x0) &&
     (this[0x55cdc] == (ExynosCameraFrameFactory3aaIspM2M)0x0)) {
    iVar12 = (**(code **)(*(int *)this + 0xb8))(this,2);
    aiStack_e1c[iVar5 * 0x24 + 4] = 2;
    aiStack_e1c[iVar5 * 0x24 + 6] = *(int *)(this + iVar12 * 4 + 0x5378) + -100;
    aiStack_e48[iVar12 * 0x24 + 8] = 4;
    aiStack_e48[iVar12 * 0x24 + 7] = 9;
    aiStack_e48[iVar12 * 0x24 + 5] = 0x32314742;
    *(undefined4 *)(local_e4c + iVar12 * 0x90) = 0;
    aiStack_e48[iVar12 * 0x24] = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
    aiStack_e48[iVar12 * 0x24 + 1] = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
    aiStack_e48[iVar12 * 0x24 + 2] = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
    aiStack_e48[iVar12 * 0x24 + 3] = aiStack_fdc[8];
    aiStack_e48[iVar12 * 0x24 + 4] = aiStack_fdc[7];
    iVar6 = *(int *)(*piVar4 + 0x388);
    aiStack_e1c[iVar12 * 0x24] = 0;
    aiStack_e1c[iVar12 * 0x24 + 1] = 0;
    aiStack_e48[iVar12 * 0x24 + 6] = iVar6;
  }
  iVar12 = (**(code **)(*(int *)this + 0xb8))(this,3);
  aiStack_e1c[iVar5 * 0x24 + 7] = 2;
  aiStack_e1c[iVar5 * 0x24 + 9] = *(int *)(this + iVar12 * 4 + 0x5378) + -100;
  aiStack_e1c[iVar12 * 0x24] = 0;
  aiStack_e1c[iVar12 * 0x24 + 1] = 0;
  aiStack_e48[iVar12 * 0x24 + 5] = 0x32314742;
  *(undefined4 *)(local_e4c + iVar12 * 0x90) = uVar11;
  aiStack_e48[iVar12 * 0x24] = iVar8;
  aiStack_e48[iVar12 * 0x24 + 1] = iVar15;
  aiStack_e48[iVar12 * 0x24 + 2] = iVar17;
  aiStack_e48[iVar12 * 0x24 + 3] = local_ff8;
  aiStack_e48[iVar12 * 0x24 + 4] = local_ff4;
  aiStack_e48[iVar12 * 0x24 + 8] = 4;
  aiStack_e48[iVar12 * 0x24 + 7] = 9;
  local_dd0[iVar12 * 0x24] = (((local_ff8 * 3) / 2 + 0xf) / 0x10) * 0x10;
  aiStack_e48[iVar12 * 0x24 + 6] = *(int *)(*piVar4 + 0x388);
  uVar7 = (**(code **)(**(int **)(this + 0x10c) + 0x1c))
                    (*(int **)(this + 0x10c),local_e4c,local_f48,aiStack_fdc + 0xb);
  if ((int)uVar7 < 0) {
    uVar11 = *(undefined4 *)(this + 4);
    uVar18 = 0x18a;
    iVar3 = DAT_0009f528 + 0x9f2d6;
    iVar13 = DAT_0009f52c + 0x9f2d8;
  }
  else {
    iVar5 = (**(code **)(*(int *)this + 0xb8))(this,4);
    iVar12 = 0;
    do {
      ExynosCameraPipeInfo::operator=(local_e4c + iVar12,aEStack_ee0);
      iVar12 = iVar12 + 0x90;
    } while (iVar12 != 0xe10);
    iVar12 = 0;
    do {
      iVar6 = (**(code **)(**(int **)(this + 0x118) + 0x88))
                        (*(int **)(this + 0x118),iVar12,
                         *(undefined4 *)
                          (this + (int)(
                                       "XXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXX..." /* TRUNCATED STRING LITERAL */
                                       + iVar12 * 4 + 0x3604)));
      if (iVar6 < 0) {
        uVar18 = *(undefined4 *)(this + 4);
        uVar11 = *(undefined4 *)(this + iVar12 * 4 + 0x120f0);
        uVar19 = 0x198;
        iVar3 = DAT_0009f520 + 0x9f302;
        iVar13 = DAT_0009f524 + 0x9f304;
        goto LAB_0009f480;
      }
      local_f48[iVar12] = *(undefined4 *)(this + iVar12 * 4 + 0xd28);
      (aiStack_fdc + 0xb)[iVar12] = *(int *)(this + iVar12 * 4 + 0x1750);
      bVar1 = iVar12 < 0x18;
      iVar12 = iVar12 + 1;
    } while (bVar1);
    uVar11 = 0;
    iVar12 = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
    iVar6 = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
    iVar10 = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
    aiStack_e48[iVar5 * 0x24 + 4] = local_ff4;
    *(undefined4 *)(local_e4c + iVar5 * 0x90) = 0;
    aiStack_e48[iVar5 * 0x24] = iVar12;
    aiStack_e48[iVar5 * 0x24 + 1] = iVar6;
    aiStack_e48[iVar5 * 0x24 + 2] = iVar10;
    aiStack_e48[iVar5 * 0x24 + 3] = local_ff8;
    aiStack_e48[iVar5 * 0x24 + 5] = 0x32314742;
    aiStack_e48[iVar5 * 0x24 + 8] = 4;
    aiStack_e48[iVar5 * 0x24 + 7] = 10;
    local_dd0[iVar5 * 0x24] = (((local_ff8 * 3) / 2 + 0xf) / 0x10) * 0x10;
    aiStack_e48[iVar5 * 0x24 + 6] = *(int *)(*piVar4 + 0x388);
    iVar8 = *(int *)(this + (int)(
                                 "XXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXX..." /* TRUNCATED STRING LITERAL */
                                 + iVar5 * 4 + 0x33c));
    aiStack_e1c[iVar5 * 0x24] = 5;
    aiStack_e1c[iVar5 * 0x24 + 1] = 1;
    aiStack_e1c[iVar5 * 0x24 + 2] = 1;
    aiStack_e1c[iVar5 * 0x24 + 3] = iVar8 + -100;
    iVar8 = (**(code **)(*(int *)this + 0xb8))(this,9);
    aiStack_de8[iVar5 * 0x24] = 2;
    aiStack_de8[iVar5 * 0x24 + 2] =
         *(int *)(this + (int)(
                              "XXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXX..." /* TRUNCATED STRING LITERAL */
                              + iVar8 * 4 + 0x33c)) + -100;
    iVar5 = ExynosCamera1Parameters::getHwPreviewStride(*(ExynosCamera1Parameters **)pEVar9);
    *(undefined4 *)(local_e4c + iVar8 * 0x90) = uVar11;
    aiStack_e48[iVar8 * 0x24] = iVar12;
    aiStack_e48[iVar8 * 0x24 + 1] = iVar6;
    aiStack_e48[iVar8 * 0x24 + 2] = iVar10;
    aiStack_e48[iVar8 * 0x24 + 3] = iVar5;
    aiStack_e48[iVar8 * 0x24 + 7] = 9;
    aiStack_e48[iVar8 * 0x24 + 8] = 4;
    aiStack_e48[iVar8 * 0x24 + 4] = aiStack_fdc[3];
    aiStack_e48[iVar8 * 0x24 + 5] = iVar3;
    local_dd0[iVar8 * 0x24] = aiStack_fdc[4];
    iVar3 = ExynosCamera1Parameters::increaseMaxBufferOfPreview(*(ExynosCamera1Parameters **)pEVar9)
    ;
    if (iVar3 == 1) {
      iVar3 = ExynosCamera1Parameters::getPreviewBufferCount(*(ExynosCamera1Parameters **)pEVar9);
    }
    else {
      iVar3 = *(int *)(*piVar4 + 0x394);
    }
    aiStack_e48[iVar8 * 0x24 + 6] = iVar3;
    aiStack_e1c[iVar8 * 0x24] = 0;
    aiStack_e1c[iVar8 * 0x24 + 1] = 0;
    uVar7 = (**(code **)(**(int **)(this + 0x118) + 0x1c))
                      (*(int **)(this + 0x118),local_e4c,local_f48,aiStack_fdc + 0xb);
    if ((int)uVar7 < 0) {
      uVar11 = *(undefined4 *)(this + 4);
      uVar18 = 0x1dd;
      iVar13 = DAT_0009f51c + 0x9f448;
      iVar3 = DAT_0009f518 + 0x9f44c;
    }
    else {
      iVar3 = (**(code **)(*(int *)this + 0xb8))(this,7);
      iVar5 = 0;
      do {
        ExynosCameraPipeInfo::operator=(local_e4c + iVar5,aEStack_ee0);
        iVar5 = iVar5 + 0x90;
      } while (iVar5 != 0xe10);
      iVar12 = 0;
      do {
        iVar6 = (**(code **)(**(int **)(this + 0x124) + 0x88))
                          (*(int **)(this + 0x124),iVar12,
                           *(undefined4 *)
                            (this + (int)(
                                         "XXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXX..." /* TRUNCATED STRING LITERAL */
                                         + iVar12 * 4 + 0xd0b4)));
        if (iVar6 < 0) {
          uVar18 = *(undefined4 *)(this + 4);
          uVar11 = *(undefined4 *)(this + iVar12 * 4 + 0x1bba0);
          uVar19 = 0x1eb;
          iVar3 = DAT_0009f510 + 0x9f480;
          iVar13 = DAT_0009f514 + 0x9f482;
LAB_0009f480:
          __android_log_print(6,iVar3,iVar13,uVar18,pEVar14,"m_initPipes",uVar19,iVar12,uVar11,iVar6
                             );
          goto LAB_0009f488;
        }
        local_f48[iVar12] = *(undefined4 *)(this + iVar12 * 4 + 0xe54);
        (aiStack_fdc + 0xb)[iVar12] = *(int *)(this + iVar12 * 4 + 0x187c);
        bVar1 = iVar12 < 0x18;
        iVar12 = iVar12 + 1;
      } while (bVar1);
      aiStack_e48[iVar3 * 0x24 + 4] = local_ff4;
      *(undefined4 *)(local_e4c + iVar3 * 0x90) = 0;
      aiStack_e48[iVar3 * 0x24] = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
      aiStack_e48[iVar3 * 0x24 + 1] = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
      aiStack_e48[iVar3 * 0x24 + 2] = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
      aiStack_e48[iVar3 * 0x24 + 3] = local_ff8;
      aiStack_e48[iVar3 * 0x24 + 5] = iVar13;
      aiStack_e48[iVar3 * 0x24 + 8] = 4;
      aiStack_e48[iVar3 * 0x24 + 7] = 10;
      local_dd0[iVar3 * 0x24] = ((local_ff8 + 0xf) / 0x10) * 0x10;
      aiStack_e48[iVar3 * 0x24 + 6] = *(int *)(*piVar4 + 0x38c);
      iVar13 = *(int *)(this + iVar3 * 4 + 0x1893c);
      aiStack_e1c[iVar3 * 0x24] = 0;
      aiStack_e1c[iVar3 * 0x24 + 1] = 1;
      aiStack_e1c[iVar3 * 0x24 + 2] = 2;
      aiStack_e1c[iVar3 * 0x24 + 3] = iVar13 + -100;
      uVar7 = (**(code **)(**(int **)(this + 0x124) + 0x1c))
                        (*(int **)(this + 0x124),local_e4c,local_f48,aiStack_fdc + 0xb);
      if (uVar7 < 0x80000000) goto LAB_0009f488;
      uVar11 = *(undefined4 *)(this + 4);
      uVar18 = 0x205;
      iVar3 = DAT_0009f508 + 0x9f42e;
      iVar13 = DAT_0009f50c + 0x9f432;
    }
  }
  __android_log_print(6,iVar3,iVar13,uVar11,pEVar14,"m_initPipes",uVar18,uVar7);
LAB_0009f488:
  iVar2 = **(int **)(DAT_0009f538 + 0x9f492) - iVar2;
  if (iVar2 == 0) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(iVar2);
}


