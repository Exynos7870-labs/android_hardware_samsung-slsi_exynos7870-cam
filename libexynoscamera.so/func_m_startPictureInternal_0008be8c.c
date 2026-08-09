/* Function: m_startPictureInternal   @   0008be8c */
/* Signature: undefined __thiscall m_startPictureInternal(ExynosCamera * this) */

/* android::ExynosCamera::m_startPictureInternal() */

void __thiscall android::ExynosCamera::m_startPictureInternal(ExynosCamera *this)

{
  int iVar1;
  ExynosCamera1Parameters *this_00;
  int iVar2;
  int iVar3;
  uint uVar4;
  char *pcVar5;
  int iVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  ExynosCamera *pEVar9;
  undefined4 uVar10;
  undefined4 uVar11;
  undefined4 uVar12;
  int local_1c8;
  int iStack_1c4;
  int local_1c0;
  int iStack_1bc;
  int local_1b8;
  timeval local_1b4;
  timeval tStack_1ac;
  char *local_1a4;
  undefined4 auStack_1a0 [26];
  undefined4 auStack_138 [26];
  undefined4 local_d0 [26];
  int local_68;
  int iStack_64;
  int iStack_60;
  int iStack_5c;
  undefined4 local_58;
  int local_50;
  int iStack_4c;
  int iStack_48;
  int iStack_44;
  undefined4 local_40;
  int local_3c;
  
  iVar1 = 0;
  iVar6 = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  iVar2 = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  iVar3 = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  local_3c = **(int **)(DAT_0008c480 + 0x8bea8);
  local_1b8 = *(int *)(DAT_0008c484 + 0x8beb0) + 8;
  local_1b4.tv_sec = 0;
  local_1a4 = "m_startPictureInternal";
  local_1b4.tv_usec = iVar6;
  tStack_1ac.tv_sec = iVar2;
  tStack_1ac.tv_usec = iVar3;
  gettimeofday(&local_1b4,(__timezone_ptr_t)0x0);
  local_40 = 0;
  local_58 = 0;
  local_1c8 = 0;
  iStack_1c4 = 0;
  local_68 = iVar1;
  iStack_64 = iVar6;
  iStack_60 = iVar2;
  iStack_5c = iVar3;
  local_50 = iVar1;
  iStack_4c = iVar6;
  iStack_48 = iVar2;
  iStack_44 = iVar3;
  iVar1 = (**(code **)(**(int **)(this + 0x2c) + 0xcc))();
  __aeabi_memclr8(local_d0,100);
  __aeabi_memclr8(auStack_138,100);
  __aeabi_memclr8(auStack_1a0,100);
  if (this[0x57] != (ExynosCamera)0x0) {
    __android_log_print(3,DAT_0008c4a0 + 0x8bf34,DAT_0008c4a4 + 0x8bf2a,*(undefined4 *)(this + 0x68)
                        ,this + 0x78,"m_startPictureInternal",0x738);
    goto LAB_0008c3fc;
  }
  iVar6 = (**(code **)(**(int **)(this + 0x2c) + 0x14))();
  if (iVar6 == 1) {
    iVar6 = ExynosCamera1Parameters::getHighSpeedRecording
                      (*(ExynosCamera1Parameters **)(this + 0x2c));
    this_00 = *(ExynosCamera1Parameters **)(this + 0x2c);
    if (iVar6 == 1) {
      (**(code **)(*(int *)this_00 + 0x34))(this_00,&iStack_1bc,&local_1c0);
      uVar7 = *(undefined4 *)(this + 0x68);
      pcVar5 = (char *)(DAT_0008c4e8 + 0x8bf82);
      iVar6 = DAT_0008c4e4 + 0x8bf84;
    }
    else {
      ExynosCamera1Parameters::getMaxPictureSize(this_00,&iStack_1bc,&local_1c0);
      uVar7 = *(undefined4 *)(this + 0x68);
      pcVar5 = "[CAM_ID(%d)][%s]-(%s):HW Picture width x height = %dx%d";
      iVar6 = DAT_0008c4a8 + 0x8bfae;
    }
    __android_log_print(4,iVar6,pcVar5,uVar7,this + 0x78,"m_startPictureInternal",iStack_1bc,
                        local_1c0);
    ExynosCamera1Parameters::getMaxThumbnailSize
              (*(ExynosCamera1Parameters **)(this + 0x2c),&iStack_1c4,&local_1c8);
    ExynosCamera1Parameters::getPerFrameInfoReprocessingPure3AA
              (*(ExynosCamera1Parameters **)(this + 0x2c));
    iVar6 = ExynosCamera1Parameters::getPerFrameInfoReprocessingPure3AA
                      (*(ExynosCamera1Parameters **)(this + 0x2c));
    uVar7 = 1;
    if (iVar6 == 1) {
      iVar6 = ExynosCamera1Parameters::checkSTRCaptureMode
                        (*(ExynosCamera1Parameters **)(this + 0x2c));
      if (iVar6 == 0) {
        uVar7 = (**(code **)(**(int **)(this + 0x2c) + 0x128))();
      }
      else {
        uVar7 = 1;
      }
    }
    local_68 = (local_1c0 + 0xfU & 0xfffffff0) * (iStack_1bc * 2 + 0x1eU & 0xffffffe0);
    iVar6 = (**(code **)(**(int **)(this + 0x2c) + 0x128))();
    uVar8 = 1;
    if (iVar6 != 0) {
      uVar8 = 2;
    }
    uVar11 = 1;
    uVar12 = uVar7;
    iVar6 = m_allocBuffers(this,*(undefined4 *)(this + 0x54c),2,&local_68,&local_50,uVar8,5,1,uVar7,
                           1,1);
    if (iVar6 < 0) {
      uVar7 = *(undefined4 *)(this + 0x68);
      uVar10 = 0x770;
      iVar6 = DAT_0008c538 + 0x8c0a8;
      uVar12 = 5;
      iVar1 = DAT_0008c534 + 0x8c0b2;
    }
    else {
      iVar6 = (**(code **)(**(int **)(this + 0x2c) + 0xc))();
      if ((iVar6 != 1) || (iVar6 = m_setReprocessingBuffer(this), -1 < iVar6)) {
        if (iVar1 != 0x31324d4e) {
          uVar8 = V4L2_PIX_2_HAL_PIXEL_FORMAT(iVar1);
          iVar6 = FRAME_SIZE(uVar8,iStack_1c4,local_1c8);
          uVar8 = 2;
        }
        else {
          uVar8 = 3;
          local_68 = local_1c8 * iStack_1c4;
          iVar6 = local_68 / 2;
        }
        *(int *)((uint)&local_68 | (uint)(iVar1 == 0x31324d4e) << 2) = iVar6;
        iVar1 = m_allocBuffers(this,*(undefined4 *)(this + 0x550),uVar8,&local_68,&local_50,1,
                               *(undefined4 *)(**(int **)(this + 0xb20) + 0x39c),1,uVar7,1,1);
        if (iVar1 != 0) {
          uVar7 = *(undefined4 *)(this + 0x68);
          iVar6 = DAT_0008c4f0 + 0x8c10e;
          iVar1 = DAT_0008c4ec + 0x8c118;
LAB_0008c3f6:
          __android_log_print(6,iVar1,iVar6,uVar7,this + 0x78,"m_startPictureInternal");
          goto LAB_0008c3fc;
        }
        goto LAB_0008c118;
      }
      uVar7 = *(undefined4 *)(this + 0x68);
      uVar10 = 0x777;
      iVar6 = DAT_0008c530 + 0x8c36c;
      iVar1 = DAT_0008c52c + 0x8c370;
      uVar8 = uVar11;
    }
    __android_log_print(6,iVar1,iVar6,uVar7,this + 0x78,"m_startPictureInternal",uVar10,uVar8,uVar12
                       );
  }
  else {
LAB_0008c118:
    iVar1 = ExynosCamera1Parameters::getPerFrameInfoReprocessingPureIsp
                      (*(ExynosCamera1Parameters **)(this + 0x2c));
    if (0 < iVar1) {
      pEVar9 = this + 0x20;
      iVar6 = 0;
      do {
        iVar2 = (**(code **)(**(int **)(pEVar9 + iVar6 * 4) + 0x18))();
        if ((iVar2 == 0) &&
           (iVar2 = (**(code **)(**(int **)(pEVar9 + iVar6 * 4) + 8))
                              (*(int **)(pEVar9 + iVar6 * 4),1), iVar2 < 0)) {
          uVar7 = *(undefined4 *)(this + 0x68);
          iVar1 = DAT_0008c4f4 + 0x8c3f0;
          iVar6 = DAT_0008c4f8 + 0x8c3f4;
          goto LAB_0008c3f6;
        }
        if (iVar6 == 0) {
          *(undefined4 *)(this + 0x40) = *(undefined4 *)pEVar9;
          *(undefined4 *)(this + 0x44) = *(undefined4 *)pEVar9;
        }
        __android_log_print(3,DAT_0008c554 + 0x8c174,DAT_0008c558 + 0x8c17e,
                            *(undefined4 *)(this + 0x68),this + 0x78,"m_startPictureInternal",0x7a2)
        ;
        iVar2 = (**(code **)(**(int **)(this + 0x2c) + 0x3c))();
        uVar7 = *(undefined4 *)(this + 0x314);
        iVar3 = (**(code **)(**(int **)(pEVar9 + iVar6 * 4) + 0xb8))
                          (*(int **)(pEVar9 + iVar6 * 4),0xc9);
        local_d0[iVar3] = uVar7;
        if (iVar2 == 0) {
          uVar7 = *(undefined4 *)(this + 0x548);
          iVar2 = (**(code **)(**(int **)(pEVar9 + iVar6 * 4) + 0xb8))
                            (*(int **)(pEVar9 + iVar6 * 4),0xcb);
        }
        else {
          uVar7 = *(undefined4 *)(this + 0x54c);
          iVar2 = (**(code **)(**(int **)(pEVar9 + iVar6 * 4) + 0xb8))
                            (*(int **)(pEVar9 + iVar6 * 4),0xcd);
          local_d0[iVar2] = uVar7;
          local_d0[0] = *(undefined4 *)(this + 0x314);
          iVar2 = 1;
          uVar7 = *(undefined4 *)(this + 0x54c);
        }
        local_d0[iVar2] = uVar7;
        iVar2 = (**(code **)(**(int **)(pEVar9 + iVar6 * 4) + 0x58))
                          (*(int **)(pEVar9 + iVar6 * 4),local_d0,0xc9);
        if (iVar2 < 0) {
          uVar7 = *(undefined4 *)(this + 0x68);
          iVar1 = DAT_0008c524 + 0x8c386;
          iVar6 = DAT_0008c528 + 0x8c38c;
          goto LAB_0008c3f6;
        }
        uVar7 = *(undefined4 *)(this + 0x548);
        iVar2 = (**(code **)(**(int **)(pEVar9 + iVar6 * 4) + 0xb8))
                          (*(int **)(pEVar9 + iVar6 * 4),0xcc);
        auStack_138[iVar2] = uVar7;
        uVar7 = *(undefined4 *)(this + 0x54c);
        iVar2 = (**(code **)(**(int **)(pEVar9 + iVar6 * 4) + 0xb8))
                          (*(int **)(pEVar9 + iVar6 * 4),0xcd);
        auStack_138[iVar2] = uVar7;
        iVar2 = (**(code **)(**(int **)(pEVar9 + iVar6 * 4) + 0x58))
                          (*(int **)(pEVar9 + iVar6 * 4),auStack_138,0xcc);
        if (iVar2 < 0) {
          uVar7 = *(undefined4 *)(this + 0x68);
          iVar1 = DAT_0008c51c + 0x8c398;
          iVar6 = DAT_0008c520 + 0x8c39e;
          goto LAB_0008c3f6;
        }
        uVar7 = *(undefined4 *)(this + 0x324);
        iVar2 = (**(code **)(**(int **)(pEVar9 + iVar6 * 4) + 0xb8))
                          (*(int **)(pEVar9 + iVar6 * 4),0xcf);
        auStack_1a0[iVar2] = uVar7;
        uVar7 = *(undefined4 *)(this + 0x54c);
        iVar2 = (**(code **)(**(int **)(pEVar9 + iVar6 * 4) + 0xb8))
                          (*(int **)(pEVar9 + iVar6 * 4),0xd0);
        auStack_1a0[iVar2] = uVar7;
        uVar7 = *(undefined4 *)(this + 0x54c);
        iVar2 = (**(code **)(**(int **)(pEVar9 + iVar6 * 4) + 0xb8))
                          (*(int **)(pEVar9 + iVar6 * 4),0xdb);
        auStack_1a0[iVar2] = uVar7;
        uVar7 = *(undefined4 *)(this + 0x550);
        iVar2 = (**(code **)(**(int **)(pEVar9 + iVar6 * 4) + 0xb8))
                          (*(int **)(pEVar9 + iVar6 * 4),0xdc);
        auStack_1a0[iVar2] = uVar7;
        uVar7 = *(undefined4 *)(this + 0x55c);
        iVar2 = (**(code **)(**(int **)(pEVar9 + iVar6 * 4) + 0xb8))
                          (*(int **)(pEVar9 + iVar6 * 4),0xdd);
        auStack_1a0[iVar2] = uVar7;
        uVar7 = *(undefined4 *)(this + 0x550);
        iVar2 = (**(code **)(**(int **)(pEVar9 + iVar6 * 4) + 0xb8))
                          (*(int **)(pEVar9 + iVar6 * 4),0xde);
        auStack_1a0[iVar2] = uVar7;
        iVar2 = (**(code **)(**(int **)(pEVar9 + iVar6 * 4) + 0x58))
                          (*(int **)(pEVar9 + iVar6 * 4),auStack_1a0,0xcf);
        if (iVar2 < 0) {
          uVar7 = *(undefined4 *)(this + 0x68);
          iVar1 = DAT_0008c514 + 0x8c3aa;
          iVar6 = DAT_0008c518 + 0x8c3b0;
          goto LAB_0008c3f6;
        }
        iVar2 = (**(code **)(**(int **)(pEVar9 + iVar6 * 4) + 0x2c))();
        if (iVar2 < 0) {
          uVar7 = *(undefined4 *)(this + 0x68);
          iVar1 = DAT_0008c50c + 0x8c3bc;
          iVar6 = DAT_0008c510 + 0x8c3c2;
          goto LAB_0008c3f6;
        }
        iVar2 = (**(code **)(**(int **)(pEVar9 + iVar6 * 4) + 0x30))();
        if (iVar2 < 0) {
          uVar7 = *(undefined4 *)(this + 0x68);
          iVar1 = DAT_0008c504 + 0x8c3ce;
          iVar6 = DAT_0008c508 + 0x8c3d4;
          goto LAB_0008c3f6;
        }
        iVar2 = (**(code **)(**(int **)(pEVar9 + iVar6 * 4) + 0x34))();
        if (iVar2 < 0) {
          uVar7 = *(undefined4 *)(this + 0x68);
          iVar1 = DAT_0008c4fc + 0x8c3e0;
          iVar6 = DAT_0008c500 + 0x8c3e6;
          goto LAB_0008c3f6;
        }
        uVar4 = (**(code **)(**(int **)(this + 0x2c) + 0x128))();
        (**(code **)(**(int **)(this + 0x44) + 0xb4))(*(int **)(this + 0x44),0xc9,uVar4 ^ 1);
        iVar2 = iVar6 + 7;
        iVar6 = iVar6 + 1;
      } while (iVar2 < iVar1 + 6);
    }
    this[0x57] = (ExynosCamera)0x1;
    (**(code **)(**(int **)(this + 0x1b8) + 0x1c))();
  }
LAB_0008c3fc:
  local_1b8 = *(int *)(DAT_0008c53c + 0x8c404) + 8;
  gettimeofday(&tStack_1ac,(__timezone_ptr_t)0x0);
  if (local_1a4 == (char *)0x0) {
    iVar1 = DAT_0008c548 + 0x8c456;
    iVar6 = DAT_0008c54c + 0x8c458;
  }
  else {
    iVar1 = DAT_0008c540 + 0x8c44c;
    iVar6 = DAT_0008c544 + 0x8c44e;
  }
  __android_log_print(3,iVar1,iVar6,
                      (tStack_1ac.tv_sec - local_1b4.tv_sec) * 1000 +
                      (tStack_1ac.tv_usec / 1000 - local_1b4.tv_usec / 1000));
  iVar1 = **(int **)(DAT_0008c550 + 0x8c464) - local_3c;
  if (iVar1 == 0) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(iVar1);
}


