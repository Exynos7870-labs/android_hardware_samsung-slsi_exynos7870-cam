/* Function: initPipes   @   000b27e4 */
/* Signature: undefined __thiscall initPipes(ExynosCamera3FrameReprocessingFactory * this) */

/* android::ExynosCamera3FrameReprocessingFactory::initPipes() */

void __thiscall
android::ExynosCamera3FrameReprocessingFactory::initPipes
          (ExynosCamera3FrameReprocessingFactory *this)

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
  ExynosCamera3FrameReprocessingFactory *pEVar11;
  int iVar12;
  int iVar13;
  int iVar14;
  int iVar15;
  uint uVar16;
  ExynosCamera3FrameReprocessingFactory *pEVar17;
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
  local_3c = **(int **)(DAT_000b2f98 + 0xb2804);
  __android_log_print(4,DAT_000b2fa8 + 0xb2810,DAT_000b2fac + 0xb2812,*(undefined4 *)(this + 4),
                      pEVar17,"initPipes",0x83);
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
  ExynosCamera3Parameters::getBayerFormat(*(ExynosCamera3Parameters **)(this + 0x4be48),0xc9);
  ExynosCamera3Parameters::getPreviewFormat(*(ExynosCamera3Parameters **)(this + 0x4be48));
  iVar13 = (**(code **)(**(int **)(this + 0x4be48) + 0xcc))();
  piVar1 = (int *)(**(code **)(**(int **)(this + 0x4be48) + 0xb4))();
  __aeabi_memclr8(aEStack_ee0,0x90);
  (**(code **)(**(int **)(this + 0x4be48) + 0x34))(*(int **)(this + 0x4be48),&iStack_ee4,&local_ee8)
  ;
  (**(code **)(**(int **)(this + 0x4be48) + 0x18c))
            (*(int **)(this + 0x4be48),&uStack_efc,&local_f00);
  (**(code **)(**(int **)(this + 0x4be48) + 0x20))(*(int **)(this + 0x4be48),&uStack_f04,&local_f08)
  ;
  ExynosCamera3Parameters::getMaxPictureSize
            (*(ExynosCamera3Parameters **)(this + 0x4be48),&local_f0c,&local_f10);
  ExynosCamera3Parameters::getHwPictureSize
            (*(ExynosCamera3Parameters **)(this + 0x4be48),&local_f14,&local_f18);
  ExynosCamera3Parameters::getPreviewSize
            (*(ExynosCamera3Parameters **)(this + 0x4be48),&iStack_eec,&local_ef0);
  (**(code **)(**(int **)(this + 0x4be48) + 0x24))(*(int **)(this + 0x4be48),&uStack_ef4,&local_ef8)
  ;
  ExynosCamera3Parameters::getMaxThumbnailSize
            (*(ExynosCamera3Parameters **)(this + 0x4be48),&local_f1c,&local_f20);
  iVar15 = DAT_000b2fb0 + 0xb2940;
  __android_log_print(4,iVar15,DAT_000b2fb4 + 0xb2952,*(undefined4 *)(this + 4),pEVar17,"initPipes",
                      0xb4,uStack_efc,local_f00,uStack_f04,local_f08);
  __android_log_print(4,iVar15,DAT_000b2fb8 + 0xb2978,*(undefined4 *)(this + 4),pEVar17,"initPipes",
                      0xb5,local_f0c,local_f10,local_f14,local_f18);
  __android_log_print(4,iVar15,DAT_000b2fbc + 0xb299e,*(undefined4 *)(this + 4),pEVar17,"initPipes",
                      0xb6,iStack_eec,local_ef0,uStack_ef4,local_ef8);
  iVar12 = local_f20;
  __android_log_print(4,iVar15,"[CAM_ID(%d)][%s]-INFO(%s[%d]):MaxThumbnailSize(%dx%d)",
                      *(undefined4 *)(this + 4),pEVar17,"initPipes",0xb7,local_f1c,local_f20);
  pEVar11 = this + 0x4be48;
  iVar15 = ExynosCamera3Parameters::getPerFrameInfoReprocessingPure3AA
                     (*(ExynosCamera3Parameters **)(this + 0x4be48));
  if (iVar15 == 0) {
    if (this[0x4be9c] != (ExynosCamera3FrameReprocessingFactory)0x0) {
      iVar18 = (**(code **)(*(int *)this + 0x1c))(this,0xc9);
      iVar2 = ExynosCamera3Parameters::getBayerFormat(*(ExynosCamera3Parameters **)pEVar11,0xc9);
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
      iVar5 = *(int *)(this + iVar18 * 4 + 0x4fe8);
      auStack_e1c[iVar18 * 0x24] = 5;
      auStack_e1c[iVar18 * 0x24 + 1] = 1;
      auStack_e1c[iVar18 * 0x24 + 2] = 0;
      auStack_e1c[iVar18 * 0x24 + 3] = iVar5 - 100;
      iVar18 = (**(code **)(*(int *)this + 0x1c))(this,0xcb);
      iVar2 = ExynosCamera3Parameters::getBayerFormat(*(ExynosCamera3Parameters **)pEVar11,0xcb);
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
      local_e04 = *(int *)(this + iVar18 * 4 + 0x4fe8) + -100;
      if (this[0x4be95] == (ExynosCamera3FrameReprocessingFactory)0x0) {
        iVar15 = (**(code **)(**(int **)(this + 0x10c) + 0x18))
                           (*(int **)(this + 0x10c),local_e4c,this + 0xac4);
        if (iVar15 != 0) {
          uVar10 = *(undefined4 *)(this + 4);
          uVar21 = 0xfc;
          pcVar9 = "[CAM_ID(%d)][%s]-ERR(%s[%d]):3AA setupPipe fail, ret(%d)";
          iVar13 = DAT_000b2ff8 + 0xb2b00;
          goto LAB_000b2f12;
        }
        iVar15 = 0;
        do {
          ExynosCameraPipeInfo::operator=(local_e4c + iVar15,aEStack_ee0);
          iVar15 = iVar15 + 0x90;
        } while (iVar15 != 0xe10);
      }
LAB_000b2b5c:
      if ((this[0x4be9c] == (ExynosCamera3FrameReprocessingFactory)0x0) ||
         (this[0x4be95] == (ExynosCamera3FrameReprocessingFactory)0x0)) {
        uVar16 = 0xcc;
        iVar4 = (**(code **)(*(int *)this + 0x1c))(this,0xcc);
        iVar5 = ExynosCamera3Parameters::getBayerFormat(*(ExynosCamera3Parameters **)pEVar11,0xcc);
        iVar6 = local_f14;
        iVar15 = local_f18;
        uVar10 = getBayerLineSize(local_f14,iVar5);
        local_dd0[iVar4 * 0x24] = uVar10;
        uVar8 = (uint)(byte)this[0x4be9c];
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
        iVar15 = *(int *)(this + iVar4 * 4 + 0xea98);
        auStack_e1c[iVar4 * 0x24] = 5;
        auStack_e1c[iVar4 * 0x24 + 1] = 1;
        auStack_e1c[iVar4 * 0x24 + 2] = uVar8;
        auStack_e1c[iVar4 * 0x24 + 3] = iVar15 - 100;
      }
      else {
        uVar16 = 0xc9;
      }
      iVar14 = (**(code **)(*(int *)this + 0x1c))(this,0xcd);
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
      uVar8 = (uVar16 % 100) % 0x17;
      aiStack_e48[iVar14 * 0x24 + 7] = 9;
      aiStack_e48[iVar14 * 0x24 + 5] = iVar13;
      aiStack_e48[iVar14 * 0x24 + 6] = iVar5;
      iVar5 = uVar8 * 0x3390 + 0x1c58;
      local_e0c = 2;
      local_e04 = *(int *)(this + iVar14 * 4 + iVar5) + -100;
      iVar14 = (**(code **)(*(int *)this + 0x1c))(this,0xce);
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
      if ((this[0x4be96] == (ExynosCamera3FrameReprocessingFactory)0x0) &&
         (this[0x4be97] == (ExynosCamera3FrameReprocessingFactory)0x0)) {
        iVar15 = (**(code **)(**(int **)(this + uVar8 * 4 + 0x108) + 0x18))
                           (*(int **)(this + uVar8 * 4 + 0x108),local_e4c,this + uVar8 * 100 + 0xa60
                           );
        if (iVar15 != 0) {
          uVar10 = *(undefined4 *)(this + 4);
          uVar21 = 0x156;
          pcVar9 = (char *)(DAT_000b3044 + 0xb2f78);
          iVar13 = DAT_000b3040 + 0xb2f7c;
          goto LAB_000b2f12;
        }
        iVar15 = 0;
        do {
          ExynosCameraPipeInfo::operator=(local_e4c + iVar15,aEStack_ee0);
          iVar15 = iVar15 + 0x90;
        } while (iVar15 != 0xe10);
      }
      goto LAB_000b2cf2;
    }
    iVar15 = (**(code **)(**(int **)(this + 0x10c) + 0x18))
                       (*(int **)(this + 0x10c),local_e4c,this + 0xac4);
    if (iVar15 == 0) {
      iVar15 = 0;
      do {
        ExynosCameraPipeInfo::operator=(local_e4c + iVar15,aEStack_ee0);
        iVar15 = iVar15 + 0x90;
      } while (iVar15 != 0xe10);
      goto LAB_000b2b5c;
    }
    uVar10 = *(undefined4 *)(this + 4);
    pcVar9 = (char *)(DAT_000b303c + 0xb2b26);
    uVar21 = 0x10f;
    iVar13 = DAT_000b3038 + 0xb2b30;
  }
  else {
    uVar16 = 0xffffffff;
LAB_000b2cf2:
    iVar15 = ExynosCamera3Parameters::getPerFrameInfoReprocessingPure3AA
                       (*(ExynosCamera3Parameters **)pEVar11);
    if ((iVar15 != 0) ||
       ((this[0x4be97] == (ExynosCamera3FrameReprocessingFactory)0x0 &&
        (this[0x4be98] == (ExynosCamera3FrameReprocessingFactory)0x0)))) {
      uVar16 = 0xcf;
      iVar15 = (**(code **)(*(int *)this + 0x1c))(this,0xcf);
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
      iVar6 = *(int *)(this + iVar15 * 4 + 0x18548);
      auStack_e1c[iVar15 * 0x24] = 5;
      auStack_e1c[iVar15 * 0x24 + 1] = 1;
      auStack_e1c[iVar15 * 0x24 + 2] = 0;
      auStack_e1c[iVar15 * 0x24 + 3] = iVar6 - 100;
    }
    iVar5 = (**(code **)(*(int *)this + 0x1c))(this,0xd0);
    uVar10 = 0;
    iVar15 = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
    iVar6 = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
    iVar4 = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
    iVar18 = *(int *)(*piVar1 + 0x39c);
    uVar16 = (int)uVar16 % 100;
    iVar14 = (int)((longlong)(int)uVar16 * -0x4de9bd37 + ((ulonglong)uVar16 << 0x20) >> 0x20);
    aiStack_e48[iVar5 * 0x24 + 8] = 4;
    aiStack_e48[iVar5 * 0x24 + 7] = 9;
    aiStack_e48[iVar5 * 0x24 + 4] = local_f10;
    aiStack_e48[iVar5 * 0x24 + 5] = iVar13;
    iVar14 = uVar16 + ((iVar14 >> 4) - (iVar14 >> 0x1f)) * -0x17;
    *(undefined4 *)(local_e4c + iVar5 * 0x90) = 0;
    aiStack_e48[iVar5 * 0x24] = iVar15;
    aiStack_e48[iVar5 * 0x24 + 1] = iVar6;
    aiStack_e48[iVar5 * 0x24 + 2] = iVar4;
    aiStack_e48[iVar5 * 0x24 + 3] = local_f0c;
    aiStack_e48[iVar5 * 0x24 + 6] = iVar18;
    local_df4 = 2;
    local_dec = *(int *)(this + iVar5 * 4 + iVar14 * 0x3390 + 0x1c58) + -100;
    if (this[0x4beb1] != (ExynosCamera3FrameReprocessingFactory)0x0) {
      iVar5 = (**(code **)(*(int *)this + 0x1c))(this,0xdb);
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
      iVar5 = (**(code **)(*(int *)this + 0x1c))(this,0xdc);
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
      iVar5 = (**(code **)(*(int *)this + 0x1c))(this,0xdd);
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
      iVar5 = (**(code **)(*(int *)this + 0x1c))(this,0xde);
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
                       (*(int **)(this + iVar14 * 4 + 0x108),local_e4c,this + iVar14 * 100 + 0xa60);
    if (iVar15 == 0) {
      uVar10 = 0;
      goto LAB_000b2f20;
    }
    uVar10 = *(undefined4 *)(this + 4);
    uVar21 = 0x1ed;
    iVar13 = DAT_000b3048 + 0xb2f10;
    pcVar9 = (char *)(DAT_000b304c + 0xb2f14);
  }
LAB_000b2f12:
  __android_log_print(6,iVar13,pcVar9,uVar10,pEVar17,"initPipes",uVar21,iVar15,iVar12);
  uVar10 = 0xffffffda;
LAB_000b2f20:
  if (**(int **)(DAT_000b3050 + 0xb2f2a) == local_3c) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(uVar10);
}


