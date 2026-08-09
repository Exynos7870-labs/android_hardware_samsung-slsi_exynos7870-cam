/* Function: initPipes   @   000a7abc */
/* Signature: undefined __thiscall initPipes(ExynosCameraFrameFactoryFront * this) */

/* WARNING: Type propagation algorithm not settling */
/* android::ExynosCameraFrameFactoryFront::initPipes() */

void __thiscall
android::ExynosCameraFrameFactoryFront::initPipes(ExynosCameraFrameFactoryFront *this)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  uint uVar5;
  int iVar6;
  ExynosCameraFrameFactoryFront *pEVar7;
  int *piVar8;
  int iVar9;
  undefined4 uVar10;
  int iVar11;
  int iVar12;
  uint uVar13;
  ExynosCameraFrameFactoryFront *pEVar14;
  uint uVar15;
  uint in_fpscr;
  float fVar16;
  int iVar17;
  int iVar18;
  undefined4 uVar19;
  int iVar20;
  undefined4 uVar21;
  int iVar22;
  undefined4 uVar23;
  uint uVar24;
  uint local_10d4;
  uint local_10d0;
  uint auStack_10cc [3];
  int local_10c0;
  int local_10bc;
  undefined4 uStack_10b8;
  int iStack_10b4;
  int iStack_10b0;
  int local_10ac;
  int aiStack_10a8 [12];
  undefined1 auStack_1078 [8];
  undefined4 local_1070;
  uint local_106c;
  undefined4 local_fb0 [26];
  undefined4 local_f48 [26];
  ExynosCameraPipeInfo aEStack_ee0 [144];
  int local_e50 [12];
  int local_e20 [19];
  int local_dd4 [876];
  
  iVar2 = **(int **)(DAT_000a8234 + 0xa7adc);
  pEVar7 = this + 8;
  __android_log_print(4,DAT_000a8244 + 0xa7b02,"[CAM_ID(%d)][%s]-INFO(%s[%d]) IN",
                      *(undefined4 *)(this + 4),pEVar7,"initPipes",0x136);
  uVar10 = 0;
  uVar23 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uVar19 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uVar21 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  iVar3 = 0;
  do {
    __aeabi_memclr8((int)local_e20 + iVar3,0x4c);
    iVar12 = iVar3 + 0x90;
    *(undefined4 *)((int)local_e50 + iVar3 + 0xc) = uVar10;
    *(undefined4 *)((int)local_e50 + iVar3 + 0x10) = uVar23;
    *(undefined4 *)((int)local_e50 + iVar3 + 0x14) = uVar19;
    *(undefined4 *)((int)local_e50 + iVar3 + 0x18) = uVar21;
    *(undefined4 *)((int)local_e50 + iVar3) = uVar10;
    *(undefined4 *)((int)local_e50 + iVar3 + 4) = uVar23;
    *(undefined4 *)((int)local_e50 + iVar3 + 8) = uVar19;
    *(undefined4 *)((int)local_e50 + iVar3 + 0xc) = uVar21;
    *(undefined4 *)((int)local_e50 + iVar3 + 0x2c) = 0;
    *(undefined4 *)((int)local_dd4 + iVar3 + 0x10) = 0;
    *(undefined4 *)((int)local_dd4 + iVar3) = uVar10;
    *(undefined4 *)((int)local_dd4 + iVar3 + 4) = uVar23;
    *(undefined4 *)((int)local_dd4 + iVar3 + 8) = uVar19;
    *(undefined4 *)((int)local_dd4 + iVar3 + 0xc) = uVar21;
    *(undefined4 *)((int)local_e50 + iVar3 + 0x1c) = uVar10;
    *(undefined4 *)((int)local_e50 + iVar3 + 0x20) = uVar23;
    *(undefined4 *)((int)local_e50 + iVar3 + 0x24) = uVar19;
    *(undefined4 *)((int)local_e50 + iVar3 + 0x28) = uVar21;
    iVar3 = iVar12;
  } while (iVar12 != 0xe10);
  __aeabi_memclr8(aEStack_ee0,0x90);
  __aeabi_memset8(local_f48,100,0xff);
  __aeabi_memset8(local_fb0,100,0xff);
  aiStack_10a8[9] = 0;
  aiStack_10a8[10] = 0;
  aiStack_10a8[7] = 0;
  aiStack_10a8[8] = 0;
  aiStack_10a8[5] = 0;
  aiStack_10a8[6] = 0;
  aiStack_10a8[3] = 0;
  aiStack_10a8[4] = 0;
  aiStack_10a8[1] = 0;
  aiStack_10a8[2] = 0;
  local_10ac = 0;
  aiStack_10a8[0] = 0;
  (**(code **)(**(int **)(this + 0x55c88) + 0x40))();
  (**(code **)(**(int **)(this + 0x55c88) + 0xcc))();
  iVar3 = (**(code **)(**(int **)(this + 0x55c88) + 0x60))();
  (**(code **)(**(int **)(this + 0x55c88) + 0x110))();
  piVar4 = (int *)(**(code **)(**(int **)(this + 0x55c88) + 0xb4))();
  auStack_10cc[2] = *(uint *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  local_10c0 = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  local_10bc = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  auStack_10cc[1] = 0;
  uStack_10b8 = auStack_10cc[2];
  iStack_10b4 = local_10c0;
  iStack_10b0 = local_10bc;
  (**(code **)(**(int **)(this + 0x55c88) + 0x48))
            (*(int **)(this + 0x55c88),aiStack_10a8 + 10,aiStack_10a8 + 9);
  (**(code **)(**(int **)(this + 0x55c88) + 0x34))
            (*(int **)(this + 0x55c88),aiStack_10a8 + 8,aiStack_10a8 + 7);
  (**(code **)(**(int **)(this + 0x55c88) + 400))
            (*(int **)(this + 0x55c88),aiStack_10a8 + 6,aiStack_10a8 + 5);
  (**(code **)(**(int **)(this + 0x55c88) + 0x20))
            (*(int **)(this + 0x55c88),aiStack_10a8 + 4,aiStack_10a8 + 3);
  ExynosCamera1Parameters::getMaxPictureSize
            (*(ExynosCamera1Parameters **)(this + 0x55c88),aiStack_10a8 + 2,aiStack_10a8 + 1);
  ExynosCamera1Parameters::getHwPictureSize
            (*(ExynosCamera1Parameters **)(this + 0x55c88),aiStack_10a8,&local_10ac);
  (**(code **)(**(int **)(this + 0x55c88) + 0x54))(*(int **)(this + 0x55c88),auStack_10cc + 1);
  iVar12 = ExynosCamera1Parameters::getHighSpeedRecording
                     (*(ExynosCamera1Parameters **)(this + 0x55c88));
  pEVar14 = this + 0x55c88;
  if (iVar12 != 0) {
    aiStack_10a8[6] = aiStack_10a8[8];
    aiStack_10a8[5] = aiStack_10a8[7];
  }
  iVar12 = DAT_000a826c + 0xa7c7c;
  __android_log_print(4,iVar12,DAT_000a8270 + 0xa7c88,*(undefined4 *)(this + 4),pEVar7,"initPipes",
                      0x16c,aiStack_10a8[10],aiStack_10a8[9],aiStack_10a8[8],aiStack_10a8[7]);
  __android_log_print(4,iVar12,DAT_000a8274 + 0xa7cb4,*(undefined4 *)(this + 4),pEVar7,"initPipes",
                      0x16d,aiStack_10a8[6],aiStack_10a8[5],aiStack_10a8[4],aiStack_10a8[3]);
  __android_log_print(4,iVar12,"[CAM_ID(%d)][%s]-INFO(%s[%d]): HWPictureSize(%dx%d)",
                      *(undefined4 *)(this + 4),pEVar7,"initPipes",0x16e,aiStack_10a8[0],local_10ac)
  ;
  (**(code **)(**(int **)pEVar14 + 0x48))(*(int **)pEVar14,aiStack_10a8 + 10,aiStack_10a8 + 9);
  (**(code **)(**(int **)pEVar14 + 0x34))(*(int **)pEVar14,aiStack_10a8 + 8,aiStack_10a8 + 7);
  __android_log_print(4,iVar12,DAT_000a8318 + 0xa7d1c,*(undefined4 *)(this + 4),pEVar7,"initPipes",
                      0x17b,aiStack_10a8[10],aiStack_10a8[9],aiStack_10a8[8],aiStack_10a8[7]);
  iVar12 = 0;
  do {
    ExynosCameraPipeInfo::operator=((ExynosCameraPipeInfo *)((int)local_e50 + iVar12),aEStack_ee0);
    iVar12 = iVar12 + 0x90;
  } while (iVar12 != 0xe10);
  __aeabi_memclr4(auStack_1078,200);
  ExynosCamera1Parameters::getPreviewFpsRange
            (*(ExynosCamera1Parameters **)pEVar14,auStack_10cc,&local_10d0);
  iVar12 = ExynosCamera1Parameters::getScalableSensorMode(*(ExynosCamera1Parameters **)pEVar14);
  local_1070 = 1;
  aiStack_10a8[0xb] = 9;
  if (iVar12 != 0) {
    local_10d0 = 0x18;
  }
  local_106c = local_10d0;
  __android_log_print(4,DAT_000a82ac + 0xa7d94,DAT_000a82b0 + 0xa7d86,*(undefined4 *)(this + 4),
                      pEVar7,"initPipes",400,local_10d0);
  iVar12 = (**(code **)(*(int *)this + 0xa0))(this,aiStack_10a8 + 0xb,0);
  if (iVar12 < 0) {
    uVar10 = *(undefined4 *)(this + 4);
    iVar11 = DAT_000a8310 + 0xa7eac;
    uVar23 = 0x193;
    iVar3 = DAT_000a830c + 0xa7eb6;
  }
  else {
    local_e50[1] = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
    local_e50[2] = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
    local_e50[3] = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
    local_e50[9] = 4;
    local_e50[0] = 0;
    local_e50[4] = aiStack_10a8[8];
    local_e50[8] = 9;
    local_e50[5] = aiStack_10a8[7];
    local_e50[6] = 0x32314742;
    local_e50[7] = *(undefined4 *)(*piVar4 + 0x380);
    local_e20[0] = 0;
    local_e20[1] = 0;
    local_dd4[0] = (((aiStack_10a8[8] + 9) / 10) * 0x50) / 5;
    iVar12 = (**(code **)(**(int **)(this + 0x108) + 0x18))
                       (*(int **)(this + 0x108),local_e50,this + 0xb98);
    if (iVar12 < 0) {
      uVar10 = *(undefined4 *)(this + 4);
      uVar23 = 0x1b8;
      iVar11 = DAT_000a8308 + 0xa7ed0;
      iVar3 = DAT_000a8304 + 0xa7ed6;
    }
    else {
      local_10d4 = 0;
      iVar12 = ExynosCamera1Parameters::getHighSpeedRecording(*(ExynosCamera1Parameters **)pEVar14);
      if ((iVar12 == 0) &&
         (iVar12 = ExynosCamera1Parameters::getBinningMode(*(ExynosCamera1Parameters **)pEVar14),
         iVar12 == 0)) {
        uVar13 = (**(code **)(**(int **)pEVar14 + 0x6c))();
        uVar24 = local_10d0;
      }
      else {
        uVar13 = 1000;
        uVar24 = local_10d0;
      }
      iVar12 = (**(code **)(**(int **)(this + 0x108) + 0x4c))
                         (*(int **)(this + 0x108),0x9a1034,uVar13);
      if (iVar12 < 0) {
        uVar24 = uVar13;
        __android_log_print(6,DAT_000a82bc + 0xa7ef6,DAT_000a82c0 + 0xa7ef8,
                            *(undefined4 *)(this + 4),pEVar7,"initPipes",0x1cc,uVar13,iVar12);
LAB_000a7efc:
        if (0 < (int)local_10d4) {
          uVar15 = local_10d4 & 0xffff;
          uVar5 = local_10d4 >> 0x10;
          fVar16 = (float)VectorSignedToFloat((int)uVar13 / 1000,(byte)(in_fpscr >> 0x16) & 3);
          __android_log_print(4,DAT_000a82c4 + 0xa7f4c,DAT_000a82c8 + 0xa7f34,
                              *(undefined4 *)(this + 4),pEVar7,"initPipes",0x1db,uVar24,
                              (double)fVar16,uVar5,uVar15);
          ExynosCamera1Parameters::setBnsSize(*(ExynosCamera1Parameters **)pEVar14,uVar5,uVar15);
        }
      }
      else {
        uVar5 = (**(code **)(**(int **)(this + 0x108) + 0x54))
                          (*(int **)(this + 0x108),0x9a1035,&local_10d4);
        if (uVar5 < 0x80000000) goto LAB_000a7efc;
        __android_log_print(6,DAT_000a82b4 + 0xa7e8a,DAT_000a82b8 + 0xa7e8c,
                            *(undefined4 *)(this + 4),pEVar7,"initPipes",0x1d0,uVar5);
        local_10d4 = 0xffffffff;
      }
      iVar12 = (**(code **)(*(int *)this + 0xb8))(this,1);
      iVar11 = 0;
      do {
        ExynosCameraPipeInfo::operator=
                  ((ExynosCameraPipeInfo *)((int)local_e50 + iVar11),aEStack_ee0);
        iVar11 = iVar11 + 0x90;
      } while (iVar11 != 0xe10);
      iVar11 = 0;
      do {
        iVar6 = (**(code **)(**(int **)(this + 0x10c) + 0x88))
                          (*(int **)(this + 0x10c),iVar11,
                           *(undefined4 *)(this + iVar11 * 4 + 0x8640));
        if (iVar6 < 0) {
          __android_log_print(6,DAT_000a82fc + 0xa800e,DAT_000a8300 + 0xa8010,
                              *(undefined4 *)(this + 4),pEVar7,"initPipes",0x1e8,iVar11,
                              *(undefined4 *)(this + iVar11 * 4 + 0x8640),iVar6);
          goto LAB_000a820a;
        }
        local_f48[iVar11] = *(undefined4 *)(this + iVar11 * 4 + 0xbfc);
        local_fb0[iVar11] = *(undefined4 *)(this + iVar11 * 4 + 0x1624);
        bVar1 = iVar11 < 0x18;
        iVar11 = iVar11 + 1;
      } while (bVar1);
      if (this[0x55cd4] == (ExynosCameraFrameFactoryFront)0x0) {
        local_dd4[iVar12 * 0x24] = (((aiStack_10a8[10] + 9) / 10) * 0x50) / 5;
        piVar8 = (int *)(*piVar4 + 0x380);
        iVar11 = aiStack_10a8[10];
        iVar6 = aiStack_10a8[9];
      }
      else {
        piVar8 = (int *)(*piVar4 + 0x388);
        iVar11 = 0x20;
        iVar6 = 0x40;
      }
      iVar17 = 0;
      iVar18 = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
      iVar20 = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
      iVar22 = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
      iVar9 = *piVar8;
      local_e50[iVar12 * 0x24] = 0;
      local_e50[iVar12 * 0x24 + 1] = iVar18;
      local_e50[iVar12 * 0x24 + 2] = iVar20;
      local_e50[iVar12 * 0x24 + 3] = iVar22;
      local_e50[iVar12 * 0x24 + 4] = iVar11;
      local_e50[iVar12 * 0x24 + 5] = iVar6;
      local_e50[iVar12 * 0x24 + 6] = 0x32314742;
      local_e50[iVar12 * 0x24 + 7] = iVar9;
      local_e50[iVar12 * 0x24 + 8] = 10;
      local_e50[iVar12 * 0x24 + 9] = 4;
      iVar11 = *(int *)(this + iVar12 * 4 + 0x5378);
      local_e20[iVar12 * 0x24] = 5;
      local_e20[iVar12 * 0x24 + 1] = 1;
      local_e20[iVar12 * 0x24 + 2] = 0;
      local_e20[iVar12 * 0x24 + 3] = iVar11 + -100;
      iVar11 = (**(code **)(*(int *)this + 0xb8))
                         (this,3,*(code **)(*(int *)this + 0xb8),local_e20 + iVar12 * 0x24 + 3);
      local_e20[iVar12 * 0x24 + 7] = 2;
      local_e20[iVar12 * 0x24 + 9] = *(int *)(this + iVar11 * 4 + 0x53dc) + -100;
      local_e50[iVar11 * 0x24] = iVar17;
      local_e50[iVar11 * 0x24 + 1] = iVar18;
      local_e50[iVar11 * 0x24 + 2] = iVar20;
      local_e50[iVar11 * 0x24 + 3] = iVar22;
      local_e50[iVar11 * 0x24 + 4] = aiStack_10a8[10];
      local_e50[iVar11 * 0x24 + 5] = aiStack_10a8[9];
      local_e50[iVar11 * 0x24 + 6] = 0x32314742;
      local_e50[iVar11 * 0x24 + 8] = 10;
      local_e50[iVar11 * 0x24 + 9] = 4;
      local_e20[iVar11 * 0x24] = 0;
      local_e20[iVar11 * 0x24 + 1] = 0;
      iVar11 = (**(code **)(*(int *)this + 0xb8))(this,4);
      local_e50[iVar11 * 0x24] = iVar17;
      local_e50[iVar11 * 0x24 + 1] = iVar18;
      local_e50[iVar11 * 0x24 + 2] = iVar20;
      local_e50[iVar11 * 0x24 + 3] = iVar22;
      local_e50[iVar11 * 0x24 + 4] = local_10c0;
      local_e50[iVar11 * 0x24 + 6] = 0x32314742;
      local_e50[iVar11 * 0x24 + 8] = 10;
      local_e50[iVar11 * 0x24 + 5] = local_10bc;
      local_dd4[iVar11 * 0x24] = (((local_10c0 * 3) / 2 + 0xf) / 0x10) * 0x10;
      local_e50[iVar11 * 0x24 + 9] = 4;
      local_e50[iVar11 * 0x24 + 7] = *(int *)(*piVar4 + 0x388);
      iVar6 = *(int *)(this + iVar11 * 4 + 0x53dc);
      local_e20[iVar11 * 0x24] = 0;
      local_e20[iVar11 * 0x24 + 1] = 1;
      local_e20[iVar11 * 0x24 + 2] = 1;
      local_e20[iVar11 * 0x24 + 3] = iVar6 + -100;
      iVar11 = (**(code **)(*(int *)this + 0xb8))(this,5);
      local_e20[iVar12 * 0x24 + 4] = 2;
      local_e20[iVar12 * 0x24 + 6] = *(int *)(this + iVar11 * 4 + 0x5378) + -100;
      local_e50[iVar11 * 0x24] = iVar17;
      local_e50[iVar11 * 0x24 + 1] = iVar18;
      local_e50[iVar11 * 0x24 + 2] = iVar20;
      local_e50[iVar11 * 0x24 + 3] = iVar22;
      local_e50[iVar11 * 0x24 + 4] = local_10c0;
      local_dd4[iVar11 * 0x24] = local_10c0;
      local_e50[iVar11 * 0x24 + 5] = local_10bc;
      local_e50[iVar11 * 0x24 + 6] = iVar3;
      local_e50[iVar11 * 0x24 + 9] = 4;
      local_e50[iVar11 * 0x24 + 8] = 9;
      iVar3 = *(int *)(*piVar4 + 0x38c);
      local_e20[iVar11 * 0x24] = 0;
      local_e20[iVar11 * 0x24 + 1] = 0;
      local_e50[iVar11 * 0x24 + 7] = iVar3;
      iVar12 = (**(code **)(**(int **)(this + 0x10c) + 0x1c))
                         (*(int **)(this + 0x10c),local_e50,local_f48,local_fb0);
      uVar10 = *(undefined4 *)(this + 4);
      if (-1 < iVar12) {
        __android_log_print(4,DAT_000a82cc + 0xa81d8,"[CAM_ID(%d)][%s]-INFO(%s[%d]) OUT",uVar10,
                            pEVar7,"initPipes",0x265);
        *(undefined4 *)(this + 0x55c90) = 0;
        goto LAB_000a820a;
      }
      uVar23 = 0x260;
      iVar3 = DAT_000a82f4 + 0xa8200;
      iVar11 = DAT_000a82f8 + 0xa8202;
    }
  }
  __android_log_print(6,iVar3,iVar11,uVar10,pEVar7,"initPipes",uVar23,iVar12);
LAB_000a820a:
  iVar2 = **(int **)(DAT_000a8314 + 0xa8214) - iVar2;
  if (iVar2 == 0) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(iVar2);
}


