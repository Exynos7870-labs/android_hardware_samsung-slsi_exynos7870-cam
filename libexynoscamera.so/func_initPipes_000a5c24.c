/* Function: initPipes   @   000a5c24 */
/* Signature: undefined __thiscall initPipes(ExynosCameraFrameReprocessingFactoryNV21 * this) */

/* android::ExynosCameraFrameReprocessingFactoryNV21::initPipes() */

void __thiscall
android::ExynosCameraFrameReprocessingFactoryNV21::initPipes
          (ExynosCameraFrameReprocessingFactoryNV21 *this)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int *piVar7;
  uint uVar8;
  undefined4 uVar9;
  ExynosCameraFrameReprocessingFactoryNV21 *pEVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  int iVar14;
  uint uVar15;
  ExynosCameraFrameReprocessingFactoryNV21 *pEVar16;
  int iVar17;
  undefined4 uVar18;
  undefined4 uVar19;
  undefined4 uVar20;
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
  
  pEVar16 = this + 8;
  local_3c = **(int **)(DAT_000a63e4 + 0xa5c44);
  __android_log_print(4,DAT_000a63f4 + 0xa5c4c,"[CAM_ID(%d)][%s]-INFO(%s[%d])",
                      *(undefined4 *)(this + 4),pEVar16,"initPipes",0x27);
  uVar9 = 0;
  uVar20 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uVar18 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uVar19 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  iVar12 = 0;
  do {
    __aeabi_memclr4((int)auStack_e1c + iVar12,0x4c);
    iVar13 = iVar12 + 0x90;
    *(undefined4 *)((int)aiStack_e48 + iVar12 + 8) = uVar9;
    *(undefined4 *)((int)aiStack_e48 + iVar12 + 0xc) = uVar20;
    *(undefined4 *)((int)aiStack_e48 + iVar12 + 0x10) = uVar18;
    *(undefined4 *)((int)aiStack_e48 + iVar12 + 0x14) = uVar19;
    *(undefined4 *)(local_e4c + iVar12) = uVar9;
    *(undefined4 *)((int)aiStack_e48 + iVar12) = uVar20;
    *(undefined4 *)((int)aiStack_e48 + iVar12 + 4) = uVar18;
    *(undefined4 *)((int)aiStack_e48 + iVar12 + 8) = uVar19;
    *(undefined4 *)((int)aiStack_e48 + iVar12 + 0x28) = 0;
    *(undefined4 *)((int)local_dd0 + iVar12 + 0x10) = 0;
    *(undefined4 *)((int)local_dd0 + iVar12) = uVar9;
    *(undefined4 *)((int)local_dd0 + iVar12 + 4) = uVar20;
    *(undefined4 *)((int)local_dd0 + iVar12 + 8) = uVar18;
    *(undefined4 *)((int)local_dd0 + iVar12 + 0xc) = uVar19;
    *(undefined4 *)((int)aiStack_e48 + iVar12 + 0x18) = uVar9;
    *(undefined4 *)((int)aiStack_e48 + iVar12 + 0x1c) = uVar20;
    *(undefined4 *)((int)aiStack_e48 + iVar12 + 0x20) = uVar18;
    *(undefined4 *)((int)aiStack_e48 + iVar12 + 0x24) = uVar19;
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
  iVar14 = DAT_000a6418 + 0xa5d7e;
  __android_log_print(4,iVar14,DAT_000a641c + 0xa5d90,*(undefined4 *)(this + 4),pEVar16,"initPipes",
                      0x58,uStack_efc,local_f00,uStack_f04,local_f08);
  __android_log_print(4,iVar14,DAT_000a6420 + 0xa5db6,*(undefined4 *)(this + 4),pEVar16,"initPipes",
                      0x59,local_f0c,local_f10,local_f14,local_f18);
  __android_log_print(4,iVar14,DAT_000a6424 + 0xa5ddc,*(undefined4 *)(this + 4),pEVar16,"initPipes",
                      0x5a,iStack_eec,local_ef0,uStack_ef4,local_ef8);
  iVar12 = local_f20;
  __android_log_print(4,iVar14,"[CAM_ID(%d)][%s]-INFO(%s[%d]): MaxThumbnailSize(%dx%d)",
                      *(undefined4 *)(this + 4),pEVar16,"initPipes",0x5b,local_f1c,local_f20);
  pEVar10 = this + 0x55c88;
  iVar14 = ExynosCamera1Parameters::getPerFrameInfoReprocessingPure3AA
                     (*(ExynosCamera1Parameters **)(this + 0x55c88));
  if (iVar14 == 0) {
    if (this[0x55cdc] != (ExynosCameraFrameReprocessingFactoryNV21)0x0) {
      iVar17 = (**(code **)(*(int *)this + 0xb8))(this,0xc9);
      iVar2 = ExynosCamera1Parameters::getBayerFormat(*(ExynosCamera1Parameters **)pEVar10,0xc9);
      iVar11 = iStack_ee4;
      iVar5 = local_ee8;
      uVar9 = getBayerLineSize(iStack_ee4,iVar2);
      local_dd0[iVar17 * 0x24] = uVar9;
      uVar9 = 0;
      iVar14 = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
      iVar6 = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
      iVar4 = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
      iVar3 = *(int *)(*piVar1 + 0x380);
      *(undefined4 *)(local_e4c + iVar17 * 0x90) = 0;
      aiStack_e48[iVar17 * 0x24] = iVar14;
      aiStack_e48[iVar17 * 0x24 + 1] = iVar6;
      aiStack_e48[iVar17 * 0x24 + 2] = iVar4;
      aiStack_e48[iVar17 * 0x24 + 3] = iVar11;
      aiStack_e48[iVar17 * 0x24 + 4] = iVar5;
      aiStack_e48[iVar17 * 0x24 + 5] = iVar2;
      aiStack_e48[iVar17 * 0x24 + 6] = iVar3;
      aiStack_e48[iVar17 * 0x24 + 7] = 10;
      aiStack_e48[iVar17 * 0x24 + 8] = 4;
      iVar5 = *(int *)(this + iVar17 * 4 + 0x5378);
      auStack_e1c[iVar17 * 0x24] = 5;
      auStack_e1c[iVar17 * 0x24 + 1] = 1;
      auStack_e1c[iVar17 * 0x24 + 2] = 0;
      auStack_e1c[iVar17 * 0x24 + 3] = iVar5 - 100;
      iVar17 = (**(code **)(*(int *)this + 0xb8))(this,0xcb);
      iVar2 = ExynosCamera1Parameters::getBayerFormat(*(ExynosCamera1Parameters **)pEVar10,0xcb);
      iVar11 = local_f14;
      iVar5 = local_f18;
      uVar20 = getBayerLineSize(local_f14,iVar2);
      local_dd0[iVar17 * 0x24] = uVar20;
      iVar3 = *(int *)(*piVar1 + 0x39c);
      *(undefined4 *)(local_e4c + iVar17 * 0x90) = uVar9;
      aiStack_e48[iVar17 * 0x24] = iVar14;
      aiStack_e48[iVar17 * 0x24 + 1] = iVar6;
      aiStack_e48[iVar17 * 0x24 + 2] = iVar4;
      aiStack_e48[iVar17 * 0x24 + 3] = iVar11;
      aiStack_e48[iVar17 * 0x24 + 4] = iVar5;
      aiStack_e48[iVar17 * 0x24 + 5] = iVar2;
      aiStack_e48[iVar17 * 0x24 + 6] = iVar3;
      aiStack_e48[iVar17 * 0x24 + 7] = 9;
      aiStack_e48[iVar17 * 0x24 + 8] = 4;
      local_e0c = 2;
      local_e04 = *(int *)(this + iVar17 * 4 + 0x5378) + -100;
      if (this[0x55cd5] == (ExynosCameraFrameReprocessingFactoryNV21)0x0) {
        iVar14 = (**(code **)(**(int **)(this + 0x10c) + 0x18))
                           (*(int **)(this + 0x10c),local_e4c,this + 0xbfc);
        if (iVar14 != 0) {
          uVar9 = *(undefined4 *)(this + 4);
          uVar20 = 0xa0;
          iVar13 = DAT_000a6460 + 0xa5f3e;
          iVar6 = DAT_000a6464 + 0xa5f40;
          goto LAB_000a6366;
        }
        iVar14 = 0;
        do {
          ExynosCameraPipeInfo::operator=(local_e4c + iVar14,aEStack_ee0);
          iVar14 = iVar14 + 0x90;
        } while (iVar14 != 0xe10);
      }
LAB_000a5f9a:
      if ((this[0x55cdc] == (ExynosCameraFrameReprocessingFactoryNV21)0x0) ||
         (this[0x55cd5] == (ExynosCameraFrameReprocessingFactoryNV21)0x0)) {
        uVar15 = 0xcc;
        iVar4 = (**(code **)(*(int *)this + 0xb8))(this,0xcc);
        iVar5 = ExynosCamera1Parameters::getBayerFormat(*(ExynosCamera1Parameters **)pEVar10,0xcc);
        iVar6 = local_f14;
        iVar14 = local_f18;
        uVar9 = getBayerLineSize(local_f14,iVar5);
        local_dd0[iVar4 * 0x24] = uVar9;
        uVar8 = (uint)(byte)this[0x55cdc];
        piVar7 = (int *)(*piVar1 + 0x380);
        if (uVar8 != 0) {
          piVar7 = (int *)(*piVar1 + 0x39c);
        }
        iVar11 = *piVar7;
        *(undefined4 *)(local_e4c + iVar4 * 0x90) = 0;
        aiStack_e48[iVar4 * 0x24] = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
        aiStack_e48[iVar4 * 0x24 + 1] = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
        aiStack_e48[iVar4 * 0x24 + 2] = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
        aiStack_e48[iVar4 * 0x24 + 3] = iVar6;
        aiStack_e48[iVar4 * 0x24 + 4] = iVar14;
        aiStack_e48[iVar4 * 0x24 + 5] = iVar5;
        aiStack_e48[iVar4 * 0x24 + 6] = iVar11;
        aiStack_e48[iVar4 * 0x24 + 7] = 10;
        aiStack_e48[iVar4 * 0x24 + 8] = 4;
        iVar14 = *(int *)(this + iVar4 * 4 + 0xee28);
        auStack_e1c[iVar4 * 0x24] = 5;
        auStack_e1c[iVar4 * 0x24 + 1] = 1;
        auStack_e1c[iVar4 * 0x24 + 2] = uVar8;
        auStack_e1c[iVar4 * 0x24 + 3] = iVar14 - 100;
      }
      else {
        uVar15 = 0xc9;
      }
      iVar11 = (**(code **)(*(int *)this + 0xb8))(this,0xcd);
      uVar9 = 0;
      iVar14 = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
      iVar6 = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
      iVar4 = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
      iVar5 = *(int *)(*piVar1 + 0x39c);
      *(undefined4 *)(local_e4c + iVar11 * 0x90) = 0;
      aiStack_e48[iVar11 * 0x24] = iVar14;
      aiStack_e48[iVar11 * 0x24 + 1] = iVar6;
      aiStack_e48[iVar11 * 0x24 + 2] = iVar4;
      aiStack_e48[iVar11 * 0x24 + 3] = local_f14;
      aiStack_e48[iVar11 * 0x24 + 4] = local_f18;
      aiStack_e48[iVar11 * 0x24 + 5] = iVar13;
      aiStack_e48[iVar11 * 0x24 + 6] = iVar5;
      aiStack_e48[iVar11 * 0x24 + 7] = 9;
      aiStack_e48[iVar11 * 0x24 + 8] = 4;
      uVar8 = (uVar15 % 100) % 0x1a;
      iVar5 = uVar8 * 0x3390 + 0x1fe8;
      local_e0c = 2;
      local_e04 = *(int *)(this + iVar11 * 4 + iVar5) + -100;
      iVar11 = (**(code **)(*(int *)this + 0xb8))(this,0xce);
      iVar17 = *(int *)(*piVar1 + 0x39c);
      *(undefined4 *)(local_e4c + iVar11 * 0x90) = uVar9;
      aiStack_e48[iVar11 * 0x24] = iVar14;
      aiStack_e48[iVar11 * 0x24 + 1] = iVar6;
      aiStack_e48[iVar11 * 0x24 + 2] = iVar4;
      aiStack_e48[iVar11 * 0x24 + 3] = local_f14;
      aiStack_e48[iVar11 * 0x24 + 4] = local_f18;
      aiStack_e48[iVar11 * 0x24 + 5] = iVar13;
      aiStack_e48[iVar11 * 0x24 + 6] = iVar17;
      aiStack_e48[iVar11 * 0x24 + 7] = 9;
      aiStack_e48[iVar11 * 0x24 + 8] = 4;
      local_e0c = 2;
      local_e04 = *(int *)(this + iVar11 * 4 + iVar5) + -100;
      if ((this[0x55cd6] == (ExynosCameraFrameReprocessingFactoryNV21)0x0) &&
         (this[0x55cd7] == (ExynosCameraFrameReprocessingFactoryNV21)0x0)) {
        iVar14 = (**(code **)(**(int **)(this + uVar8 * 4 + 0x108) + 0x18))
                           (*(int **)(this + uVar8 * 4 + 0x108),local_e4c,this + uVar8 * 100 + 0xb98
                           );
        if (iVar14 != 0) {
          uVar9 = *(undefined4 *)(this + 4);
          uVar20 = 0xfa;
          iVar6 = DAT_000a6474 + 0xa63ca;
          iVar13 = DAT_000a6470 + 0xa63ce;
          goto LAB_000a6366;
        }
        iVar14 = 0;
        do {
          ExynosCameraPipeInfo::operator=(local_e4c + iVar14,aEStack_ee0);
          iVar14 = iVar14 + 0x90;
        } while (iVar14 != 0xe10);
      }
      goto LAB_000a6130;
    }
    iVar14 = (**(code **)(**(int **)(this + 0x10c) + 0x18))
                       (*(int **)(this + 0x10c),local_e4c,this + 0xbfc);
    if (iVar14 == 0) {
      iVar14 = 0;
      do {
        ExynosCameraPipeInfo::operator=(local_e4c + iVar14,aEStack_ee0);
        iVar14 = iVar14 + 0x90;
      } while (iVar14 != 0xe10);
      goto LAB_000a5f9a;
    }
    uVar9 = *(undefined4 *)(this + 4);
    iVar6 = DAT_000a646c + 0xa5f64;
    uVar20 = 0xb3;
    iVar13 = DAT_000a6468 + 0xa5f6e;
  }
  else {
    uVar15 = 0xffffffff;
LAB_000a6130:
    iVar14 = ExynosCamera1Parameters::getPerFrameInfoReprocessingPure3AA
                       (*(ExynosCamera1Parameters **)pEVar10);
    if ((iVar14 != 0) ||
       ((this[0x55cd7] == (ExynosCameraFrameReprocessingFactoryNV21)0x0 &&
        (this[0x55cd8] == (ExynosCameraFrameReprocessingFactoryNV21)0x0)))) {
      uVar15 = 0xcf;
      iVar14 = (**(code **)(*(int *)this + 0xb8))(this,0xcf);
      iVar6 = *(int *)(*piVar1 + 0x39c);
      *(undefined4 *)(local_e4c + iVar14 * 0x90) = 0;
      aiStack_e48[iVar14 * 0x24] = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
      aiStack_e48[iVar14 * 0x24 + 1] = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
      aiStack_e48[iVar14 * 0x24 + 2] = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
      aiStack_e48[iVar14 * 0x24 + 3] = local_f14;
      aiStack_e48[iVar14 * 0x24 + 4] = local_f18;
      aiStack_e48[iVar14 * 0x24 + 5] = iVar13;
      aiStack_e48[iVar14 * 0x24 + 6] = iVar6;
      aiStack_e48[iVar14 * 0x24 + 7] = 10;
      aiStack_e48[iVar14 * 0x24 + 8] = 4;
      iVar6 = *(int *)(this + iVar14 * 4 + 0x188d8);
      auStack_e1c[iVar14 * 0x24] = 5;
      auStack_e1c[iVar14 * 0x24 + 1] = 1;
      auStack_e1c[iVar14 * 0x24 + 2] = 0;
      auStack_e1c[iVar14 * 0x24 + 3] = iVar6 - 100;
    }
    iVar5 = (**(code **)(*(int *)this + 0xb8))(this,0xd0);
    uVar9 = 0;
    iVar14 = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
    iVar6 = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
    iVar4 = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
    iVar17 = *(int *)(*piVar1 + 0x39c);
    aiStack_e48[iVar5 * 0x24 + 8] = 4;
    aiStack_e48[iVar5 * 0x24 + 7] = 9;
    aiStack_e48[iVar5 * 0x24 + 4] = local_f10;
    iVar11 = ((int)uVar15 % 100) % 0x1a;
    aiStack_e48[iVar5 * 0x24 + 5] = 0x3132564e;
    *(undefined4 *)(local_e4c + iVar5 * 0x90) = 0;
    aiStack_e48[iVar5 * 0x24] = iVar14;
    aiStack_e48[iVar5 * 0x24 + 1] = iVar6;
    aiStack_e48[iVar5 * 0x24 + 2] = iVar4;
    aiStack_e48[iVar5 * 0x24 + 3] = local_f0c;
    aiStack_e48[iVar5 * 0x24 + 6] = iVar17;
    local_df4 = 2;
    local_dec = *(int *)(this + iVar5 * 4 + iVar11 * 0x3390 + 0x1fe8) + -100;
    if (this[0x55ce4] != (ExynosCameraFrameReprocessingFactoryNV21)0x0) {
      iVar5 = (**(code **)(*(int *)this + 0xb8))(this,0xdb);
      iVar17 = *(int *)(*piVar1 + 0x39c);
      *(undefined4 *)(local_e4c + iVar5 * 0x90) = uVar9;
      aiStack_e48[iVar5 * 0x24] = iVar14;
      aiStack_e48[iVar5 * 0x24 + 1] = iVar6;
      aiStack_e48[iVar5 * 0x24 + 2] = iVar4;
      aiStack_e48[iVar5 * 0x24 + 3] = local_f0c;
      aiStack_e48[iVar5 * 0x24 + 4] = local_f10;
      aiStack_e48[iVar5 * 0x24 + 5] = iVar13;
      aiStack_e48[iVar5 * 0x24 + 6] = iVar17;
      aiStack_e48[iVar5 * 0x24 + 7] = 9;
      aiStack_e48[iVar5 * 0x24 + 8] = 4;
      iVar5 = (**(code **)(*(int *)this + 0xb8))(this,0xdc);
      iVar17 = *(int *)(*piVar1 + 0x39c);
      *(undefined4 *)(local_e4c + iVar5 * 0x90) = uVar9;
      aiStack_e48[iVar5 * 0x24] = iVar14;
      aiStack_e48[iVar5 * 0x24 + 1] = iVar6;
      aiStack_e48[iVar5 * 0x24 + 2] = iVar4;
      aiStack_e48[iVar5 * 0x24 + 3] = local_f1c;
      aiStack_e48[iVar5 * 0x24 + 4] = local_f20;
      aiStack_e48[iVar5 * 0x24 + 5] = iVar13;
      aiStack_e48[iVar5 * 0x24 + 6] = iVar17;
      aiStack_e48[iVar5 * 0x24 + 7] = 9;
      aiStack_e48[iVar5 * 0x24 + 8] = 4;
      iVar5 = (**(code **)(*(int *)this + 0xb8))(this,0xdd);
      iVar17 = *(int *)(*piVar1 + 0x39c);
      *(undefined4 *)(local_e4c + iVar5 * 0x90) = uVar9;
      aiStack_e48[iVar5 * 0x24] = iVar14;
      aiStack_e48[iVar5 * 0x24 + 1] = iVar6;
      aiStack_e48[iVar5 * 0x24 + 2] = iVar4;
      aiStack_e48[iVar5 * 0x24 + 3] = local_f0c;
      aiStack_e48[iVar5 * 0x24 + 4] = local_f10;
      aiStack_e48[iVar5 * 0x24 + 5] = iVar13;
      aiStack_e48[iVar5 * 0x24 + 6] = iVar17;
      aiStack_e48[iVar5 * 0x24 + 7] = 9;
      aiStack_e48[iVar5 * 0x24 + 8] = 4;
      iVar5 = (**(code **)(*(int *)this + 0xb8))(this,0xde);
      iVar17 = *(int *)(*piVar1 + 0x39c);
      *(undefined4 *)(local_e4c + iVar5 * 0x90) = uVar9;
      aiStack_e48[iVar5 * 0x24] = iVar14;
      aiStack_e48[iVar5 * 0x24 + 1] = iVar6;
      aiStack_e48[iVar5 * 0x24 + 2] = iVar4;
      aiStack_e48[iVar5 * 0x24 + 3] = local_f1c;
      aiStack_e48[iVar5 * 0x24 + 4] = local_f20;
      aiStack_e48[iVar5 * 0x24 + 5] = iVar13;
      aiStack_e48[iVar5 * 0x24 + 6] = iVar17;
      aiStack_e48[iVar5 * 0x24 + 7] = 9;
      aiStack_e48[iVar5 * 0x24 + 8] = 4;
    }
    iVar14 = (**(code **)(**(int **)(this + iVar11 * 4 + 0x108) + 0x18))
                       (*(int **)(this + iVar11 * 4 + 0x108),local_e4c,this + iVar11 * 100 + 0xb98);
    if (iVar14 == 0) {
      uVar9 = 0;
      goto LAB_000a6374;
    }
    uVar9 = *(undefined4 *)(this + 4);
    uVar20 = 0x191;
    iVar13 = DAT_000a6478 + 0xa6364;
    iVar6 = DAT_000a647c + 0xa6368;
  }
LAB_000a6366:
  __android_log_print(6,iVar13,iVar6,uVar9,pEVar16,"initPipes",uVar20,iVar14,iVar12);
  uVar9 = 0xffffffda;
LAB_000a6374:
  if (**(int **)(DAT_000a6480 + 0xa637e) == local_3c) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(uVar9);
}


