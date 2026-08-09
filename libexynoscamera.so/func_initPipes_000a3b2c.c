/* Function: initPipes   @   000a3b2c */
/* Signature: undefined __thiscall initPipes(ExynosCameraFrameReprocessingFactory * this) */

/* android::ExynosCameraFrameReprocessingFactory::initPipes() */

void __thiscall
android::ExynosCameraFrameReprocessingFactory::initPipes(ExynosCameraFrameReprocessingFactory *this)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int *piVar7;
  uint uVar8;
  char *pcVar9;
  undefined4 uVar10;
  ExynosCameraFrameReprocessingFactory *pEVar11;
  int iVar12;
  int iVar13;
  int iVar14;
  int iVar15;
  uint uVar16;
  ExynosCameraFrameReprocessingFactory *pEVar17;
  int iVar18;
  undefined4 uVar19;
  undefined4 uVar20;
  undefined4 uVar21;
  int local_f20;
  int local_f1c;
  int local_f18;
  int local_f14;
  int local_f10;
  int local_f0c;
  undefined4 local_f08;
  undefined4 uStack_f04;
  undefined4 local_f00;
  undefined4 uStack_efc;
  undefined4 local_ef8;
  undefined4 uStack_ef4;
  int local_ef0;
  int iStack_eec;
  int local_ee8;
  int iStack_ee4;
  ExynosCameraPipeInfo aEStack_ee0 [148];
  ExynosCameraPipeInfo local_e4c [4];
  int aiStack_e48 [11];
  uint auStack_e1c [4];
  undefined4 local_e0c;
  int local_e04;
  undefined4 local_df4;
  int local_dec;
  undefined4 local_dd0 [869];
  int local_3c;
  
  pEVar17 = this + 8;
  local_3c = **(int **)(DAT_000a42f8 + 0xa3b4c);
  __android_log_print(4,DAT_000a4308 + 0xa3b58,DAT_000a430c + 0xa3b5a,*(undefined4 *)(this + 4),
                      pEVar17,"initPipes",0x8f);
  uVar10 = 0;
  uVar21 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uVar19 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uVar20 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  iVar12 = 0;
  do {
    __aeabi_memclr4((int)auStack_e1c + iVar12,0x4c);
    iVar13 = iVar12 + 0x90;
    *(undefined4 *)((int)aiStack_e48 + iVar12 + 8) = uVar10;
    *(undefined4 *)((int)aiStack_e48 + iVar12 + 0xc) = uVar21;
    *(undefined4 *)((int)aiStack_e48 + iVar12 + 0x10) = uVar19;
    *(undefined4 *)((int)aiStack_e48 + iVar12 + 0x14) = uVar20;
    *(undefined4 *)(local_e4c + iVar12) = uVar10;
    *(undefined4 *)((int)aiStack_e48 + iVar12) = uVar21;
    *(undefined4 *)((int)aiStack_e48 + iVar12 + 4) = uVar19;
    *(undefined4 *)((int)aiStack_e48 + iVar12 + 8) = uVar20;
    *(undefined4 *)((int)aiStack_e48 + iVar12 + 0x28) = 0;
    *(undefined4 *)((int)local_dd0 + iVar12 + 0x10) = 0;
    *(undefined4 *)((int)local_dd0 + iVar12) = uVar10;
    *(undefined4 *)((int)local_dd0 + iVar12 + 4) = uVar21;
    *(undefined4 *)((int)local_dd0 + iVar12 + 8) = uVar19;
    *(undefined4 *)((int)local_dd0 + iVar12 + 0xc) = uVar20;
    *(undefined4 *)((int)aiStack_e48 + iVar12 + 0x18) = uVar10;
    *(undefined4 *)((int)aiStack_e48 + iVar12 + 0x1c) = uVar21;
    *(undefined4 *)((int)aiStack_e48 + iVar12 + 0x20) = uVar19;
    *(undefined4 *)((int)aiStack_e48 + iVar12 + 0x24) = uVar20;
    iVar12 = iVar13;
  } while (iVar13 != 0xe10);
  __aeabi_memclr8(aEStack_ee0,0x90);
  local_ee8 = 0;
  iStack_ee4 = 0;
  local_ef0 = 0;
  iStack_eec = 0;
  local_ef8 = 0;
  uStack_ef4 = 0;
  local_f00 = 0;
  uStack_efc = 0;
  local_f08 = 0;
  uStack_f04 = 0;
  local_f10 = 0;
  local_f0c = 0;
  local_f18 = 0;
  local_f14 = 0;
  local_f20 = 0;
  local_f1c = 0;
  ExynosCamera1Parameters::getBayerFormat(*(ExynosCamera1Parameters **)(this + 0x55c88),0xc9);
  ExynosCamera1Parameters::getPreviewFormat(*(ExynosCamera1Parameters **)(this + 0x55c88));
  iVar13 = (**(code **)(**(int **)(this + 0x55c88) + 0xcc))();
  piVar1 = (int *)(**(code **)(**(int **)(this + 0x55c88) + 0xb4))();
  __aeabi_memclr8(aEStack_ee0,0x90);
  (**(code **)(**(int **)(this + 0x55c88) + 0x34))(*(int **)(this + 0x55c88),&iStack_ee4,&local_ee8)
  ;
  (**(code **)(**(int **)(this + 0x55c88) + 400))(*(int **)(this + 0x55c88),&uStack_efc,&local_f00);
  (**(code **)(**(int **)(this + 0x55c88) + 0x20))(*(int **)(this + 0x55c88),&uStack_f04,&local_f08)
  ;
  ExynosCamera1Parameters::getMaxPictureSize
            (*(ExynosCamera1Parameters **)(this + 0x55c88),&local_f0c,&local_f10);
  ExynosCamera1Parameters::getHwPictureSize
            (*(ExynosCamera1Parameters **)(this + 0x55c88),&local_f14,&local_f18);
  ExynosCamera1Parameters::getPreviewSize
            (*(ExynosCamera1Parameters **)(this + 0x55c88),&iStack_eec,&local_ef0);
  (**(code **)(**(int **)(this + 0x55c88) + 0x24))(*(int **)(this + 0x55c88),&uStack_ef4,&local_ef8)
  ;
  ExynosCamera1Parameters::getMaxThumbnailSize
            (*(ExynosCamera1Parameters **)(this + 0x55c88),&local_f1c,&local_f20);
  iVar15 = DAT_000a4310 + 0xa3c88;
  __android_log_print(4,iVar15,DAT_000a4314 + 0xa3c9a,*(undefined4 *)(this + 4),pEVar17,"initPipes",
                      0xc0,uStack_efc,local_f00,uStack_f04,local_f08);
  __android_log_print(4,iVar15,DAT_000a4318 + 0xa3cc0,*(undefined4 *)(this + 4),pEVar17,"initPipes",
                      0xc1,local_f0c,local_f10,local_f14,local_f18);
  __android_log_print(4,iVar15,DAT_000a431c + 0xa3ce6,*(undefined4 *)(this + 4),pEVar17,"initPipes",
                      0xc2,iStack_eec,local_ef0,uStack_ef4,local_ef8);
  iVar12 = local_f20;
  __android_log_print(4,iVar15,"[CAM_ID(%d)][%s]-INFO(%s[%d]): MaxThumbnailSize(%dx%d)",
                      *(undefined4 *)(this + 4),pEVar17,"initPipes",0xc3,local_f1c,local_f20);
  pEVar11 = this + 0x55c88;
  iVar15 = ExynosCamera1Parameters::getPerFrameInfoReprocessingPure3AA
                     (*(ExynosCamera1Parameters **)(this + 0x55c88));
  if (iVar15 == 0) {
    if (this[0x55cdc] != (ExynosCameraFrameReprocessingFactory)0x0) {
      iVar18 = (**(code **)(*(int *)this + 0xb8))(this,0xc9);
      iVar2 = ExynosCamera1Parameters::getBayerFormat(*(ExynosCamera1Parameters **)pEVar11,0xc9);
      iVar14 = iStack_ee4;
      iVar5 = local_ee8;
      uVar10 = getBayerLineSize(iStack_ee4,iVar2);
      local_dd0[iVar18 * 0x24] = uVar10;
      uVar10 = 0;
      iVar15 = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
      iVar6 = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
      iVar4 = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
      iVar3 = *(int *)(*piVar1 + 0x380);
      *(undefined4 *)(local_e4c + iVar18 * 0x90) = 0;
      aiStack_e48[iVar18 * 0x24] = iVar15;
      aiStack_e48[iVar18 * 0x24 + 1] = iVar6;
      aiStack_e48[iVar18 * 0x24 + 2] = iVar4;
      aiStack_e48[iVar18 * 0x24 + 3] = iVar14;
      aiStack_e48[iVar18 * 0x24 + 4] = iVar5;
      aiStack_e48[iVar18 * 0x24 + 5] = iVar2;
      aiStack_e48[iVar18 * 0x24 + 6] = iVar3;
      aiStack_e48[iVar18 * 0x24 + 7] = 10;
      aiStack_e48[iVar18 * 0x24 + 8] = 4;
      iVar5 = *(int *)(this + iVar18 * 4 + 0x5378);
      auStack_e1c[iVar18 * 0x24] = 5;
      auStack_e1c[iVar18 * 0x24 + 1] = 1;
      auStack_e1c[iVar18 * 0x24 + 2] = 0;
      auStack_e1c[iVar18 * 0x24 + 3] = iVar5 - 100;
      iVar18 = (**(code **)(*(int *)this + 0xb8))(this,0xcb);
      iVar2 = ExynosCamera1Parameters::getBayerFormat(*(ExynosCamera1Parameters **)pEVar11,0xcb);
      iVar14 = local_f14;
      iVar5 = local_f18;
      uVar21 = getBayerLineSize(local_f14,iVar2);
      local_dd0[iVar18 * 0x24] = uVar21;
      iVar3 = *(int *)(*piVar1 + 0x39c);
      *(undefined4 *)(local_e4c + iVar18 * 0x90) = uVar10;
      aiStack_e48[iVar18 * 0x24] = iVar15;
      aiStack_e48[iVar18 * 0x24 + 1] = iVar6;
      aiStack_e48[iVar18 * 0x24 + 2] = iVar4;
      aiStack_e48[iVar18 * 0x24 + 3] = iVar14;
      aiStack_e48[iVar18 * 0x24 + 4] = iVar5;
      aiStack_e48[iVar18 * 0x24 + 5] = iVar2;
      aiStack_e48[iVar18 * 0x24 + 6] = iVar3;
      aiStack_e48[iVar18 * 0x24 + 7] = 9;
      aiStack_e48[iVar18 * 0x24 + 8] = 4;
      local_e0c = 2;
      local_e04 = *(int *)(this + iVar18 * 4 + 0x5378) + -100;
      if (this[0x55cd5] == (ExynosCameraFrameReprocessingFactory)0x0) {
        iVar15 = (**(code **)(**(int **)(this + 0x10c) + 0x18))
                           (*(int **)(this + 0x10c),local_e4c,this + 0xbfc);
        if (iVar15 != 0) {
          uVar10 = *(undefined4 *)(this + 4);
          uVar21 = 0x108;
          pcVar9 = "[CAM_ID(%d)][%s]-ERR(%s[%d]):3AA setupPipe fail, ret(%d)";
          iVar13 = DAT_000a4358 + 0xa3e4e;
          goto LAB_000a4272;
        }
        iVar15 = 0;
        do {
          ExynosCameraPipeInfo::operator=(local_e4c + iVar15,aEStack_ee0);
          iVar15 = iVar15 + 0x90;
        } while (iVar15 != 0xe10);
      }
LAB_000a3eaa:
      if ((this[0x55cdc] == (ExynosCameraFrameReprocessingFactory)0x0) ||
         (this[0x55cd5] == (ExynosCameraFrameReprocessingFactory)0x0)) {
        uVar16 = 0xcc;
        iVar4 = (**(code **)(*(int *)this + 0xb8))(this,0xcc);
        iVar5 = ExynosCamera1Parameters::getBayerFormat(*(ExynosCamera1Parameters **)pEVar11,0xcc);
        iVar6 = local_f14;
        iVar15 = local_f18;
        uVar10 = getBayerLineSize(local_f14,iVar5);
        local_dd0[iVar4 * 0x24] = uVar10;
        uVar8 = (uint)(byte)this[0x55cdc];
        piVar7 = (int *)(*piVar1 + 0x380);
        if (uVar8 != 0) {
          piVar7 = (int *)(*piVar1 + 0x39c);
        }
        iVar14 = *piVar7;
        *(undefined4 *)(local_e4c + iVar4 * 0x90) = 0;
        aiStack_e48[iVar4 * 0x24] = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
        aiStack_e48[iVar4 * 0x24 + 1] = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
        aiStack_e48[iVar4 * 0x24 + 2] = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
        aiStack_e48[iVar4 * 0x24 + 3] = iVar6;
        aiStack_e48[iVar4 * 0x24 + 4] = iVar15;
        aiStack_e48[iVar4 * 0x24 + 5] = iVar5;
        aiStack_e48[iVar4 * 0x24 + 6] = iVar14;
        aiStack_e48[iVar4 * 0x24 + 7] = 10;
        aiStack_e48[iVar4 * 0x24 + 8] = 4;
        iVar15 = *(int *)(this + iVar4 * 4 + 0xee28);
        auStack_e1c[iVar4 * 0x24] = 5;
        auStack_e1c[iVar4 * 0x24 + 1] = 1;
        auStack_e1c[iVar4 * 0x24 + 2] = uVar8;
        auStack_e1c[iVar4 * 0x24 + 3] = iVar15 - 100;
      }
      else {
        uVar16 = 0xc9;
      }
      iVar14 = (**(code **)(*(int *)this + 0xb8))(this,0xcd);
      iVar5 = *(int *)(*piVar1 + 0x39c);
      uVar10 = 0;
      iVar15 = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
      iVar6 = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
      iVar4 = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
      aiStack_e48[iVar14 * 0x24 + 4] = local_f18;
      *(undefined4 *)(local_e4c + iVar14 * 0x90) = 0;
      aiStack_e48[iVar14 * 0x24] = iVar15;
      aiStack_e48[iVar14 * 0x24 + 1] = iVar6;
      aiStack_e48[iVar14 * 0x24 + 2] = iVar4;
      aiStack_e48[iVar14 * 0x24 + 3] = local_f14;
      aiStack_e48[iVar14 * 0x24 + 8] = 4;
      uVar8 = (uVar16 % 100) % 0x1a;
      aiStack_e48[iVar14 * 0x24 + 7] = 9;
      aiStack_e48[iVar14 * 0x24 + 5] = iVar13;
      aiStack_e48[iVar14 * 0x24 + 6] = iVar5;
      iVar5 = uVar8 * 0x3390 + 0x1fe8;
      local_e0c = 2;
      local_e04 = *(int *)(this + iVar14 * 4 + iVar5) + -100;
      iVar14 = (**(code **)(*(int *)this + 0xb8))(this,0xce);
      iVar18 = *(int *)(*piVar1 + 0x39c);
      *(undefined4 *)(local_e4c + iVar14 * 0x90) = uVar10;
      aiStack_e48[iVar14 * 0x24] = iVar15;
      aiStack_e48[iVar14 * 0x24 + 1] = iVar6;
      aiStack_e48[iVar14 * 0x24 + 2] = iVar4;
      aiStack_e48[iVar14 * 0x24 + 3] = local_f14;
      aiStack_e48[iVar14 * 0x24 + 4] = local_f18;
      aiStack_e48[iVar14 * 0x24 + 5] = iVar13;
      aiStack_e48[iVar14 * 0x24 + 6] = iVar18;
      aiStack_e48[iVar14 * 0x24 + 7] = 9;
      aiStack_e48[iVar14 * 0x24 + 8] = 4;
      local_e0c = 2;
      local_e04 = *(int *)(this + iVar14 * 4 + iVar5) + -100;
      if ((this[0x55cd6] == (ExynosCameraFrameReprocessingFactory)0x0) &&
         (this[0x55cd7] == (ExynosCameraFrameReprocessingFactory)0x0)) {
        iVar15 = (**(code **)(**(int **)(this + uVar8 * 4 + 0x108) + 0x18))
                           (*(int **)(this + uVar8 * 4 + 0x108),local_e4c,this + uVar8 * 100 + 0xb98
                           );
        if (iVar15 != 0) {
          uVar10 = *(undefined4 *)(this + 4);
          uVar21 = 0x162;
          pcVar9 = (char *)(DAT_000a43a4 + 0xa42d8);
          iVar13 = DAT_000a43a0 + 0xa42dc;
          goto LAB_000a4272;
        }
        iVar15 = 0;
        do {
          ExynosCameraPipeInfo::operator=(local_e4c + iVar15,aEStack_ee0);
          iVar15 = iVar15 + 0x90;
        } while (iVar15 != 0xe10);
      }
      goto LAB_000a4046;
    }
    iVar15 = (**(code **)(**(int **)(this + 0x10c) + 0x18))
                       (*(int **)(this + 0x10c),local_e4c,this + 0xbfc);
    if (iVar15 == 0) {
      iVar15 = 0;
      do {
        ExynosCameraPipeInfo::operator=(local_e4c + iVar15,aEStack_ee0);
        iVar15 = iVar15 + 0x90;
      } while (iVar15 != 0xe10);
      goto LAB_000a3eaa;
    }
    uVar10 = *(undefined4 *)(this + 4);
    pcVar9 = (char *)(DAT_000a439c + 0xa3e74);
    uVar21 = 0x11b;
    iVar13 = DAT_000a4398 + 0xa3e7e;
  }
  else {
    uVar16 = 0xffffffff;
LAB_000a4046:
    iVar15 = ExynosCamera1Parameters::getPerFrameInfoReprocessingPure3AA
                       (*(ExynosCamera1Parameters **)pEVar11);
    if ((iVar15 != 0) ||
       ((this[0x55cd7] == (ExynosCameraFrameReprocessingFactory)0x0 &&
        (this[0x55cd8] == (ExynosCameraFrameReprocessingFactory)0x0)))) {
      uVar16 = 0xcf;
      iVar15 = (**(code **)(*(int *)this + 0xb8))(this,0xcf);
      iVar6 = *(int *)(*piVar1 + 0x39c);
      *(undefined4 *)(local_e4c + iVar15 * 0x90) = 0;
      aiStack_e48[iVar15 * 0x24] = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
      aiStack_e48[iVar15 * 0x24 + 1] = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
      aiStack_e48[iVar15 * 0x24 + 2] = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
      aiStack_e48[iVar15 * 0x24 + 3] = local_f14;
      aiStack_e48[iVar15 * 0x24 + 4] = local_f18;
      aiStack_e48[iVar15 * 0x24 + 5] = iVar13;
      aiStack_e48[iVar15 * 0x24 + 6] = iVar6;
      aiStack_e48[iVar15 * 0x24 + 7] = 10;
      aiStack_e48[iVar15 * 0x24 + 8] = 4;
      iVar6 = *(int *)(this + iVar15 * 4 + 0x188d8);
      auStack_e1c[iVar15 * 0x24] = 5;
      auStack_e1c[iVar15 * 0x24 + 1] = 1;
      auStack_e1c[iVar15 * 0x24 + 2] = 0;
      auStack_e1c[iVar15 * 0x24 + 3] = iVar6 - 100;
    }
    iVar5 = (**(code **)(*(int *)this + 0xb8))(this,0xd0);
    uVar10 = 0;
    iVar15 = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
    iVar6 = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
    iVar4 = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
    iVar18 = *(int *)(*piVar1 + 0x39c);
    aiStack_e48[iVar5 * 0x24 + 8] = 4;
    aiStack_e48[iVar5 * 0x24 + 7] = 9;
    aiStack_e48[iVar5 * 0x24 + 4] = local_f10;
    aiStack_e48[iVar5 * 0x24 + 5] = iVar13;
    iVar14 = ((int)uVar16 % 100) % 0x1a;
    *(undefined4 *)(local_e4c + iVar5 * 0x90) = 0;
    aiStack_e48[iVar5 * 0x24] = iVar15;
    aiStack_e48[iVar5 * 0x24 + 1] = iVar6;
    aiStack_e48[iVar5 * 0x24 + 2] = iVar4;
    aiStack_e48[iVar5 * 0x24 + 3] = local_f0c;
    aiStack_e48[iVar5 * 0x24 + 6] = iVar18;
    local_df4 = 2;
    local_dec = *(int *)(this + iVar5 * 4 + iVar14 * 0x3390 + 0x1fe8) + -100;
    if (this[0x55ce4] != (ExynosCameraFrameReprocessingFactory)0x0) {
      iVar5 = (**(code **)(*(int *)this + 0xb8))(this,0xdb);
      iVar18 = *(int *)(*piVar1 + 0x39c);
      *(undefined4 *)(local_e4c + iVar5 * 0x90) = uVar10;
      aiStack_e48[iVar5 * 0x24] = iVar15;
      aiStack_e48[iVar5 * 0x24 + 1] = iVar6;
      aiStack_e48[iVar5 * 0x24 + 2] = iVar4;
      aiStack_e48[iVar5 * 0x24 + 3] = local_f0c;
      aiStack_e48[iVar5 * 0x24 + 4] = local_f10;
      aiStack_e48[iVar5 * 0x24 + 5] = iVar13;
      aiStack_e48[iVar5 * 0x24 + 6] = iVar18;
      aiStack_e48[iVar5 * 0x24 + 7] = 9;
      aiStack_e48[iVar5 * 0x24 + 8] = 4;
      iVar5 = (**(code **)(*(int *)this + 0xb8))(this,0xdc);
      iVar18 = *(int *)(*piVar1 + 0x39c);
      *(undefined4 *)(local_e4c + iVar5 * 0x90) = uVar10;
      aiStack_e48[iVar5 * 0x24] = iVar15;
      aiStack_e48[iVar5 * 0x24 + 1] = iVar6;
      aiStack_e48[iVar5 * 0x24 + 2] = iVar4;
      aiStack_e48[iVar5 * 0x24 + 3] = local_f1c;
      aiStack_e48[iVar5 * 0x24 + 4] = local_f20;
      aiStack_e48[iVar5 * 0x24 + 5] = iVar13;
      aiStack_e48[iVar5 * 0x24 + 6] = iVar18;
      aiStack_e48[iVar5 * 0x24 + 7] = 9;
      aiStack_e48[iVar5 * 0x24 + 8] = 4;
      iVar5 = (**(code **)(*(int *)this + 0xb8))(this,0xdd);
      iVar18 = *(int *)(*piVar1 + 0x39c);
      *(undefined4 *)(local_e4c + iVar5 * 0x90) = uVar10;
      aiStack_e48[iVar5 * 0x24] = iVar15;
      aiStack_e48[iVar5 * 0x24 + 1] = iVar6;
      aiStack_e48[iVar5 * 0x24 + 2] = iVar4;
      aiStack_e48[iVar5 * 0x24 + 3] = local_f0c;
      aiStack_e48[iVar5 * 0x24 + 4] = local_f10;
      aiStack_e48[iVar5 * 0x24 + 5] = iVar13;
      aiStack_e48[iVar5 * 0x24 + 6] = iVar18;
      aiStack_e48[iVar5 * 0x24 + 7] = 9;
      aiStack_e48[iVar5 * 0x24 + 8] = 4;
      iVar5 = (**(code **)(*(int *)this + 0xb8))(this,0xde);
      iVar18 = *(int *)(*piVar1 + 0x39c);
      *(undefined4 *)(local_e4c + iVar5 * 0x90) = uVar10;
      aiStack_e48[iVar5 * 0x24] = iVar15;
      aiStack_e48[iVar5 * 0x24 + 1] = iVar6;
      aiStack_e48[iVar5 * 0x24 + 2] = iVar4;
      aiStack_e48[iVar5 * 0x24 + 3] = local_f1c;
      aiStack_e48[iVar5 * 0x24 + 4] = local_f20;
      aiStack_e48[iVar5 * 0x24 + 5] = iVar13;
      aiStack_e48[iVar5 * 0x24 + 6] = iVar18;
      aiStack_e48[iVar5 * 0x24 + 7] = 9;
      aiStack_e48[iVar5 * 0x24 + 8] = 4;
    }
    iVar15 = (**(code **)(**(int **)(this + iVar14 * 4 + 0x108) + 0x18))
                       (*(int **)(this + iVar14 * 4 + 0x108),local_e4c,this + iVar14 * 100 + 0xb98);
    if (iVar15 == 0) {
      uVar10 = 0;
      goto LAB_000a4280;
    }
    uVar10 = *(undefined4 *)(this + 4);
    uVar21 = 0x1f9;
    iVar13 = DAT_000a43a8 + 0xa4270;
    pcVar9 = (char *)(DAT_000a43ac + 0xa4274);
  }
LAB_000a4272:
  __android_log_print(6,iVar13,pcVar9,uVar10,pEVar17,"initPipes",uVar21,iVar15,iVar12);
  uVar10 = 0xffffffda;
LAB_000a4280:
  if (**(int **)(DAT_000a43b0 + 0xa428a) == local_3c) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(uVar10);
}


