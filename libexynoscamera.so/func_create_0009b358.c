/* Function: create   @   0009b358 */
/* Signature: undefined __thiscall create(ExynosCameraFrameFactoryPreview * this, bool param_1) */

/* WARNING: Type propagation algorithm not settling */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* android::ExynosCameraFrameFactoryPreview::create(bool) */

void __thiscall
android::ExynosCameraFrameFactoryPreview::create(ExynosCameraFrameFactoryPreview *this,bool param_1)

{
  ExynosCameraPipeFlite *this_00;
  int iVar1;
  ExynosCameraMCPipe *pEVar2;
  int *piVar3;
  ExynosCameraPipeVRA *this_01;
  ExynosCameraPipeGSC *pEVar4;
  ExynosCameraPipeSTK_PREVIEW *this_02;
  ExynosCameraPipeSTK_PICTURE *this_03;
  ExynosCameraPipeJpeg *this_04;
  uint uVar5;
  int iVar6;
  undefined4 uVar7;
  ExynosCameraFrameFactoryPreview *pEVar8;
  ExynosCameraFrameFactoryPreview *pEVar9;
  int iVar10;
  int iVar11;
  undefined4 uVar12;
  undefined4 uVar13;
  undefined4 uVar14;
  int local_fb4;
  int local_fb0 [2];
  undefined1 auStack_fa8 [8];
  undefined4 local_fa0;
  undefined4 local_f9c;
  ExynosCameraPipeInfo aEStack_ee0 [144];
  int local_e50 [6];
  undefined8 uStack_e38;
  undefined8 uStack_e30;
  undefined4 auStack_e28 [2];
  undefined4 local_e20;
  undefined4 uStack_e1c;
  int local_dd4 [870];
  int local_3c;
  
  pEVar9 = this + 8;
  local_3c = **(int **)(DAT_0009bdf0 + 0x9b376);
  __android_log_print(4,DAT_0009bdfc + 0x9b39a,DAT_0009be00 + 0x9b384,*(undefined4 *)(this + 4),
                      pEVar9,"create",0x25);
  (**(code **)(*(int *)this + 0xf0))(this);
  this_00 = operator_new(0x1158);
  ExynosCameraPipe::ExynosCameraPipe
            ((ExynosCameraPipe *)(this_00 + 8),*(int *)(this + 4),
             *(ExynosCameraParameters **)(this + 0x55c88),false,(int *)(this + 0x170));
  iVar1 = *(int *)(DAT_0009be04 + 0x9b3d4);
  *(int *)(this_00 + 8) = iVar1 + 0x184;
  *(int *)this_00 = iVar1 + 0xc;
  ExynosCameraPipeFlite::m_init(this_00);
  iVar1 = *(int *)(*(int *)this_00 + -0xc);
  *(ExynosCameraPipeFlite **)(this + 0x108) = this_00 + iVar1;
  (**(code **)(*(int *)(this_00 + iVar1) + 0x80))(this_00 + iVar1,0);
  (**(code **)(**(int **)(this + 0x108) + 0x90))(*(int **)(this + 0x108),"PIPE_FLITE");
  pEVar2 = operator_new(0x3318);
  piVar3 = (int *)ExynosCameraMCPipe::ExynosCameraMCPipe
                            (pEVar2,*(int *)(this + 4),*(ExynosCameraParameters **)(this + 0x55c88),
                             false,(ExynosCameraDeviceInfo *)(this + 0x5378));
  iVar6 = *(int *)(*piVar3 + -0xc);
  iVar1 = (int)piVar3 + iVar6;
  *(int *)(this + 0x10c) = iVar1;
  (**(code **)(*(int *)((int)piVar3 + iVar6) + 0x80))(iVar1,1);
  (**(code **)(**(int **)(this + 0x10c) + 0x90))(*(int **)(this + 0x10c),"PIPE_3AA");
  pEVar2 = operator_new(0x3318);
  piVar3 = (int *)ExynosCameraMCPipe::ExynosCameraMCPipe
                            (pEVar2,*(int *)(this + 4),*(ExynosCameraParameters **)(this + 0x55c88),
                             false,(ExynosCameraDeviceInfo *)(this + 0xee28));
  iVar6 = *(int *)(*piVar3 + -0xc);
  iVar1 = (int)piVar3 + iVar6;
  *(int *)(this + 0x118) = iVar1;
  (**(code **)(*(int *)((int)piVar3 + iVar6) + 0x80))(iVar1,4);
  (**(code **)(**(int **)(this + 0x118) + 0x90))(*(int **)(this + 0x118),"PIPE_ISP");
  iVar1 = (**(code **)(**(int **)(this + 0x55c88) + 0x2c))();
  pEVar8 = this + 0x55c88;
  if (iVar1 == 1) {
    pEVar2 = operator_new(0x3318);
    piVar3 = (int *)ExynosCameraMCPipe::ExynosCameraMCPipe
                              (pEVar2,*(int *)(this + 4),*(ExynosCameraParameters **)pEVar8,false,
                               (ExynosCameraDeviceInfo *)(this + 0x188d8));
    iVar6 = *(int *)(*piVar3 + -0xc);
    iVar1 = (int)piVar3 + iVar6;
    *(int *)(this + 0x124) = iVar1;
    (**(code **)(*(int *)((int)piVar3 + iVar6) + 0x80))(iVar1,7);
    (**(code **)(**(int **)(this + 0x124) + 0x90))(*(int **)(this + 0x124),"PIPE_DIS");
  }
  if (this[0x55cd9] == (ExynosCameraFrameFactoryPreview)0x0) {
    this_01 = operator_new(0x1168);
    ExynosCameraPipe::ExynosCameraPipe
              ((ExynosCameraPipe *)(this_01 + 0x18),*(int *)(this + 4),
               *(ExynosCameraParameters **)pEVar8,false,(int *)(this + 0x6e8));
    iVar1 = *(int *)(DAT_0009be38 + 0x9b512);
    *(int *)(this_01 + 0x18) = iVar1 + 0x18c;
    *(int *)this_01 = iVar1 + 0xc;
    *(undefined4 *)(this_01 + 4) = 0;
    ExynosCameraPipeVRA::m_init(this_01);
    iVar1 = *(int *)(*(int *)this_01 + -0xc);
    *(ExynosCameraPipeVRA **)(this + 0x140) = this_01 + iVar1;
    (**(code **)(*(int *)(this_01 + iVar1) + 0x80))(this_01 + iVar1,0xe);
    (**(code **)(**(int **)(this + 0x140) + 0x90))(*(int **)(this + 0x140),"PIPE_VRA");
  }
  pEVar4 = operator_new(0x1160);
  ExynosCameraPipe::ExynosCameraPipe
            ((ExynosCameraPipe *)(pEVar4 + 0x10),*(int *)(this + 4),
             *(ExynosCameraParameters **)pEVar8,true,(int *)(this + 0x878));
  iVar10 = *(int *)(DAT_0009be48 + 0x9b572) + 0x180;
  iVar6 = *(int *)(DAT_0009be48 + 0x9b572) + 0xc;
  *(int *)(pEVar4 + 0x10) = iVar10;
  *(int *)pEVar4 = iVar6;
  ExynosCameraPipeGSC::m_init(pEVar4,(int *)(this + 0x878));
  iVar1 = *(int *)(*(int *)pEVar4 + -0xc);
  *(ExynosCameraPipeGSC **)(this + 0x150) = pEVar4 + iVar1;
  (**(code **)(*(int *)(pEVar4 + iVar1) + 0x80))(pEVar4 + iVar1,0x12);
  (**(code **)(**(int **)(this + 0x150) + 0x90))(*(int **)(this + 0x150),"PIPE_GSC");
  pEVar4 = operator_new(0x1160);
  ExynosCameraPipe::ExynosCameraPipe
            ((ExynosCameraPipe *)(pEVar4 + 0x10),*(int *)(this + 4),
             *(ExynosCameraParameters **)pEVar8,true,(int *)(this + 0x8dc));
  *(int *)(pEVar4 + 0x10) = iVar10;
  *(int *)pEVar4 = iVar6;
  ExynosCameraPipeGSC::m_init(pEVar4,(int *)(this + 0x8dc));
  iVar1 = *(int *)(*(int *)pEVar4 + -0xc);
  *(ExynosCameraPipeGSC **)(this + 0x154) = pEVar4 + iVar1;
  (**(code **)(*(int *)(pEVar4 + iVar1) + 0x80))(pEVar4 + iVar1,0x13);
  (**(code **)(**(int **)(this + 0x154) + 0x90))(*(int **)(this + 0x154),"PIPE_GSC_CALLBACK");
  pEVar4 = operator_new(0x1160);
  ExynosCameraPipe::ExynosCameraPipe
            ((ExynosCameraPipe *)(pEVar4 + 0x10),*(int *)(this + 4),
             *(ExynosCameraParameters **)pEVar8,false,(int *)(this + 0x940));
  *(int *)(pEVar4 + 0x10) = iVar10;
  *(int *)pEVar4 = iVar6;
  ExynosCameraPipeGSC::m_init(pEVar4,(int *)(this + 0x940));
  iVar1 = *(int *)(*(int *)pEVar4 + -0xc);
  *(ExynosCameraPipeGSC **)(this + 0x158) = pEVar4 + iVar1;
  (**(code **)(*(int *)(pEVar4 + iVar1) + 0x80))(pEVar4 + iVar1,0x14);
  (**(code **)(**(int **)(this + 0x158) + 0x90))(*(int **)(this + 0x158),"PIPE_GSC_VIDEO");
  this_02 = operator_new(0x1190);
  piVar3 = (int *)ExynosCameraPipeSTK_PREVIEW::ExynosCameraPipeSTK_PREVIEW
                            (this_02,*(int *)(this + 4),*(ExynosCameraParameters **)pEVar8,false,
                             (int *)(this + 0xa6c));
  iVar6 = *(int *)(*piVar3 + -0xc);
  iVar1 = (int)piVar3 + iVar6;
  *(int *)(this + 0x164) = iVar1;
  (**(code **)(*(int *)((int)piVar3 + iVar6) + 0x80))(iVar1,0x17);
  (**(code **)(**(int **)(this + 0x164) + 0x90))(*(int **)(this + 0x164),"PIPE_STK_PREVIEW");
  this_03 = operator_new(0x9018);
  piVar3 = (int *)ExynosCameraPipeSTK_PICTURE::ExynosCameraPipeSTK_PICTURE
                            (this_03,*(int *)(this + 4),*(ExynosCameraParameters **)pEVar8,true,
                             (int *)(this + 0xb34));
  iVar6 = *(int *)(*piVar3 + -0xc);
  iVar1 = (int)piVar3 + iVar6;
  *(int *)(this + 0x16c) = iVar1;
  (**(code **)(*(int *)((int)piVar3 + iVar6) + 0x80))(iVar1,0x19);
  (**(code **)(**(int **)(this + 0x16c) + 0x90))(*(int **)(this + 0x16c),"PIPE_STK_PICTURE");
  if (this[0x55cda] == (ExynosCameraFrameFactoryPreview)0x0) {
    pEVar4 = operator_new(0x1160);
    ExynosCameraPipe::ExynosCameraPipe
              ((ExynosCameraPipe *)(pEVar4 + 0x10),*(int *)(this + 4),
               *(ExynosCameraParameters **)pEVar8,true,(int *)(this + 0xa08));
    iVar1 = *(int *)(DAT_0009bea4 + 0x9b70c);
    *(int *)(pEVar4 + 0x10) = iVar1 + 0x180;
    *(int *)pEVar4 = iVar1 + 0xc;
    ExynosCameraPipeGSC::m_init(pEVar4,(int *)(this + 0xa08));
    iVar1 = *(int *)(*(int *)pEVar4 + -0xc);
    *(ExynosCameraPipeGSC **)(this + 0x160) = pEVar4 + iVar1;
    (**(code **)(*(int *)(pEVar4 + iVar1) + 0x80))(pEVar4 + iVar1,0x16);
    (**(code **)(**(int **)(this + 0x160) + 0x90))(*(int **)(this + 0x160),DAT_0009bea8 + 0x9b746);
    this_04 = operator_new(0x1560);
    piVar3 = (int *)ExynosCameraPipeJpeg::ExynosCameraPipeJpeg
                              (this_04,*(int *)(this + 4),*(ExynosCameraParameters **)pEVar8,true,
                               (int *)(this + 0xad0));
    iVar6 = *(int *)(*piVar3 + -0xc);
    iVar1 = (int)piVar3 + iVar6;
    *(int *)(this + 0x168) = iVar1;
    (**(code **)(*(int *)((int)piVar3 + iVar6) + 0x80))(iVar1,0x18);
    (**(code **)(**(int **)(this + 0x168) + 0x90))(*(int **)(this + 0x168),"PIPE_JPEG");
  }
  iVar1 = (**(code **)(**(int **)(this + 0x108) + 8))(*(int **)(this + 0x108),this + 0xb98);
  uVar7 = *(undefined4 *)(this + 4);
  if (iVar1 < 0) {
    uVar14 = 0x6c;
    iVar6 = DAT_0009bfa8 + 0x9bbec;
    iVar10 = DAT_0009bfac + 0x9bbee;
  }
  else {
    __android_log_print(3,DAT_0009beb8 + 0x9b7b6,DAT_0009bebc + 0x9b7bc,uVar7,pEVar9,"create",0);
    if ((((param_1) &&
         (iVar1 = ExynosCamera1Parameters::getUseFastenAeStable(*(ExynosCamera1Parameters **)pEVar8)
         , iVar1 == 1)) && (iVar1 = (**(code **)(**(int **)pEVar8 + 0x114))(), iVar1 == 0)) &&
       (((iVar1 = (**(code **)(**(int **)pEVar8 + 0x10c))(), iVar1 == 0 &&
         (iVar1 = (**(code **)(**(int **)pEVar8 + 0xa0))(), iVar1 == 0)) &&
        (iVar1 = ExynosCamera1Parameters::getIsFirstStartFlag(*(ExynosCamera1Parameters **)pEVar8),
        iVar1 == 1)))) {
      uVar7 = 0;
      uVar14 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
      uVar12 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
      uVar13 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
      iVar1 = 0;
      do {
        __aeabi_memclr8((int)&local_e20 + iVar1,0x4c);
        iVar6 = iVar1 + 0x90;
        *(undefined4 *)((int)local_e50 + iVar1 + 0xc) = uVar7;
        *(undefined4 *)((int)local_e50 + iVar1 + 0x10) = uVar14;
        *(undefined4 *)((int)local_e50 + iVar1 + 0x14) = uVar12;
        *(undefined4 *)((int)&uStack_e38 + iVar1) = uVar13;
        *(undefined4 *)((int)local_e50 + iVar1) = uVar7;
        *(undefined4 *)((int)local_e50 + iVar1 + 4) = uVar14;
        *(undefined4 *)((int)local_e50 + iVar1 + 8) = uVar12;
        *(undefined4 *)((int)local_e50 + iVar1 + 0xc) = uVar13;
        *(undefined4 *)((int)auStack_e28 + iVar1 + 4) = 0;
        *(undefined4 *)((int)local_dd4 + iVar1 + 0x10) = 0;
        *(undefined4 *)((int)local_dd4 + iVar1) = uVar7;
        *(undefined4 *)((int)local_dd4 + iVar1 + 4) = uVar14;
        *(undefined4 *)((int)local_dd4 + iVar1 + 8) = uVar12;
        *(undefined4 *)((int)local_dd4 + iVar1 + 0xc) = uVar13;
        *(undefined4 *)((int)&uStack_e38 + iVar1 + 4) = uVar7;
        *(undefined4 *)((int)auStack_e28 + iVar1 + -8) = uVar14;
        *(undefined4 *)((int)auStack_e28 + iVar1 + -4) = uVar12;
        *(undefined4 *)((int)auStack_e28 + iVar1) = uVar13;
        iVar1 = iVar6;
      } while (iVar6 != 0xe10);
      __aeabi_memclr8(aEStack_ee0,0x90);
      iVar6 = 0;
      local_fb4 = 0;
      local_fb0[0] = 0;
      ExynosCamera1Parameters::getFastenAeStableSensorSize
                (*(ExynosCamera1Parameters **)pEVar8,local_fb0,&local_fb4);
      iVar1 = local_fb4;
      __android_log_print(4,DAT_0009bec0 + 0x9b89c,DAT_0009bec4 + 0x9b89e,*(undefined4 *)(this + 4),
                          pEVar9,"create",0x87,local_fb0[0],local_fb4);
      do {
        ExynosCameraPipeInfo::operator=
                  ((ExynosCameraPipeInfo *)((int)local_e50 + iVar6),aEStack_ee0);
        iVar6 = iVar6 + 0x90;
      } while (iVar6 != 0xe10);
      __aeabi_memclr4(auStack_fa8,200);
      local_f9c = 0x78;
      local_fa0 = 1;
      local_fb0[1] = 9;
      __android_log_print(4,DAT_0009bec8 + 0x9b8e6,DAT_0009becc + 0x9b8e8,*(undefined4 *)(this + 4),
                          pEVar9,"create",0x98,0x78,iVar1);
      iVar1 = (**(code **)(*(int *)this + 0xa0))(this,local_fb0 + 1,0);
      if (iVar1 < 0) {
        __android_log_print(6,DAT_0009bed0 + 0x9b920,DAT_0009bed4 + 0x9b922,
                            *(undefined4 *)(this + 4),pEVar9,"create",0x9b,iVar1);
      }
      uStack_e38 = _s_BG12_0009bde0;
      uStack_e30 = DAT_0009bde8;
      local_e50[1] = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
      local_e50[2] = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
      local_e50[3] = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
      local_e50[0] = 0;
      local_e50[4] = local_fb0[0];
      local_e20 = 0;
      uStack_e1c = 0;
      local_e50[5] = local_fb4;
      local_dd4[0] = (((local_fb0[0] + 9) / 10) * 0x50) / 5;
      uVar5 = (**(code **)(**(int **)(this + 0x108) + 0x18))
                        (*(int **)(this + 0x108),local_e50,this + 0xb98);
      if (0x7fffffff < uVar5) {
        __android_log_print(6,DAT_0009bed8 + 0x9b9ac,DAT_0009bedc + 0x9b9a0,
                            *(undefined4 *)(this + 4),pEVar9,"create",0xbb,uVar5);
      }
    }
    iVar1 = (**(code **)(**(int **)(this + 0x118) + 8))(*(int **)(this + 0x118),0);
    uVar7 = *(undefined4 *)(this + 4);
    if (iVar1 < 0) {
      iVar10 = DAT_0009bfa4 + 0x9bbfc;
      uVar14 = 0xc2;
      iVar6 = DAT_0009bfa0 + 0x9bc06;
    }
    else {
      __android_log_print(3,DAT_0009bee0 + 0x9b9de,DAT_0009bee4 + 0x9b9e0,uVar7,pEVar9,"create",4);
      iVar1 = (**(code **)(**(int **)(this + 0x10c) + 8))(*(int **)(this + 0x10c),0);
      uVar7 = *(undefined4 *)(this + 4);
      if (iVar1 < 0) {
        iVar10 = DAT_0009bf9c + 0x9bc12;
        uVar14 = 0xcb;
        iVar6 = DAT_0009bf98 + 0x9bc1a;
      }
      else {
        __android_log_print(3,DAT_0009bee8 + 0x9ba0e,DAT_0009beec + 0x9ba10,uVar7,pEVar9,"create",1)
        ;
        iVar1 = (**(code **)(**(int **)pEVar8 + 0x2c))();
        if (iVar1 == 1) {
          iVar1 = (**(code **)(**(int **)(this + 0x124) + 8))(*(int **)(this + 0x124),0);
          uVar7 = *(undefined4 *)(this + 4);
          if (iVar1 < 0) {
            iVar10 = DAT_0009bf94 + 0x9bc7e;
            uVar14 = 0xd5;
            iVar6 = DAT_0009bf90 + 0x9bc86;
            goto LAB_0009bdae;
          }
          __android_log_print(3,DAT_0009bef0 + 0x9ba4a,DAT_0009bef4 + 0x9ba4c,uVar7,pEVar9,"create",
                              7);
        }
        if (this[0x55cd9] == (ExynosCameraFrameFactoryPreview)0x0) {
          iVar1 = (**(code **)(**(int **)(this + 0x10c) + 0x4c))(*(int **)(this + 0x10c),0x9a103a,1)
          ;
          if (iVar1 < 0) {
            uVar7 = *(undefined4 *)(this + 4);
            iVar10 = DAT_0009bf8c + 0x9bca8;
            uVar14 = 0xe1;
            iVar1 = 1;
            iVar6 = DAT_0009bf88 + 0x9bcb2;
          }
          else {
            iVar1 = (**(code **)(**(int **)(this + 0x140) + 8))(*(int **)(this + 0x140),0);
            uVar7 = *(undefined4 *)(this + 4);
            if (-1 < iVar1) {
              iVar11 = 0xe;
              __android_log_print(3,DAT_0009bef8 + 0x9bc50,DAT_0009befc + 0x9bc56,uVar7,pEVar9,
                                  "create",0xe);
              goto LAB_0009ba70;
            }
            iVar10 = DAT_0009bf84 + 0x9bcd4;
            uVar14 = 0xeb;
            iVar6 = DAT_0009bf80 + 0x9bcdc;
          }
        }
        else {
          iVar11 = 1;
LAB_0009ba70:
          iVar1 = (**(code **)(**(int **)(this + 0x150) + 8))(*(int **)(this + 0x150),0);
          uVar7 = *(undefined4 *)(this + 4);
          if (iVar1 < 0) {
            iVar10 = DAT_0009bf7c + 0x9bc6a;
            uVar14 = 0xf5;
            iVar6 = DAT_0009bf78 + 0x9bc72;
          }
          else {
            __android_log_print(3,DAT_0009bf00 + 0x9ba96,DAT_0009bf04 + 0x9ba9c,uVar7,pEVar9,
                                "create",0x12);
            iVar1 = (**(code **)(**(int **)(this + 0x154) + 8))(*(int **)(this + 0x154),0);
            uVar7 = *(undefined4 *)(this + 4);
            if (iVar1 < 0) {
              iVar10 = DAT_0009bf74 + 0x9bc92;
              uVar14 = 0xfd;
              iVar6 = DAT_0009bf70 + 0x9bc9a;
            }
            else {
              __android_log_print(3,DAT_0009bf08 + 0x9bac4,DAT_0009bf0c + 0x9baca,uVar7,pEVar9,
                                  "create",0x12);
              iVar1 = (**(code **)(**(int **)(this + 0x158) + 8))(*(int **)(this + 0x158),0);
              uVar7 = *(undefined4 *)(this + 4);
              if (iVar1 < 0) {
                iVar10 = DAT_0009bf6c + 0x9bcc0;
                uVar14 = 0x105;
                iVar6 = DAT_0009bf68 + 0x9bcc8;
              }
              else {
                iVar1 = DAT_0009bf10 + 0x9baf2;
                __android_log_print(3,iVar1,DAT_0009bf14 + 0x9baf8,uVar7,pEVar9,"create",0x14);
                __android_log_print(3,iVar1,DAT_0009bf18 + 0x9bb0e,*(undefined4 *)(this + 4),pEVar9,
                                    "create",0x17);
                iVar1 = (**(code **)(**(int **)(this + 0x164) + 8))(*(int **)(this + 0x164),0);
                uVar7 = *(undefined4 *)(this + 4);
                if (iVar1 < 0) {
                  iVar10 = DAT_0009bf64 + 0x9bcea;
                  uVar14 = 0x110;
                  iVar6 = DAT_0009bf60 + 0x9bcf2;
                }
                else {
                  iVar1 = DAT_0009bf1c + 0x9bb3c;
                  __android_log_print(3,iVar1,DAT_0009bf20 + 0x9bb42,uVar7,pEVar9,"create",0x17);
                  __android_log_print(3,iVar1,DAT_0009bf24 + 0x9bb58,*(undefined4 *)(this + 4),
                                      pEVar9,"create",0x19);
                  iVar1 = (**(code **)(**(int **)(this + 0x16c) + 8))(*(int **)(this + 0x16c),0);
                  uVar7 = *(undefined4 *)(this + 4);
                  if (iVar1 < 0) {
                    iVar10 = DAT_0009bf5c + 0x9bd00;
                    uVar14 = 0x11c;
                    iVar6 = DAT_0009bf58 + 0x9bd08;
                  }
                  else {
                    __android_log_print(3,DAT_0009bf28 + 0x9bb8c,DAT_0009bf2c + 0x9bb92,uVar7,pEVar9
                                        ,"create",0x19);
                    if (this[0x55cda] == (ExynosCameraFrameFactoryPreview)0x0) {
                      iVar1 = (**(code **)(**(int **)(this + 0x160) + 8))(*(int **)(this + 0x160),0)
                      ;
                      uVar7 = *(undefined4 *)(this + 4);
                      if (iVar1 < 0) {
                        uVar14 = 0x127;
                        iVar6 = DAT_0009bf50 + 0x9bd98;
                        iVar10 = DAT_0009bf54 + 0x9bd9a;
                      }
                      else {
                        __android_log_print(3,DAT_0009bf30 + 0x9bd2c,DAT_0009bf34 + 0x9bd32,uVar7,
                                            pEVar9,"create",0x16);
                        iVar1 = (**(code **)(**(int **)(this + 0x168) + 8))
                                          (*(int **)(this + 0x168),0);
                        uVar7 = *(undefined4 *)(this + 4);
                        if (-1 < iVar1) {
                          __android_log_print(3,DAT_0009bf38 + 0x9bd58,DAT_0009bf3c + 0x9bd5a,uVar7,
                                              pEVar9,"create",0x18);
                          goto LAB_0009bba8;
                        }
                        iVar10 = DAT_0009bf4c + 0x9bda8;
                        uVar14 = 0x130;
                        iVar6 = DAT_0009bf48 + 0x9bdb0;
                      }
                    }
                    else {
LAB_0009bba8:
                      iVar1 = (**(code **)(**(int **)(this + iVar11 * 4 + 0x108) + 0x4c))
                                        (*(int **)(this + iVar11 * 4 + 0x108),0x9a103a,1);
                      if (-1 < iVar1) {
                        (**(code **)(*(int *)this + 0xd4))(this,1);
                        uVar7 = 0;
                        goto LAB_0009bdb8;
                      }
                      uVar7 = *(undefined4 *)(this + 4);
                      uVar14 = 0x13a;
                      iVar6 = DAT_0009bf40 + 0x9bd7e;
                      iVar10 = DAT_0009bf44 + 0x9bd80;
                      iVar1 = iVar11;
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
  }
LAB_0009bdae:
  __android_log_print(6,iVar6,iVar10,uVar7,pEVar9,"create",uVar14,iVar1);
  uVar7 = 0xffffffda;
LAB_0009bdb8:
  if (**(int **)(DAT_0009bfb0 + 0x9bdc2) == local_3c) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(uVar7);
}


