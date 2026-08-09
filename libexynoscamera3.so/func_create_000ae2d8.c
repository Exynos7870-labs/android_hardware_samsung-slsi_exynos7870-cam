/* Function: create   @   000ae2d8 */
/* Signature: undefined __thiscall create(ExynosCamera3FrameFactoryPreview * this, bool param_1) */

/* WARNING: Type propagation algorithm not settling */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* android::ExynosCamera3FrameFactoryPreview::create(bool) */

void __thiscall
android::ExynosCamera3FrameFactoryPreview::create
          (ExynosCamera3FrameFactoryPreview *this,bool param_1)

{
  ExynosCameraPipeFlite *this_00;
  int iVar1;
  ExynosCameraMCPipe *pEVar2;
  int *piVar3;
  ExynosCameraPipeVRA *this_01;
  ExynosCameraPipeGSC *pEVar4;
  ExynosCameraPipeJpeg *this_02;
  uint uVar5;
  int iVar6;
  undefined4 uVar7;
  int iVar8;
  int iVar9;
  ExynosCamera3FrameFactoryPreview *pEVar10;
  ExynosCamera3FrameFactoryPreview *pEVar11;
  undefined4 uVar12;
  undefined4 uVar13;
  undefined4 uVar14;
  int local_fb4;
  int aiStack_fb0 [2];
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
  undefined4 local_dd4 [870];
  int local_3c;
  
  pEVar10 = this + 8;
  local_3c = **(int **)(DAT_000aebc8 + 0xae2f6);
  __android_log_print(4,DAT_000aebd4 + 0xae31a,DAT_000aebd8 + 0xae304,*(undefined4 *)(this + 4),
                      pEVar10,"create",0x25);
  (**(code **)(*(int *)this + 0xf0))(this);
  this_00 = operator_new(0x1158);
  ExynosCameraPipe::ExynosCameraPipe
            ((ExynosCameraPipe *)(this_00 + 8),*(int *)(this + 4),
             *(ExynosCameraParameters **)(this + 0x4be48),false,(int *)(this + 0x164));
  iVar1 = *(int *)(DAT_000aebdc + 0xae354);
  *(int *)(this_00 + 8) = iVar1 + 0x184;
  *(int *)this_00 = iVar1 + 0xc;
  ExynosCameraPipeFlite::m_init(this_00);
  iVar1 = *(int *)(*(int *)this_00 + -0xc);
  *(ExynosCameraPipeFlite **)(this + 0x108) = this_00 + iVar1;
  (**(code **)(*(int *)(this_00 + iVar1) + 0x80))(this_00 + iVar1,0);
  (**(code **)(**(int **)(this + 0x108) + 0x90))(*(int **)(this + 0x108),"PIPE_FLITE");
  pEVar2 = operator_new(0x3318);
  piVar3 = (int *)ExynosCameraMCPipe::ExynosCameraMCPipe
                            (pEVar2,*(int *)(this + 4),*(ExynosCameraParameters **)(this + 0x4be48),
                             false,(ExynosCameraDeviceInfo *)(this + 0x4fe8));
  iVar6 = *(int *)(*piVar3 + -0xc);
  iVar1 = (int)piVar3 + iVar6;
  *(int *)(this + 0x10c) = iVar1;
  (**(code **)(*(int *)((int)piVar3 + iVar6) + 0x80))(iVar1,1);
  (**(code **)(**(int **)(this + 0x10c) + 0x90))(*(int **)(this + 0x10c),"PIPE_3AA");
  pEVar2 = operator_new(0x3318);
  piVar3 = (int *)ExynosCameraMCPipe::ExynosCameraMCPipe
                            (pEVar2,*(int *)(this + 4),*(ExynosCameraParameters **)(this + 0x4be48),
                             false,(ExynosCameraDeviceInfo *)(this + 0xea98));
  iVar6 = *(int *)(*piVar3 + -0xc);
  iVar1 = (int)piVar3 + iVar6;
  *(int *)(this + 0x118) = iVar1;
  (**(code **)(*(int *)((int)piVar3 + iVar6) + 0x80))(iVar1,4);
  (**(code **)(**(int **)(this + 0x118) + 0x90))(*(int **)(this + 0x118),"PIPE_ISP");
  iVar1 = (**(code **)(**(int **)(this + 0x4be48) + 0x2c))();
  pEVar11 = this + 0x4be48;
  if (iVar1 == 1) {
    pEVar2 = operator_new(0x3318);
    piVar3 = (int *)ExynosCameraMCPipe::ExynosCameraMCPipe
                              (pEVar2,*(int *)(this + 4),*(ExynosCameraParameters **)pEVar11,false,
                               (ExynosCameraDeviceInfo *)(this + 0x18548));
    iVar6 = *(int *)(*piVar3 + -0xc);
    iVar1 = (int)piVar3 + iVar6;
    *(int *)(this + 0x124) = iVar1;
    (**(code **)(*(int *)((int)piVar3 + iVar6) + 0x80))(iVar1,7);
    (**(code **)(**(int **)(this + 0x124) + 0x90))(*(int **)(this + 0x124),"PIPE_DIS");
  }
  if (this[0x4be99] == (ExynosCamera3FrameFactoryPreview)0x0) {
    this_01 = operator_new(0x1168);
    ExynosCameraPipe::ExynosCameraPipe
              ((ExynosCameraPipe *)(this_01 + 0x18),*(int *)(this + 4),
               *(ExynosCameraParameters **)pEVar11,false,(int *)(this + 0x6dc));
    iVar1 = *(int *)(DAT_000aec10 + 0xae49a);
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
             *(ExynosCameraParameters **)pEVar11,true,(int *)(this + 0x86c));
  iVar6 = *(int *)(DAT_000aec20 + 0xae4fc) + 0x180;
  iVar9 = *(int *)(DAT_000aec20 + 0xae4fc) + 0xc;
  *(int *)(pEVar4 + 0x10) = iVar6;
  *(int *)pEVar4 = iVar9;
  ExynosCameraPipeGSC::m_init(pEVar4,(int *)(this + 0x86c));
  iVar1 = *(int *)(*(int *)pEVar4 + -0xc);
  *(ExynosCameraPipeGSC **)(this + 0x150) = pEVar4 + iVar1;
  (**(code **)(*(int *)(pEVar4 + iVar1) + 0x80))(pEVar4 + iVar1,0x12);
  (**(code **)(**(int **)(this + 0x150) + 0x90))(*(int **)(this + 0x150),"PIPE_GSC");
  pEVar4 = operator_new(0x1160);
  ExynosCameraPipe::ExynosCameraPipe
            ((ExynosCameraPipe *)(pEVar4 + 0x10),*(int *)(this + 4),
             *(ExynosCameraParameters **)pEVar11,true,(int *)(this + 0x8d0));
  *(int *)(pEVar4 + 0x10) = iVar6;
  *(int *)pEVar4 = iVar9;
  ExynosCameraPipeGSC::m_init(pEVar4,(int *)(this + 0x8d0));
  iVar1 = *(int *)(*(int *)pEVar4 + -0xc);
  *(ExynosCameraPipeGSC **)(this + 0x154) = pEVar4 + iVar1;
  (**(code **)(*(int *)(pEVar4 + iVar1) + 0x80))(pEVar4 + iVar1,0x13);
  (**(code **)(**(int **)(this + 0x154) + 0x90))(*(int **)(this + 0x154),"PIPE_GSC_VIDEO");
  if (this[0x4be9a] == (ExynosCamera3FrameFactoryPreview)0x0) {
    pEVar4 = operator_new(0x1160);
    ExynosCameraPipe::ExynosCameraPipe
              ((ExynosCameraPipe *)(pEVar4 + 0x10),*(int *)(this + 4),
               *(ExynosCameraParameters **)pEVar11,true,(int *)(this + 0x998));
    iVar1 = *(int *)(DAT_000aec40 + 0xae5c2);
    *(int *)(pEVar4 + 0x10) = iVar1 + 0x180;
    *(int *)pEVar4 = iVar1 + 0xc;
    ExynosCameraPipeGSC::m_init(pEVar4,(int *)(this + 0x998));
    iVar1 = *(int *)(*(int *)pEVar4 + -0xc);
    *(ExynosCameraPipeGSC **)(this + 0x15c) = pEVar4 + iVar1;
    (**(code **)(*(int *)(pEVar4 + iVar1) + 0x80))(pEVar4 + iVar1,0x15);
    (**(code **)(**(int **)(this + 0x15c) + 0x90))(*(int **)(this + 0x15c),"PIPE_GSC_PICTURE");
    this_02 = operator_new(0x1560);
    piVar3 = (int *)ExynosCameraPipeJpeg::ExynosCameraPipeJpeg
                              (this_02,*(int *)(this + 4),*(ExynosCameraParameters **)pEVar11,true,
                               (int *)(this + 0x9fc));
    iVar6 = *(int *)(*piVar3 + -0xc);
    iVar1 = (int)piVar3 + iVar6;
    *(int *)(this + 0x160) = iVar1;
    (**(code **)(*(int *)((int)piVar3 + iVar6) + 0x80))(iVar1,0x16);
    (**(code **)(**(int **)(this + 0x160) + 0x90))(*(int **)(this + 0x160),"PIPE_JPEG");
  }
  iVar1 = (**(code **)(**(int **)(this + 0x108) + 8))(*(int **)(this + 0x108),this + 0xa60);
  uVar7 = *(undefined4 *)(this + 4);
  if (iVar1 < 0) {
    iVar9 = DAT_000aed28 + 0xae9e2;
    uVar13 = 99;
    iVar6 = DAT_000aed24 + 0xae9ea;
  }
  else {
    __android_log_print(3,DAT_000aec64 + 0xae676,DAT_000aec68 + 0xae66a,uVar7,pEVar10,"create",0x67,
                        0);
    if ((((param_1) &&
         (iVar1 = ExynosCamera3Parameters::getUseFastenAeStable
                            (*(ExynosCamera3Parameters **)pEVar11), iVar1 == 1)) &&
        (iVar1 = (**(code **)(**(int **)pEVar11 + 0x114))(), iVar1 == 0)) &&
       (((iVar1 = (**(code **)(**(int **)pEVar11 + 0x10c))(), iVar1 == 0 &&
         (iVar1 = (**(code **)(**(int **)pEVar11 + 0xa0))(), iVar1 == 0)) &&
        (iVar1 = ExynosCamera3Parameters::getIsFirstStartFlag(*(ExynosCamera3Parameters **)pEVar11),
        iVar1 == 1)))) {
      uVar7 = 0;
      uVar13 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
      uVar14 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
      uVar12 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
      iVar1 = 0;
      do {
        __aeabi_memclr8((int)&local_e20 + iVar1,0x4c);
        iVar6 = iVar1 + 0x90;
        *(undefined4 *)((int)local_e50 + iVar1 + 0xc) = uVar7;
        *(undefined4 *)((int)local_e50 + iVar1 + 0x10) = uVar13;
        *(undefined4 *)((int)local_e50 + iVar1 + 0x14) = uVar14;
        *(undefined4 *)((int)&uStack_e38 + iVar1) = uVar12;
        *(undefined4 *)((int)local_e50 + iVar1) = uVar7;
        *(undefined4 *)((int)local_e50 + iVar1 + 4) = uVar13;
        *(undefined4 *)((int)local_e50 + iVar1 + 8) = uVar14;
        *(undefined4 *)((int)local_e50 + iVar1 + 0xc) = uVar12;
        *(undefined4 *)((int)auStack_e28 + iVar1 + 4) = 0;
        *(undefined4 *)((int)local_dd4 + iVar1 + 0x10) = 0;
        *(undefined4 *)((int)local_dd4 + iVar1) = uVar7;
        *(undefined4 *)((int)local_dd4 + iVar1 + 4) = uVar13;
        *(undefined4 *)((int)local_dd4 + iVar1 + 8) = uVar14;
        *(undefined4 *)((int)local_dd4 + iVar1 + 0xc) = uVar12;
        *(undefined4 *)((int)&uStack_e38 + iVar1 + 4) = uVar7;
        *(undefined4 *)((int)auStack_e28 + iVar1 + -8) = uVar13;
        *(undefined4 *)((int)auStack_e28 + iVar1 + -4) = uVar14;
        *(undefined4 *)((int)auStack_e28 + iVar1) = uVar12;
        iVar1 = iVar6;
      } while (iVar6 != 0xe10);
      __aeabi_memclr8(aEStack_ee0,0x90);
      iVar6 = 0;
      local_fb4 = 0;
      aiStack_fb0[0] = 0;
      ExynosCamera3Parameters::getFastenAeStableSensorSize
                (*(ExynosCamera3Parameters **)pEVar11,aiStack_fb0,&local_fb4);
      iVar1 = local_fb4;
      __android_log_print(4,DAT_000aec6c + 0xae760,DAT_000aec70 + 0xae762,*(undefined4 *)(this + 4),
                          pEVar10,"create",0x7e,aiStack_fb0[0],local_fb4);
      do {
        ExynosCameraPipeInfo::operator=
                  ((ExynosCameraPipeInfo *)((int)local_e50 + iVar6),aEStack_ee0);
        iVar6 = iVar6 + 0x90;
      } while (iVar6 != 0xe10);
      __aeabi_memclr4(auStack_fa8,200);
      local_f9c = 0x78;
      local_fa0 = 1;
      aiStack_fb0[1] = 9;
      __android_log_print(4,DAT_000aec74 + 0xae7aa,DAT_000aec78 + 0xae79e,*(undefined4 *)(this + 4),
                          pEVar10,"create",0x8f,0x78,iVar1);
      iVar1 = (**(code **)(*(int *)this + 0xac))(this,aiStack_fb0 + 1,0);
      if (iVar1 < 0) {
        __android_log_print(6,DAT_000aec7c + 0xae7de,DAT_000aec80 + 0xae7e0,
                            *(undefined4 *)(this + 4),pEVar10,"create",0x92,iVar1);
      }
      local_e50[1] = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
      local_e50[2] = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
      local_e50[3] = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
      uStack_e38 = _s_BG12_000aebb8;
      uStack_e30 = DAT_000aebc0;
      local_e50[0] = 0;
      local_e50[4] = aiStack_fb0[0];
      local_e20 = 0;
      uStack_e1c = 0;
      local_e50[5] = local_fb4;
      uVar5 = (**(code **)(**(int **)(this + 0x108) + 0x18))
                        (*(int **)(this + 0x108),local_e50,this + 0xa60);
      if (0x7fffffff < uVar5) {
        __android_log_print(6,DAT_000aec84 + 0xae83e,DAT_000aec88 + 0xae832,
                            *(undefined4 *)(this + 4),pEVar10,"create",0xb2,uVar5);
      }
    }
    iVar1 = (**(code **)(**(int **)(this + 0x118) + 8))(*(int **)(this + 0x118),0);
    uVar7 = *(undefined4 *)(this + 4);
    if (iVar1 < 0) {
      iVar9 = DAT_000aed20 + 0xae9f6;
      uVar13 = 199;
      iVar6 = DAT_000aed1c + 0xae9fe;
    }
    else {
      __android_log_print(3,DAT_000aec8c + 0xae87a,DAT_000aec90 + 0xae86e,uVar7,pEVar10,"create",
                          0xcb,4);
      iVar1 = (**(code **)(**(int **)(this + 0x10c) + 8))(*(int **)(this + 0x10c),0);
      uVar7 = *(undefined4 *)(this + 4);
      if (iVar1 < 0) {
        iVar9 = DAT_000aed18 + 0xaea0a;
        uVar13 = 0xd0;
        iVar6 = DAT_000aed14 + 0xaea12;
      }
      else {
        __android_log_print(3,DAT_000aec94 + 0xae8ae,DAT_000aec98 + 0xae8a2,uVar7,pEVar10,"create",
                            0xd4,1);
        iVar1 = (**(code **)(**(int **)pEVar11 + 0x2c))();
        if (iVar1 == 1) {
          iVar1 = (**(code **)(**(int **)(this + 0x124) + 8))(*(int **)(this + 0x124),0);
          uVar7 = *(undefined4 *)(this + 4);
          if (iVar1 < 0) {
            iVar9 = DAT_000aed10 + 0xaea82;
            uVar13 = 0xdb;
            iVar6 = DAT_000aed0c + 0xaea8a;
            goto LAB_000aeb86;
          }
          __android_log_print(3,DAT_000aec9c + 0xae8f0,DAT_000aeca0 + 0xae8e4,uVar7,pEVar10,"create"
                              ,0xdf,7);
        }
        if (this[0x4be99] == (ExynosCamera3FrameFactoryPreview)0x0) {
          iVar1 = (**(code **)(**(int **)(this + 0x10c) + 0x4c))(*(int **)(this + 0x10c),0x9a103a,1)
          ;
          if (iVar1 < 0) {
            uVar7 = *(undefined4 *)(this + 4);
            uVar13 = 0xf3;
            iVar1 = 1;
            iVar6 = DAT_000aed04 + 0xaeaba;
            iVar9 = DAT_000aed08 + 0xaeabc;
          }
          else {
            iVar1 = (**(code **)(**(int **)(this + 0x140) + 8))(*(int **)(this + 0x140),0);
            uVar7 = *(undefined4 *)(this + 4);
            if (-1 < iVar1) {
              iVar8 = 0xe;
              __android_log_print(3,DAT_000aeca4 + 0xaea56,DAT_000aeca8 + 0xaea58,uVar7,pEVar10,
                                  "create",0x101,0xe);
              goto LAB_000ae90e;
            }
            uVar13 = 0xfd;
            iVar6 = DAT_000aecfc + 0xaeb56;
            iVar9 = DAT_000aed00 + 0xaeb58;
          }
        }
        else {
          iVar8 = 1;
LAB_000ae90e:
          iVar1 = (**(code **)(**(int **)(this + 0x150) + 8))(*(int **)(this + 0x150),0);
          uVar7 = *(undefined4 *)(this + 4);
          if (iVar1 < 0) {
            iVar9 = DAT_000aecf8 + 0xaea6e;
            uVar13 = 0x107;
            iVar6 = DAT_000aecf4 + 0xaea76;
          }
          else {
            __android_log_print(3,DAT_000aecac + 0xae93e,DAT_000aecb0 + 0xae934,uVar7,pEVar10,
                                "create",0x10b,0x12);
            iVar1 = (**(code **)(**(int **)(this + 0x154) + 8))(*(int **)(this + 0x154),0);
            uVar7 = *(undefined4 *)(this + 4);
            if (iVar1 < 0) {
              iVar9 = DAT_000aecf0 + 0xaea98;
              uVar13 = 0x10f;
              iVar6 = DAT_000aecec + 0xaeaa0;
            }
            else {
              uVar13 = 0x113;
              uVar14 = 0x13;
              __android_log_print(3,DAT_000aecb4 + 0xae974,DAT_000aecb8 + 0xae976,uVar7,pEVar10,
                                  "create",0x113,0x13);
              if (this[0x4be9a] == (ExynosCamera3FrameFactoryPreview)0x0) {
                iVar1 = (**(code **)(**(int **)(this + 0x15c) + 8))(*(int **)(this + 0x15c),0);
                uVar7 = *(undefined4 *)(this + 4);
                if (iVar1 < 0) {
                  uVar13 = 0x119;
                  iVar6 = DAT_000aece4 + 0xaeb70;
                  iVar9 = DAT_000aece8 + 0xaeb72;
                }
                else {
                  __android_log_print(3,DAT_000aecbc + 0xaeaee,DAT_000aecc0 + 0xaeae6,uVar7,pEVar10,
                                      "create",0x11d,0x15);
                  iVar1 = (**(code **)(**(int **)(this + 0x160) + 8))(*(int **)(this + 0x160),0);
                  uVar7 = *(undefined4 *)(this + 4);
                  if (-1 < iVar1) {
                    uVar13 = 0x126;
                    uVar14 = 0x16;
                    __android_log_print(3,DAT_000aecc4 + 0xaeb1e,DAT_000aecc8 + 0xaeb14,uVar7,
                                        pEVar10,"create",0x126,0x16);
                    goto LAB_000ae980;
                  }
                  iVar9 = DAT_000aece0 + 0xaeb80;
                  uVar13 = 0x122;
                  iVar6 = DAT_000aecdc + 0xaeb88;
                }
              }
              else {
LAB_000ae980:
                iVar1 = (**(code **)(**(int **)(this + iVar8 * 4 + 0x108) + 0x4c))
                                  (*(int **)(this + iVar8 * 4 + 0x108),0x9a103a,1);
                if (-1 < iVar1) {
                  uVar5 = (**(code **)(**(int **)(this + 0x10c) + 0x4c))
                                    (*(int **)(this + 0x10c),0x9a1386,1);
                  if (0x7fffffff < uVar5) {
                    __android_log_print(5,DAT_000aeccc + 0xae9bc,DAT_000aecd0 + 0xae9c2,
                                        *(undefined4 *)(this + 4),pEVar10,"create",uVar13,uVar14);
                  }
                  (**(code **)(*(int *)this + 0xd4))(this,1);
                  uVar7 = 0;
                  goto LAB_000aeb90;
                }
                uVar7 = *(undefined4 *)(this + 4);
                uVar13 = 300;
                iVar6 = DAT_000aecd4 + 0xaeb3e;
                iVar9 = DAT_000aecd8 + 0xaeb40;
                iVar1 = iVar8;
              }
            }
          }
        }
      }
    }
  }
LAB_000aeb86:
  __android_log_print(6,iVar6,iVar9,uVar7,pEVar10,"create",uVar13,iVar1);
  uVar7 = 0xffffffda;
LAB_000aeb90:
  if (**(int **)(DAT_000aed2c + 0xaeb9a) == local_3c) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(uVar7);
}


