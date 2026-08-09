/* Function: m_setupConfig   @   000b3858 */
/* Signature: undefined __thiscall m_setupConfig(ExynosCamera3FrameReprocessingFactory * this) */

/* android::ExynosCamera3FrameReprocessingFactory::m_setupConfig() */

undefined4 __thiscall
android::ExynosCamera3FrameReprocessingFactory::m_setupConfig
          (ExynosCamera3FrameReprocessingFactory *this)

{
  ExynosCamera3FrameReprocessingFactory EVar1;
  int iVar2;
  ExynosCamera3FrameReprocessingFactory EVar3;
  int iVar4;
  undefined4 uVar5;
  int iVar6;
  undefined4 uVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  ExynosCamera3FrameReprocessingFactory *pEVar12;
  code *pcVar13;
  short sVar14;
  ExynosCamera3FrameReprocessingFactory *pEVar15;
  short sVar16;
  ExynosCamera3FrameReprocessingFactory *pEVar17;
  
  __android_log_print(4,DAT_000b3f38 + 0xb3880,DAT_000b3f3c + 0xb3882,*(undefined4 *)(this + 4),
                      this + 8,"m_setupConfig",0x312);
  EVar3 = (ExynosCamera3FrameReprocessingFactory)
          ExynosCamera3Parameters::isFlite3aaOtf(*(ExynosCamera3Parameters **)(this + 0x4be48));
  this[0x4be94] = EVar3;
  EVar3 = (ExynosCamera3FrameReprocessingFactory)
          (**(code **)(**(int **)(this + 0x4be48) + 0x3c))(*(int **)(this + 0x4be48));
  this[0x4be95] = EVar3;
  this[0x4be96] = (ExynosCamera3FrameReprocessingFactory)0x0;
  EVar3 = (ExynosCamera3FrameReprocessingFactory)
          ExynosCamera3Parameters::isReprocessingIspMcscOTF
                    (*(ExynosCamera3Parameters **)(this + 0x4be48));
  this[0x4be97] = EVar3;
  this[0x4be98] = (ExynosCamera3FrameReprocessingFactory)0x0;
  EVar3 = (ExynosCamera3FrameReprocessingFactory)(**(code **)(**(int **)(this + 0x4be48) + 0x14))();
  this[0x4be9a] = EVar3;
  EVar3 = (ExynosCamera3FrameReprocessingFactory)
          (**(code **)(**(int **)(this + 0x4be48) + 0xc))(*(int **)(this + 0x4be48));
  this[0x4be9c] = EVar3;
  pEVar17 = this + 0x4be97;
  pEVar15 = this + 0x4be48;
  *(uint *)(this + 0x4be60) = (byte)this[0x4be95] ^ 1;
  if (this[0x4beb1] != (ExynosCamera3FrameReprocessingFactory)0x0) {
    *(undefined4 *)(this + 0x4be88) = 1;
    *(undefined4 *)(this + 0x4be84) = 1;
  }
  sVar16 = 1;
  (**(code **)(*(int *)this + 0xf8))(this,1);
  (**(code **)(*(int *)this + 0xf8))(this,4);
  (**(code **)(*(int *)this + 0xf8))(this,7);
  iVar4 = ExynosCamera3Parameters::getPerFrameInfoReprocessingPure3AA
                    (*(ExynosCamera3Parameters **)pEVar15);
  if (iVar4 == 0) {
    pEVar12 = this + 0x4be95;
    if ((this[0x4be9c] == (ExynosCamera3FrameReprocessingFactory)0x0) &&
       (*pEVar12 == (ExynosCamera3FrameReprocessingFactory)0x0)) {
      uVar5 = 0;
    }
    else {
      uVar5 = 1;
    }
    iVar6 = (**(code **)(*(int *)this + 0x1c))(this,0xc9);
    *(undefined4 *)(this + iVar6 * 4 + 0x82b0) = 0xc9;
    *(undefined4 *)(this + iVar6 * 4 + 0x4fe8) = 0x6e;
    iVar4 = DAT_000b3f40;
    *(uint *)(this + iVar6 * 4 + 0x8314) = (uint)(byte)this[0x4be94];
    __strncpy_chk2(this + iVar6 * 0x100 + 0x50b0,iVar4 + 0xb39e6,0xff,0xffffffff,0x18);
    pcVar13 = *(code **)(*(int *)this + 0xe4);
    uVar7 = (**(code **)(*(int *)this + 0xdc))(this);
    uVar5 = (*pcVar13)(this,uVar7,0,uVar5,this[0x4be9b]);
    *(undefined4 *)(this + iVar6 * 4 + 0xac4) = uVar5;
    iVar4 = (**(code **)(*(int *)this + 0x1c))(this,0xcb);
    *(undefined4 *)(this + iVar4 * 4 + 0x82b0) = 0xcb;
    *(undefined4 *)(this + iVar4 * 4 + 0x4fe8) = 0x70;
    *(uint *)(this + iVar4 * 4 + 0x8314) = (uint)(byte)*pEVar12;
    __strncpy_chk2(this + iVar4 * 0x100 + 0x50b0,"REPROCESSING_3AA_CAPTURE_MAIN",0xff,0xffffffff,
                   0x1e);
    pcVar13 = *(code **)(*(int *)this + 0xe4);
    iVar6 = (**(code **)(*(int *)this + 0x1c))(this,0xc9);
    uVar5 = (*pcVar13)(this,*(undefined4 *)(this + iVar6 * 4 + 0x4fe8),1,0,this[0x4be9b]);
    *(undefined4 *)(this + iVar4 * 4 + 0xac4) = uVar5;
    EVar3 = this[0x4be9c];
    EVar1 = *pEVar12;
    iVar4 = (**(code **)(*(int *)this + 0x1c))(this,0xcc);
    sVar16 = 4;
    if (EVar1 != (ExynosCamera3FrameReprocessingFactory)0x0) {
      sVar16 = 1;
    }
    iVar6 = sVar16 * 0x3390 + 0x1c58;
    iVar10 = sVar16 * 0x3390 + 0x4f20;
    *(undefined4 *)(this + iVar4 * 4 + iVar10) = 0xcc;
    *(undefined4 *)(this + iVar4 * 4 + iVar6) = 0x82;
    iVar11 = sVar16 * 0x3390 + 0x4f84;
    iVar2 = sVar16 * 0x3390 + 0x1d20;
    *(uint *)(this + iVar4 * 4 + iVar11) = (uint)(byte)*pEVar12;
    __strncpy_chk2(this + iVar4 * 0x100 + iVar2,"REPROCESSING_ISP_OUTPUT",0xff,0xffffffff,0x18);
    pcVar13 = *(code **)(*(int *)this + 0xe4);
    iVar8 = (**(code **)(*(int *)this + 0x1c))(this,0xcb);
    uVar5 = (*pcVar13)(this,*(undefined4 *)(this + iVar8 * 4 + 0x4fe8),*pEVar12,
                       EVar3 == (ExynosCamera3FrameReprocessingFactory)0x0 &&
                       EVar1 == (ExynosCamera3FrameReprocessingFactory)0x0,this[0x4be9b]);
    iVar8 = sVar16 * 100 + 0xa60;
    *(undefined4 *)(this + iVar4 * 4 + iVar8) = uVar5;
    iVar4 = (**(code **)(*(int *)this + 0x1c))(this,0xcd);
    *(undefined4 *)(this + iVar4 * 4 + iVar10) = 0xcd;
    *(undefined4 *)(this + iVar4 * 4 + iVar6) = 0x83;
    *(undefined4 *)(this + iVar4 * 4 + iVar11) = 1;
    __strncpy_chk2(this + iVar4 * 0x100 + iVar2,"REPROCESSING_ISP_CAPTURE_M2M",0xff,0xffffffff,0x1d)
    ;
    pcVar13 = *(code **)(*(int *)this + 0xe4);
    iVar9 = (**(code **)(*(int *)this + 0x1c))(this,0xcc);
    uVar5 = (*pcVar13)(this,*(undefined4 *)(this + iVar9 * 4 + iVar6),1,0,this[0x4be9b]);
    *(undefined4 *)(this + iVar4 * 4 + iVar8) = uVar5;
    iVar4 = (**(code **)(*(int *)this + 0x1c))(this,0xce);
    *(undefined4 *)(this + iVar4 * 4 + iVar10) = 0xce;
    *(undefined4 *)(this + iVar4 * 4 + iVar6) = 0x84;
    *(uint *)(this + iVar4 * 4 + iVar11) = (uint)(byte)*pEVar17;
    __strncpy_chk2(this + iVar4 * 0x100 + iVar2,"REPROCESSING_ISP_CAPTURE_OTF",0xff,0xffffffff,0x1d)
    ;
    pcVar13 = *(code **)(*(int *)this + 0xe4);
    iVar10 = (**(code **)(*(int *)this + 0x1c))(this,0xcc);
    uVar5 = (*pcVar13)(this,*(undefined4 *)(this + iVar10 * 4 + iVar6),1,0,this[0x4be9b]);
    *(undefined4 *)(this + iVar4 * 4 + iVar8) = uVar5;
  }
  iVar4 = ExynosCamera3Parameters::getPerFrameInfoReprocessingPure3AA
                    (*(ExynosCamera3Parameters **)pEVar15);
  if ((iVar4 != 0) ||
     ((sVar14 = sVar16, *pEVar17 == (ExynosCamera3FrameReprocessingFactory)0x0 &&
      (this[0x4be98] == (ExynosCamera3FrameReprocessingFactory)0x0)))) {
    sVar14 = 7;
  }
  iVar10 = (**(code **)(*(int *)this + 0x1c))(this,0xcf);
  iVar4 = sVar14 * 0x3390 + 0x1c58;
  *(undefined4 *)(this + iVar10 * 4 + iVar4) = 0xa1;
  iVar6 = iVar10 * 4 + iVar4;
  *(undefined4 *)(this + iVar6 + 13000) = 0xcf;
  *(uint *)(this + iVar6 + 0x332c) = (uint)(byte)*pEVar17;
  __strncpy_chk2(this + iVar10 * 0x100 + iVar4 + 200,DAT_000b3fbc + 0xb3c90,0xff,0xffffffff,0x19);
  iVar4 = ExynosCamera3Parameters::getPerFrameInfoReprocessingPure3AA
                    (*(ExynosCamera3Parameters **)pEVar15);
  pcVar13 = *(code **)(*(int *)this + 0xe4);
  if (iVar4 == 1) {
    uVar5 = (*pcVar13)(this,0x6f,*pEVar17,1,this[0x4be9b]);
  }
  else {
    iVar4 = (**(code **)(*(int *)this + 0x1c))(this,0xce);
    uVar5 = (*pcVar13)(this,*(undefined4 *)(this + iVar4 * 4 + sVar16 * 0x3390 + 0x1c58),*pEVar17,0,
                       this[0x4be9b]);
  }
  pEVar15 = this + 0x4be9b;
  iVar4 = sVar14 * 100 + 0xa60;
  *(undefined4 *)(this + iVar10 * 4 + iVar4) = uVar5;
  iVar10 = (**(code **)(*(int *)this + 0x1c))(this,0xd0);
  iVar6 = sVar14 * 0x3390 + 0x1c58;
  *(undefined4 *)(this + iVar10 * 4 + iVar6) = 0xaa;
  *(undefined4 *)(this + iVar10 * 4 + iVar6 + 13000) = 0xd0;
  __strncpy_chk2(this + iVar10 * 0x100 + iVar6 + 200,DAT_000b3fc0 + 0xb3d4e,0xff,0xffffffff,0x1a);
  pcVar13 = *(code **)(*(int *)this + 0xe4);
  iVar11 = (**(code **)(*(int *)this + 0x1c))(this,0xcf);
  uVar5 = (*pcVar13)(this,*(undefined4 *)(this + iVar11 * 4 + iVar6),1,0,*pEVar15);
  *(undefined4 *)(this + iVar10 * 4 + iVar4) = uVar5;
  if (this[0x4beb1] != (ExynosCamera3FrameReprocessingFactory)0x0) {
    iVar8 = (**(code **)(*(int *)this + 0x1c))(this,0xdb);
    iVar10 = sVar14 * 0x3390 + 0x4f20;
    iVar11 = sVar14 * 0x3390 + 0x4f84;
    *(undefined4 *)(this + iVar8 * 4 + iVar10) = 0xdb;
    *(undefined4 *)(this + iVar8 * 4 + iVar6) = 200;
    *(undefined4 *)(this + iVar8 * 4 + iVar11) = 1;
    iVar2 = sVar14 * 0x3390 + 0x1d20;
    __strncpy_chk2(this + iVar8 * 0x100 + iVar2,DAT_000b3fc4 + 0xb3dcc,0xff,0xffffffff,0xe);
    pcVar13 = *(code **)(*(int *)this + 0xe4);
    iVar9 = (**(code **)(*(int *)this + 0x1c))(this,0xdb);
    uVar5 = (*pcVar13)(this,*(undefined4 *)(this + iVar9 * 4 + iVar6),1,0,*pEVar15);
    *(undefined4 *)(this + iVar8 * 4 + iVar4) = uVar5;
    iVar9 = (**(code **)(*(int *)this + 0x1c))(this,0xdc);
    *(undefined4 *)(this + iVar9 * 4 + iVar10) = 0xdc;
    *(undefined4 *)(this + iVar9 * 4 + iVar6) = 0xc9;
    iVar8 = DAT_000b3fc8;
    *(undefined4 *)(this + iVar9 * 4 + iVar11) = 1;
    __strncpy_chk2(this + iVar9 * 0x100 + iVar2,iVar8 + 0xb3e26,0xff,0xffffffff,0x13);
    pcVar13 = *(code **)(*(int *)this + 0xe4);
    iVar8 = (**(code **)(*(int *)this + 0x1c))(this,0xdc);
    uVar5 = (*pcVar13)(this,*(undefined4 *)(this + iVar8 * 4 + iVar6),1,0,*pEVar15);
    *(undefined4 *)(this + iVar9 * 4 + iVar4) = uVar5;
    iVar8 = (**(code **)(*(int *)this + 0x1c))(this,0xdd);
    *(undefined4 *)(this + iVar8 * 4 + iVar10) = 0xdd;
    *(undefined4 *)(this + iVar8 * 4 + iVar6) = 200;
    *(undefined4 *)(this + iVar8 * 4 + iVar11) = 1;
    __strncpy_chk2(this + iVar8 * 0x100 + iVar2,DAT_000b3fcc + 0xb3e8a,0xff,0xffffffff,0xe);
    pcVar13 = *(code **)(*(int *)this + 0xe4);
    iVar9 = (**(code **)(*(int *)this + 0x1c))(this,0xdd);
    uVar5 = (*pcVar13)(this,*(undefined4 *)(this + iVar9 * 4 + iVar6),1,0,*pEVar15);
    *(undefined4 *)(this + iVar8 * 4 + iVar4) = uVar5;
    iVar8 = (**(code **)(*(int *)this + 0x1c))(this,0xde);
    *(undefined4 *)(this + iVar8 * 4 + iVar10) = 0xde;
    *(undefined4 *)(this + iVar8 * 4 + iVar6) = 0xc9;
    *(undefined4 *)(this + iVar8 * 4 + iVar11) = 1;
    __strncpy_chk2(this + iVar8 * 0x100 + iVar2,DAT_000b3fd0 + 0xb3ee8,0xff,0xffffffff,0x13);
    pcVar13 = *(code **)(*(int *)this + 0xe4);
    iVar10 = (**(code **)(*(int *)this + 0x1c))(this,0xde);
    uVar5 = (*pcVar13)(this,*(undefined4 *)(this + iVar10 * 4 + iVar6),1,0,*pEVar15);
    *(undefined4 *)(this + iVar8 * 4 + iVar4) = uVar5;
  }
  *(undefined4 *)(this + 0x808) = 5;
  *(undefined4 *)(this + 0x740) = 5;
  *(undefined4 *)(this + 0x86c) = 0xffffffff;
  return 0;
}


