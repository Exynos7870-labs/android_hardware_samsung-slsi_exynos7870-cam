/* Function: m_initPipes   @   000a2af4 */
/* Signature: undefined __thiscall m_initPipes(ExynosCameraFrameFactory3aaIspOtfTpu * this) */

/* android::ExynosCameraFrameFactory3aaIspOtfTpu::m_initPipes() */

void __thiscall
android::ExynosCameraFrameFactory3aaIspOtfTpu::m_initPipes
          (ExynosCameraFrameFactory3aaIspOtfTpu *this)

{
  bool bVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  undefined4 uVar7;
  uint uVar8;
  int iVar9;
  ExynosCameraFrameFactory3aaIspOtfTpu *pEVar10;
  int *piVar11;
  int iVar12;
  undefined4 uVar13;
  int iVar14;
  int iVar15;
  ExynosCameraFrameFactory3aaIspOtfTpu *pEVar16;
  int iVar17;
  undefined4 uVar18;
  int iVar19;
  undefined4 uVar20;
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
  int aiStack_e1c [19];
  int local_dd0 [875];
  
  pEVar16 = this + 8;
  iVar9 = **(int **)(DAT_000a3170 + 0xa2b16);
  __android_log_print(4,DAT_000a3180 + 0xa2b36,DAT_000a3184 + 0xa2b28,*(undefined4 *)(this + 4),
                      pEVar16,"m_initPipes",0xca);
  uVar7 = 0;
  uVar13 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uVar20 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uVar18 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  iVar2 = 0;
  do {
    __aeabi_memclr4((int)aiStack_e1c + iVar2,0x4c);
    iVar14 = iVar2 + 0x90;
    *(undefined4 *)((int)aiStack_e48 + iVar2 + 8) = uVar7;
    *(undefined4 *)((int)aiStack_e48 + iVar2 + 0xc) = uVar13;
    *(undefined4 *)((int)aiStack_e48 + iVar2 + 0x10) = uVar20;
    *(undefined4 *)((int)aiStack_e48 + iVar2 + 0x14) = uVar18;
    *(undefined4 *)(local_e4c + iVar2) = uVar7;
    *(undefined4 *)((int)aiStack_e48 + iVar2) = uVar13;
    *(undefined4 *)((int)aiStack_e48 + iVar2 + 4) = uVar20;
    *(undefined4 *)((int)aiStack_e48 + iVar2 + 8) = uVar18;
    *(undefined4 *)((int)aiStack_e48 + iVar2 + 0x28) = 0;
    *(undefined4 *)((int)local_dd0 + iVar2 + 0x10) = 0;
    *(undefined4 *)((int)local_dd0 + iVar2) = uVar7;
    *(undefined4 *)((int)local_dd0 + iVar2 + 4) = uVar13;
    *(undefined4 *)((int)local_dd0 + iVar2 + 8) = uVar20;
    *(undefined4 *)((int)local_dd0 + iVar2 + 0xc) = uVar18;
    *(undefined4 *)((int)aiStack_e48 + iVar2 + 0x18) = uVar7;
    *(undefined4 *)((int)aiStack_e48 + iVar2 + 0x1c) = uVar13;
    *(undefined4 *)((int)aiStack_e48 + iVar2 + 0x20) = uVar20;
    *(undefined4 *)((int)aiStack_e48 + iVar2 + 0x24) = uVar18;
    iVar2 = iVar14;
  } while (iVar14 != 0xe10);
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
  iVar2 = (**(code **)(**(int **)(this + 0x55c88) + 0x40))();
  (**(code **)(**(int **)(this + 0x55c88) + 0xcc))();
  iVar14 = (**(code **)(**(int **)(this + 0x55c88) + 0x60))();
  piVar3 = (int *)(**(code **)(**(int **)(this + 0x55c88) + 0xb4))();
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
  iVar4 = ExynosCamera1Parameters::getHighSpeedRecording
                    (*(ExynosCamera1Parameters **)(this + 0x55c88));
  pEVar10 = this + 0x55c88;
  if (iVar4 != 0) {
    aiStack_fdc[6] = aiStack_fdc[8];
    aiStack_fdc[5] = aiStack_fdc[7];
  }
  iVar4 = DAT_000a3188 + 0xa2c74;
  __android_log_print(4,iVar4,DAT_000a318c + 0xa2c88,*(undefined4 *)(this + 4),pEVar16,"m_initPipes"
                      ,0xff,aiStack_fdc[10],aiStack_fdc[9],aiStack_fdc[8],aiStack_fdc[7]);
  __android_log_print(4,iVar4,DAT_000a3190 + 0xa2cb4,*(undefined4 *)(this + 4),pEVar16,"m_initPipes"
                      ,0x100,aiStack_fdc[6],aiStack_fdc[5],aiStack_fdc[4],aiStack_fdc[3]);
  __android_log_print(4,iVar4,"[CAM_ID(%d)][%s]-INFO(%s[%d]): HWPictureSize(%dx%d)",
                      *(undefined4 *)(this + 4),pEVar16,"m_initPipes",0x101,aiStack_fdc[0],local_fe0
                     );
  iVar4 = (**(code **)(*(int *)this + 0xb8))(this,1);
  iVar15 = 0;
  do {
    ExynosCameraPipeInfo::operator=(local_e4c + iVar15,aEStack_ee0);
    iVar15 = iVar15 + 0x90;
  } while (iVar15 != 0xe10);
  iVar15 = 0;
  do {
    iVar5 = (**(code **)(**(int **)(this + 0x10c) + 0x88))
                      (*(int **)(this + 0x10c),iVar15,*(undefined4 *)(this + iVar15 * 4 + 0x8640));
    if (iVar5 < 0) {
      uVar13 = *(undefined4 *)(this + 4);
      uVar7 = *(undefined4 *)(this + iVar15 * 4 + 0x8640);
      uVar20 = 0x10c;
      iVar2 = DAT_000a3218 + 0xa2da0;
      iVar14 = DAT_000a321c + 0xa2da6;
      goto LAB_000a30d8;
    }
    local_f48[iVar15] = *(undefined4 *)(this + iVar15 * 4 + 0xbfc);
    aiStack_fdc[iVar15 + 0xb] = *(int *)(this + iVar15 * 4 + 0x1624);
    bVar1 = iVar15 < 0x18;
    iVar15 = iVar15 + 1;
  } while (bVar1);
  if (this[0x55cd4] == (ExynosCameraFrameFactory3aaIspOtfTpu)0x0) {
    local_dd0[iVar4 * 0x24] = (((aiStack_fdc[10] + 9) / 10) * 0x50) / 5;
    piVar11 = (int *)(*piVar3 + 0x380);
    iVar15 = aiStack_fdc[10];
    iVar5 = aiStack_fdc[9];
  }
  else {
    piVar11 = (int *)(*piVar3 + 0x388);
    iVar15 = 0x20;
    iVar5 = 0x40;
  }
  uVar7 = 0;
  iVar17 = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  iVar6 = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  iVar19 = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  iVar12 = *piVar11;
  *(undefined4 *)(local_e4c + iVar4 * 0x90) = 0;
  aiStack_e48[iVar4 * 0x24] = iVar17;
  aiStack_e48[iVar4 * 0x24 + 1] = iVar6;
  aiStack_e48[iVar4 * 0x24 + 2] = iVar19;
  aiStack_e48[iVar4 * 0x24 + 3] = iVar15;
  aiStack_e48[iVar4 * 0x24 + 4] = iVar5;
  aiStack_e48[iVar4 * 0x24 + 5] = 0x32314742;
  aiStack_e48[iVar4 * 0x24 + 6] = iVar12;
  aiStack_e48[iVar4 * 0x24 + 7] = 10;
  aiStack_e48[iVar4 * 0x24 + 8] = 4;
  iVar15 = *(int *)(this + iVar4 * 4 + 0x5378);
  aiStack_e1c[iVar4 * 0x24] = 5;
  aiStack_e1c[iVar4 * 0x24 + 1] = 1;
  aiStack_e1c[iVar4 * 0x24 + 2] = 0;
  aiStack_e1c[iVar4 * 0x24 + 3] = iVar15 + -100;
  if ((this[0x55cda] != (ExynosCameraFrameFactory3aaIspOtfTpu)0x0) &&
     (this[0x55cdc] == (ExynosCameraFrameFactory3aaIspOtfTpu)0x0)) {
    iVar15 = (**(code **)(*(int *)this + 0xb8))(this,2);
    aiStack_e1c[iVar4 * 0x24 + 4] = 2;
    aiStack_e1c[iVar4 * 0x24 + 6] = *(int *)(this + iVar15 * 4 + 0x5378) + -100;
    aiStack_e48[iVar15 * 0x24 + 8] = 4;
    aiStack_e48[iVar15 * 0x24 + 7] = 9;
    aiStack_e48[iVar15 * 0x24 + 5] = 0x32314742;
    *(undefined4 *)(local_e4c + iVar15 * 0x90) = 0;
    aiStack_e48[iVar15 * 0x24] = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
    aiStack_e48[iVar15 * 0x24 + 1] = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
    aiStack_e48[iVar15 * 0x24 + 2] = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
    aiStack_e48[iVar15 * 0x24 + 3] = aiStack_fdc[8];
    aiStack_e48[iVar15 * 0x24 + 4] = aiStack_fdc[7];
    iVar5 = *(int *)(*piVar3 + 0x388);
    aiStack_e1c[iVar15 * 0x24] = 0;
    aiStack_e1c[iVar15 * 0x24 + 1] = 0;
    aiStack_e48[iVar15 * 0x24 + 6] = iVar5;
  }
  iVar15 = (**(code **)(*(int *)this + 0xb8))(this,3);
  aiStack_e1c[iVar4 * 0x24 + 7] = 2;
  aiStack_e1c[iVar4 * 0x24 + 9] = *(int *)(this + iVar15 * 4 + 0x53dc) + -100;
  aiStack_e1c[iVar15 * 0x24] = 0;
  aiStack_e1c[iVar15 * 0x24 + 1] = 0;
  iVar15 = (**(code **)(*(int *)this + 0xb8))(this,4);
  iVar5 = *(int *)(this + iVar15 * 4 + 0x53dc);
  aiStack_e1c[iVar15 * 0x24] = 0;
  aiStack_e1c[iVar15 * 0x24 + 1] = 1;
  aiStack_e1c[iVar15 * 0x24 + 2] = 1;
  aiStack_e1c[iVar15 * 0x24 + 3] = iVar5 + -100;
  iVar15 = (**(code **)(*(int *)this + 0xb8))(this,6);
  aiStack_e1c[iVar4 * 0x24 + 10] = 2;
  aiStack_e1c[iVar4 * 0x24 + 0xc] = *(int *)(this + iVar15 * 4 + 0x5378) + -100;
  *(undefined4 *)(local_e4c + iVar15 * 0x90) = uVar7;
  aiStack_e48[iVar15 * 0x24] = iVar17;
  aiStack_e48[iVar15 * 0x24 + 1] = iVar6;
  aiStack_e48[iVar15 * 0x24 + 2] = iVar19;
  aiStack_e48[iVar15 * 0x24 + 3] = local_ff8;
  local_dd0[iVar15 * 0x24] = local_ff8;
  aiStack_e48[iVar15 * 0x24 + 4] = local_ff4;
  aiStack_e48[iVar15 * 0x24 + 5] = iVar14;
  aiStack_e48[iVar15 * 0x24 + 8] = 4;
  aiStack_e48[iVar15 * 0x24 + 7] = 9;
  iVar4 = *(int *)(*piVar3 + 0x38c);
  aiStack_e1c[iVar15 * 0x24] = 0;
  aiStack_e1c[iVar15 * 0x24 + 1] = 0;
  aiStack_e48[iVar15 * 0x24 + 6] = iVar4;
  iVar4 = (**(code **)(**(int **)(this + 0x10c) + 0x1c))
                    (*(int **)(this + 0x10c),local_e4c,local_f48);
  if (iVar4 < 0) {
    __android_log_print(6,DAT_000a3210 + 0xa30a2,DAT_000a3214 + 0xa30a4,*(undefined4 *)(this + 4),
                        pEVar16,"m_initPipes",0x182,iVar4);
  }
  else {
    iVar4 = (**(code **)(*(int *)this + 0xb8))(this,7);
    iVar15 = 0;
    do {
      ExynosCameraPipeInfo::operator=(local_e4c + iVar15,aEStack_ee0);
      iVar15 = iVar15 + 0x90;
    } while (iVar15 != 0xe10);
    iVar15 = 0;
    do {
      iVar5 = (**(code **)(**(int **)(this + 0x124) + 0x88))
                        (*(int **)(this + 0x124),iVar15,
                         *(undefined4 *)
                          (this + (int)(
                                       "XXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXX..." /* TRUNCATED STRING LITERAL */
                                       + iVar15 * 4 + 0xd0b4)));
      if (iVar5 < 0) {
        uVar13 = *(undefined4 *)(this + 4);
        uVar7 = *(undefined4 *)(this + iVar15 * 4 + 0x1bba0);
        uVar20 = 400;
        iVar2 = DAT_000a3208 + 0xa30d8;
        iVar14 = DAT_000a320c + 0xa30da;
LAB_000a30d8:
        __android_log_print(6,iVar2,iVar14,uVar13,pEVar16,"m_initPipes",uVar20,iVar15,uVar7,iVar5);
        goto LAB_000a30e4;
      }
      local_f48[iVar15] = *(undefined4 *)(this + iVar15 * 4 + 0xe54);
      aiStack_fdc[iVar15 + 0xb] = *(int *)(this + iVar15 * 4 + 0x187c);
      bVar1 = iVar15 < 0x18;
      iVar15 = iVar15 + 1;
    } while (bVar1);
    uVar7 = 0;
    iVar15 = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
    iVar5 = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
    iVar17 = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
    aiStack_e48[iVar4 * 0x24 + 4] = local_ff4;
    *(undefined4 *)(local_e4c + iVar4 * 0x90) = 0;
    aiStack_e48[iVar4 * 0x24] = iVar15;
    aiStack_e48[iVar4 * 0x24 + 1] = iVar5;
    aiStack_e48[iVar4 * 0x24 + 2] = iVar17;
    aiStack_e48[iVar4 * 0x24 + 3] = local_ff8;
    aiStack_e48[iVar4 * 0x24 + 5] = iVar14;
    aiStack_e48[iVar4 * 0x24 + 8] = 4;
    aiStack_e48[iVar4 * 0x24 + 7] = 10;
    local_dd0[iVar4 * 0x24] = ((local_ff8 + 0xf) / 0x10) * 0x10;
    aiStack_e48[iVar4 * 0x24 + 6] = *(int *)(*piVar3 + 0x38c);
    iVar14 = *(int *)(this + iVar4 * 4 + 0x188d8);
    aiStack_e1c[iVar4 * 0x24] = 5;
    aiStack_e1c[iVar4 * 0x24 + 1] = 1;
    aiStack_e1c[iVar4 * 0x24 + 2] = 2;
    aiStack_e1c[iVar4 * 0x24 + 3] = iVar14 + -100;
    iVar14 = (**(code **)(*(int *)this + 0xb8))(this,9);
    iVar6 = ExynosCamera1Parameters::getHwPreviewStride(*(ExynosCamera1Parameters **)pEVar10);
    *(undefined4 *)(local_e4c + iVar14 * 0x90) = uVar7;
    aiStack_e48[iVar14 * 0x24] = iVar15;
    aiStack_e48[iVar14 * 0x24 + 1] = iVar5;
    aiStack_e48[iVar14 * 0x24 + 2] = iVar17;
    aiStack_e48[iVar14 * 0x24 + 3] = iVar6;
    aiStack_e48[iVar14 * 0x24 + 7] = 9;
    aiStack_e48[iVar14 * 0x24 + 8] = 4;
    aiStack_e48[iVar14 * 0x24 + 4] = aiStack_fdc[3];
    aiStack_e48[iVar14 * 0x24 + 5] = iVar2;
    local_dd0[iVar14 * 0x24] = aiStack_fdc[4];
    iVar2 = ExynosCamera1Parameters::increaseMaxBufferOfPreview
                      (*(ExynosCamera1Parameters **)pEVar10);
    if (iVar2 == 1) {
      iVar2 = ExynosCamera1Parameters::getPreviewBufferCount(*(ExynosCamera1Parameters **)pEVar10);
    }
    else {
      iVar2 = *(int *)(*piVar3 + 0x394);
    }
    aiStack_e48[iVar14 * 0x24 + 6] = iVar2;
    aiStack_e1c[iVar4 * 0x24 + 0xd] = 2;
    aiStack_e1c[iVar4 * 0x24 + 0xf] = *(int *)(this + iVar14 * 4 + 0x188d8) + -100;
    aiStack_e1c[iVar14 * 0x24] = 0;
    aiStack_e1c[iVar14 * 0x24 + 1] = 0;
    uVar8 = (**(code **)(**(int **)(this + 0x124) + 0x1c))
                      (*(int **)(this + 0x124),local_e4c,local_f48,aiStack_fdc + 0xb);
    if (0x7fffffff < uVar8) {
      __android_log_print(6,DAT_000a31c8 + 0xa3166,
                          "[CAM_ID(%d)][%s]-ERR(%s[%d]):DIS setupPipe fail, ret(%d)",
                          *(undefined4 *)(this + 4),pEVar16,"m_initPipes",0x1c6,uVar8);
    }
  }
LAB_000a30e4:
  iVar9 = **(int **)(DAT_000a3220 + 0xa30ec) - iVar9;
  if (iVar9 == 0) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(iVar9);
}


