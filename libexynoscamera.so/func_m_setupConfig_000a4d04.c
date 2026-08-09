/* Function: m_setupConfig   @   000a4d04 */
/* Signature: undefined __thiscall m_setupConfig(ExynosCameraFrameReprocessingFactory * this) */

/* android::ExynosCameraFrameReprocessingFactory::m_setupConfig() */

undefined4 __thiscall
android::ExynosCameraFrameReprocessingFactory::m_setupConfig
          (ExynosCameraFrameReprocessingFactory *this)

{
  ExynosCameraFrameReprocessingFactory EVar1;
  int iVar2;
  ExynosCameraFrameReprocessingFactory EVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  ExynosCameraFrameReprocessingFactory *pEVar11;
  ExynosCameraFrameReprocessingFactory *pEVar12;
  code *pcVar13;
  short sVar14;
  ExynosCameraFrameReprocessingFactory *pEVar15;
  short sVar16;
  undefined4 uVar17;
  
  __android_log_print(4,DAT_000a5424 + 0xa4d2c,DAT_000a5428 + 0xa4d2e,*(undefined4 *)(this + 4),
                      this + 8,"m_setupConfig",0x33b);
  EVar3 = (ExynosCameraFrameReprocessingFactory)
          ExynosCamera1Parameters::isFlite3aaOtf(*(ExynosCamera1Parameters **)(this + 0x55c88));
  this[0x55cd4] = EVar3;
  EVar3 = (ExynosCameraFrameReprocessingFactory)
          (**(code **)(**(int **)(this + 0x55c88) + 0x3c))(*(int **)(this + 0x55c88));
  this[0x55cd5] = EVar3;
  this[0x55cd6] = (ExynosCameraFrameReprocessingFactory)0x0;
  EVar3 = (ExynosCameraFrameReprocessingFactory)
          ExynosCamera1Parameters::isReprocessingIspMcscOTF
                    (*(ExynosCamera1Parameters **)(this + 0x55c88));
  this[0x55cd7] = EVar3;
  this[0x55cd8] = (ExynosCameraFrameReprocessingFactory)0x0;
  EVar3 = (ExynosCameraFrameReprocessingFactory)(**(code **)(**(int **)(this + 0x55c88) + 0x14))();
  this[0x55cda] = EVar3;
  EVar3 = (ExynosCameraFrameReprocessingFactory)
          (**(code **)(**(int **)(this + 0x55c88) + 0xc))(*(int **)(this + 0x55c88));
  this[0x55cdc] = EVar3;
  pEVar12 = this + 0x55cd7;
  pEVar15 = this + 0x55c88;
  *(uint *)(this + 0x55ca0) = (byte)this[0x55cd5] ^ 1;
  if (this[0x55ce4] != (ExynosCameraFrameReprocessingFactory)0x0) {
    *(undefined4 *)(this + 0x55cc8) = 1;
    *(undefined4 *)(this + 0x55cc4) = 1;
  }
  sVar16 = 1;
  (**(code **)(*(int *)this + 0xf8))(this,1);
  (**(code **)(*(int *)this + 0xf8))(this,4);
  (**(code **)(*(int *)this + 0xf8))(this,7);
  iVar4 = ExynosCamera1Parameters::getPerFrameInfoReprocessingPure3AA
                    (*(ExynosCamera1Parameters **)pEVar15);
  if (iVar4 == 0) {
    pEVar11 = this + 0x55cd5;
    if ((this[0x55cdc] == (ExynosCameraFrameReprocessingFactory)0x0) &&
       (*pEVar11 == (ExynosCameraFrameReprocessingFactory)0x0)) {
      uVar17 = 0;
    }
    else {
      uVar17 = 1;
    }
    iVar5 = (**(code **)(*(int *)this + 0xb8))(this,0xc9);
    *(undefined4 *)(this + iVar5 * 4 + 0x8640) = 0xc9;
    *(undefined4 *)(this + iVar5 * 4 + 0x5378) = 0x6e;
    iVar4 = DAT_000a542c;
    *(uint *)(this + iVar5 * 4 + 0x86a4) = (uint)(byte)this[0x55cd4];
    __strncpy_chk2(this + iVar5 * 0x100 + 0x5440,iVar4 + 0xa4e92,0xff,0xffffffff,0x18);
    pcVar13 = *(code **)(*(int *)this + 0xe4);
    uVar6 = (**(code **)(*(int *)this + 0xdc))(this);
    uVar17 = (*pcVar13)(this,uVar6,0,uVar17,this[0x55cdb]);
    *(undefined4 *)(this + iVar5 * 4 + 0xbfc) = uVar17;
    iVar4 = (**(code **)(*(int *)this + 0xb8))(this,0xcb);
    *(undefined4 *)(this + iVar4 * 4 + 0x8640) = 0xcb;
    *(undefined4 *)(this + iVar4 * 4 + 0x5378) = 0x70;
    *(uint *)(this + iVar4 * 4 + 0x86a4) = (uint)(byte)*pEVar11;
    __strncpy_chk2(this + iVar4 * 0x100 + 0x5440,"REPROCESSING_3AA_CAPTURE_MAIN",0xff,0xffffffff,
                   0x1e);
    pcVar13 = *(code **)(*(int *)this + 0xe4);
    iVar5 = (**(code **)(*(int *)this + 0xb8))(this,0xc9);
    uVar17 = (*pcVar13)(this,*(undefined4 *)(this + iVar5 * 4 + 0x5378),1,0,this[0x55cdb]);
    *(undefined4 *)(this + iVar4 * 4 + 0xbfc) = uVar17;
    EVar3 = this[0x55cdc];
    EVar1 = *pEVar11;
    iVar4 = (**(code **)(*(int *)this + 0xb8))(this,0xcc);
    sVar16 = 4;
    if (EVar1 != (ExynosCameraFrameReprocessingFactory)0x0) {
      sVar16 = 1;
    }
    iVar5 = sVar16 * 0x3390 + 0x1fe8;
    iVar9 = sVar16 * 0x3390 + 0x52b0;
    *(undefined4 *)(this + iVar4 * 4 + iVar9) = 0xcc;
    *(undefined4 *)(this + iVar4 * 4 + iVar5) = 0x82;
    iVar10 = sVar16 * 0x3390 + 0x5314;
    *(uint *)(this + iVar4 * 4 + iVar10) = (uint)(byte)*pEVar11;
    iVar2 = sVar16 * 0x3390 + 0x20b0;
    __strncpy_chk2(this + iVar4 * 0x100 + iVar2,"REPROCESSING_ISP_OUTPUT",0xff,0xffffffff,0x18);
    pcVar13 = *(code **)(*(int *)this + 0xe4);
    iVar7 = (**(code **)(*(int *)this + 0xb8))(this,0xcb);
    uVar17 = (*pcVar13)(this,*(undefined4 *)(this + iVar7 * 4 + 0x5378),*pEVar11,
                        EVar3 == (ExynosCameraFrameReprocessingFactory)0x0 &&
                        EVar1 == (ExynosCameraFrameReprocessingFactory)0x0,this[0x55cdb]);
    iVar7 = sVar16 * 100 + 0xb98;
    *(undefined4 *)(this + iVar4 * 4 + iVar7) = uVar17;
    iVar4 = (**(code **)(*(int *)this + 0xb8))(this,0xcd);
    *(undefined4 *)(this + iVar4 * 4 + iVar9) = 0xcd;
    *(undefined4 *)(this + iVar4 * 4 + iVar5) = 0x83;
    *(undefined4 *)(this + iVar4 * 4 + iVar10) = 1;
    __strncpy_chk2(this + iVar4 * 0x100 + iVar2,"REPROCESSING_ISP_CAPTURE_M2M",0xff,0xffffffff,0x1d)
    ;
    pcVar13 = *(code **)(*(int *)this + 0xe4);
    iVar8 = (**(code **)(*(int *)this + 0xb8))(this,0xcc);
    uVar17 = (*pcVar13)(this,*(undefined4 *)(this + iVar8 * 4 + iVar5),1,0,this[0x55cdb]);
    *(undefined4 *)(this + iVar4 * 4 + iVar7) = uVar17;
    iVar4 = (**(code **)(*(int *)this + 0xb8))(this,0xce);
    *(undefined4 *)(this + iVar4 * 4 + iVar9) = 0xce;
    *(undefined4 *)(this + iVar4 * 4 + iVar5) = 0x84;
    *(uint *)(this + iVar4 * 4 + iVar10) = (uint)(byte)*pEVar12;
    __strncpy_chk2(this + iVar4 * 0x100 + iVar2,"REPROCESSING_ISP_CAPTURE_OTF",0xff,0xffffffff,0x1d)
    ;
    pcVar13 = *(code **)(*(int *)this + 0xe4);
    iVar9 = (**(code **)(*(int *)this + 0xb8))(this,0xcc);
    uVar17 = (*pcVar13)(this,*(undefined4 *)(this + iVar9 * 4 + iVar5),1,0,this[0x55cdb]);
    *(undefined4 *)(this + iVar4 * 4 + iVar7) = uVar17;
  }
  iVar4 = ExynosCamera1Parameters::getPerFrameInfoReprocessingPure3AA
                    (*(ExynosCamera1Parameters **)pEVar15);
  if ((iVar4 != 0) ||
     ((sVar14 = sVar16, *pEVar12 == (ExynosCameraFrameReprocessingFactory)0x0 &&
      (this[0x55cd8] == (ExynosCameraFrameReprocessingFactory)0x0)))) {
    sVar14 = 7;
  }
  iVar9 = (**(code **)(*(int *)this + 0xb8))(this,0xcf);
  iVar4 = sVar14 * 0x3390 + 0x1fe8;
  *(undefined4 *)(this + iVar9 * 4 + iVar4) = 0xa1;
  iVar5 = iVar9 * 4 + iVar4;
  *(undefined4 *)(this + iVar5 + 13000) = 0xcf;
  *(uint *)(this + iVar5 + 0x332c) = (uint)(byte)*pEVar12;
  __strncpy_chk2(this + iVar9 * 0x100 + iVar4 + 200,DAT_000a54a8 + 0xa514a,0xff,0xffffffff,0x19);
  iVar4 = ExynosCamera1Parameters::getPerFrameInfoReprocessingPure3AA
                    (*(ExynosCamera1Parameters **)pEVar15);
  pcVar13 = *(code **)(*(int *)this + 0xe4);
  if (iVar4 == 1) {
    uVar17 = (*pcVar13)(this,0x6f,*pEVar12,1,this[0x55cdb]);
  }
  else {
    iVar4 = (**(code **)(*(int *)this + 0xb8))(this,0xce);
    uVar17 = (*pcVar13)(this,*(undefined4 *)(this + iVar4 * 4 + sVar16 * 0x3390 + 0x1fe8),*pEVar12,0
                        ,this[0x55cdb]);
  }
  pEVar12 = this + 0x55cdb;
  iVar4 = sVar14 * 100 + 0xb98;
  *(undefined4 *)(this + iVar9 * 4 + iVar4) = uVar17;
  iVar9 = (**(code **)(*(int *)this + 0xb8))(this,0xd0);
  iVar5 = sVar14 * 0x3390 + 0x1fe8;
  *(undefined4 *)(this + iVar9 * 4 + iVar5) = 0xaa;
  *(undefined4 *)(this + iVar9 * 4 + iVar5 + 13000) = 0xd0;
  __strncpy_chk2(this + iVar9 * 0x100 + iVar5 + 200,DAT_000a54ac + 0xa520c,0xff,0xffffffff,0x1a);
  pcVar13 = *(code **)(*(int *)this + 0xe4);
  iVar10 = (**(code **)(*(int *)this + 0xb8))(this,0xcf);
  uVar17 = (*pcVar13)(this,*(undefined4 *)(this + iVar10 * 4 + iVar5),1,0,*pEVar12);
  *(undefined4 *)(this + iVar9 * 4 + iVar4) = uVar17;
  if (this[0x55ce4] != (ExynosCameraFrameReprocessingFactory)0x0) {
    iVar7 = (**(code **)(*(int *)this + 0xb8))(this,0xdb);
    iVar9 = sVar14 * 0x3390 + 0x52b0;
    *(undefined4 *)(this + iVar7 * 4 + iVar9) = 0xdb;
    iVar10 = sVar14 * 0x3390 + 0x5314;
    *(undefined4 *)(this + iVar7 * 4 + iVar5) = 200;
    *(undefined4 *)(this + iVar7 * 4 + iVar10) = 1;
    iVar2 = sVar14 * 0x3390 + 0x20b0;
    __strncpy_chk2(this + iVar7 * 0x100 + iVar2,DAT_000a54b0 + 0xa528c,0xff,0xffffffff,0xe);
    pcVar13 = *(code **)(*(int *)this + 0xe4);
    iVar8 = (**(code **)(*(int *)this + 0xb8))(this,0xdb);
    uVar17 = (*pcVar13)(this,*(undefined4 *)(this + iVar8 * 4 + iVar5),1,0,*pEVar12);
    *(undefined4 *)(this + iVar7 * 4 + iVar4) = uVar17;
    iVar8 = (**(code **)(*(int *)this + 0xb8))(this,0xdc);
    *(undefined4 *)(this + iVar8 * 4 + iVar9) = 0xdc;
    *(undefined4 *)(this + iVar8 * 4 + iVar5) = 0xc9;
    iVar7 = DAT_000a54b4;
    *(undefined4 *)(this + iVar8 * 4 + iVar10) = 1;
    __strncpy_chk2(this + iVar8 * 0x100 + iVar2,iVar7 + 0xa52f6,0xff,0xffffffff,0x13);
    pcVar13 = *(code **)(*(int *)this + 0xe4);
    iVar7 = (**(code **)(*(int *)this + 0xb8))(this,0xdc);
    uVar17 = (*pcVar13)(this,*(undefined4 *)(this + iVar7 * 4 + iVar5),1,0,*pEVar12);
    *(undefined4 *)(this + iVar8 * 4 + iVar4) = uVar17;
    iVar8 = (**(code **)(*(int *)this + 0xb8))(this,0xdd);
    *(undefined4 *)(this + iVar8 * 4 + iVar9) = 0xdd;
    *(undefined4 *)(this + iVar8 * 4 + iVar5) = 200;
    iVar7 = DAT_000a54b8;
    *(undefined4 *)(this + iVar8 * 4 + iVar10) = 1;
    __strncpy_chk2(this + iVar8 * 0x100 + iVar2,iVar7 + 0xa5362,0xff,0xffffffff,0xe);
    pcVar13 = *(code **)(*(int *)this + 0xe4);
    iVar7 = (**(code **)(*(int *)this + 0xb8))(this,0xdd);
    uVar17 = (*pcVar13)(this,*(undefined4 *)(this + iVar7 * 4 + iVar5),1,0,*pEVar12);
    *(undefined4 *)(this + iVar8 * 4 + iVar4) = uVar17;
    iVar7 = (**(code **)(*(int *)this + 0xb8))(this,0xde);
    *(undefined4 *)(this + iVar7 * 4 + iVar9) = 0xde;
    *(undefined4 *)(this + iVar7 * 4 + iVar5) = 0xc9;
    *(undefined4 *)(this + iVar7 * 4 + iVar10) = 1;
    __strncpy_chk2(this + iVar7 * 0x100 + iVar2,DAT_000a54bc + 0xa53ca,0xff,0xffffffff,0x13);
    pcVar13 = *(code **)(*(int *)this + 0xe4);
    iVar9 = (**(code **)(*(int *)this + 0xb8))(this,0xde);
    uVar17 = (*pcVar13)(this,*(undefined4 *)(this + iVar9 * 4 + iVar5),1,0,*pEVar12);
    *(undefined4 *)(this + iVar7 * 4 + iVar4) = uVar17;
  }
  *(undefined4 *)(this + 0x814) = 5;
  *(undefined4 *)(this + 0x74c) = 5;
  *(undefined4 *)(this + 0xb34) = 0xffffffff;
  *(undefined4 *)(this + 0x878) = 0xffffffff;
  return 0;
}


