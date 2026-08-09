/* Function: m_setBuffers   @   000ae05c */
/* Signature: undefined __thiscall m_setBuffers(ExynosCamera * this) */

/* android::ExynosCamera::m_setBuffers() */

void __thiscall android::ExynosCamera::m_setBuffers(ExynosCamera *this)

{
  int iVar1;
  int *piVar2;
  undefined4 uVar3;
  uint *puVar4;
  undefined4 uVar5;
  ExynosCamera *pEVar6;
  int iVar7;
  uint uVar8;
  uint uVar9;
  int iVar10;
  char *pcVar11;
  uint local_d0;
  uint local_cc;
  uint local_c8;
  int iStack_c4;
  int local_c0;
  int local_bc;
  int iStack_b8;
  int iStack_b4;
  int iStack_b0;
  int local_a8;
  int local_a4;
  int local_a0;
  int local_9c;
  int local_98;
  int local_94;
  int local_90;
  int local_8c;
  int local_88;
  int local_84;
  int local_80;
  timeval local_7c;
  timeval tStack_74;
  ExynosCamera *local_6c;
  uint local_68;
  int iStack_64;
  int iStack_60;
  int iStack_5c;
  undefined4 local_58;
  uint local_50;
  int iStack_4c;
  int iStack_48;
  int iStack_44;
  undefined4 local_40;
  int local_3c;
  
  uVar8 = 0;
  iVar1 = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  iVar7 = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  iVar10 = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  local_3c = **(int **)(DAT_000ae7bc + 0xae078);
  local_80 = *(int *)(DAT_000ae7c0 + 0xae080) + 8;
  local_7c.tv_sec = 0;
  local_6c = (ExynosCamera *)0xae7c4;
  local_7c.tv_usec = iVar1;
  tStack_74.tv_sec = iVar7;
  tStack_74.tv_usec = iVar10;
  gettimeofday(&local_7c,(__timezone_ptr_t)0x0);
  pEVar6 = this + 0x78;
  __android_log_print(4,DAT_000ae7d4 + 0xae0b8,
                      "[CAM_ID(%d)][%s]-INFO(%s[%d]):alloc buffer - camera ID: %d",
                      *(undefined4 *)(this + 0x68),pEVar6,"m_setBuffers",0xa45,
                      *(undefined4 *)(this + 0x68));
  local_40 = 0;
  local_58 = 0;
  local_c8 = uVar8;
  iStack_c4 = iVar1;
  local_c0 = iVar7;
  local_bc = iVar10;
  iStack_b8 = iVar1;
  iStack_b4 = iVar7;
  iStack_b0 = iVar10;
  local_68 = uVar8;
  iStack_64 = iVar1;
  iStack_60 = iVar7;
  iStack_5c = iVar10;
  local_50 = uVar8;
  iStack_4c = iVar1;
  iStack_48 = iVar7;
  iStack_44 = iVar10;
  iVar1 = ExynosCamera1Parameters::getReallocBuffer(*(ExynosCamera1Parameters **)(this + 0x2c));
  if (iVar1 == 1) {
    m_releasebuffersForRealloc(this);
  }
  (**(code **)(**(int **)(this + 0x2c) + 0x20))(*(int **)(this + 0x2c),&local_84,&local_88);
  iVar1 = DAT_000ae814 + 0xae110;
  __android_log_print(4,iVar1,DAT_000ae818 + 0xae11a,*(undefined4 *)(this + 0x68),pEVar6,
                      "m_setBuffers",local_84,local_88);
  ExynosCamera1Parameters::getHwPictureSize
            (*(ExynosCamera1Parameters **)(this + 0x2c),&local_8c,&local_90);
  __android_log_print(4,iVar1,DAT_000ae81c + 0xae140,*(undefined4 *)(this + 0x68),pEVar6,
                      "m_setBuffers",local_8c,local_90);
  ExynosCamera1Parameters::getMaxPictureSize
            (*(ExynosCamera1Parameters **)(this + 0x2c),&local_9c,&local_a0);
  __android_log_print(4,iVar1,"[CAM_ID(%d)][%s]-(%s):Picture MAX width x height = %dx%d",
                      *(undefined4 *)(this + 0x68),pEVar6,"m_setBuffers",local_9c,local_a0);
  iVar1 = ExynosCamera1Parameters::getHighSpeedRecording(*(ExynosCamera1Parameters **)(this + 0x2c))
  ;
  piVar2 = *(int **)(this + 0x2c);
  if (iVar1 == 1) {
    (**(code **)(*piVar2 + 0x34))(piVar2,&local_a4,&local_a8);
    iVar7 = DAT_000ae868 + 0xae194;
    __android_log_print(4,iVar7,DAT_000ae86c + 0xae19e,*(undefined4 *)(this + 0x68),pEVar6,
                        "m_setBuffers",local_a4,local_a8);
    (**(code **)(**(int **)(this + 0x2c) + 0x20))(*(int **)(this + 0x2c),&local_94,&local_98);
    uVar3 = *(undefined4 *)(this + 0x68);
    iVar1 = DAT_000ae870 + 0xae1c6;
  }
  else {
    (**(code **)(*piVar2 + 0x48))(piVar2,&local_a4,&local_a8);
    iVar7 = DAT_000ae85c + 0xae1dc;
    __android_log_print(4,iVar7,DAT_000ae860 + 0xae1e6,*(undefined4 *)(this + 0x68),pEVar6,
                        "m_setBuffers",local_a4,local_a8);
    (**(code **)(**(int **)(this + 0x2c) + 400))(*(int **)(this + 0x2c),&local_94,&local_98);
    uVar3 = *(undefined4 *)(this + 0x68);
    iVar1 = DAT_000ae864 + 0xae20c;
  }
  __android_log_print(4,iVar7,iVar1,uVar3,pEVar6,"m_setBuffers",local_94,local_98);
  (**(code **)(**(int **)(this + 0x2c) + 0x54))(*(int **)(this + 0x2c),&local_c8);
  local_50 = (((local_a4 + 9) / 10) * 0x50) / 5;
  local_68 = local_a8 * local_50;
  uVar8 = *(uint *)(**(int **)(this + 0xb20) + 0x380);
  iVar1 = ExynosCamera1Parameters::getPerFrameInfoReprocessingPureIsp
                    (*(ExynosCamera1Parameters **)(this + 0x2c));
  if (((iVar1 == 1) && (iVar1 = (**(code **)(**(int **)(this + 0x2c) + 0x10c))(), iVar1 != 1)) ||
     (iVar1 = m_allocBuffers(this,*(undefined4 *)(this + 0x314),2,&local_68,&local_50,uVar8,uVar8,0,
                             1,0), -1 < iVar1)) {
    iStack_4c = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
    iStack_48 = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
    iStack_44 = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
    local_50 = 0;
    local_40 = 0;
    local_68 = 0x1000;
    iVar1 = ExynosCamera1Parameters::isFlite3aaOtf(*(ExynosCamera1Parameters **)(this + 0x2c));
    puVar4 = (uint *)(**(int **)(this + 0xb20) + 0x380);
    if (iVar1 != 0) {
      puVar4 = (uint *)(**(int **)(this + 0xb20) + 0x388);
    }
    uVar8 = *puVar4;
    iVar1 = m_allocBuffers((ExynosCameraBufferManager *)this,*(int *)(this + 0x318),(uint *)0x2,
                           &local_68,(int)&local_50,SUB41(uVar8,0),true);
    if (iVar1 < 0) {
      uVar3 = 0xabf;
      uVar5 = *(undefined4 *)(this + 0x68);
      iVar1 = DAT_000ae8cc + 0xae352;
      iVar7 = DAT_000ae8d0 + 0xae358;
    }
    else {
      iVar1 = ExynosCamera1Parameters::getPerFrameInfoReprocessingPureIsp
                        (*(ExynosCamera1Parameters **)(this + 0x2c));
      if (iVar1 == 1) {
        iVar1 = (**(code **)(**(int **)(this + 0x2c) + 0x14))();
        if (iVar1 == 1) {
          iVar1 = (**(code **)(**(int **)(this + 0x2c) + 0x10c))();
          if ((iVar1 == 1) && (iVar1 = getCameraId(this), iVar1 == 1)) {
            local_68 = local_94 * local_98 * 2;
            goto LAB_000ae3bc;
          }
          iVar1 = (local_94 * 3) / 2 + 0xf;
          local_50 = iVar1 + ((uint)(iVar1 >> 0x1f) >> 0x1c);
        }
        else {
          iVar1 = (local_9c * 3) / 2 + 0xf;
          local_50 = iVar1 + ((uint)(iVar1 >> 0x1f) >> 0x1c);
          local_98 = local_a0;
        }
        local_50 = local_50 & 0xfffffff0;
        local_68 = local_98 * local_50;
      }
      else {
        local_50 = (((local_94 * 3) / 2 + 0xf) / 0x10) * 0x10;
        local_68 = local_50 * local_98;
      }
LAB_000ae3bc:
      iVar1 = ExynosCamera1Parameters::isFlite3aaOtf(*(ExynosCamera1Parameters **)(this + 0x2c));
      puVar4 = (uint *)(**(int **)(this + 0xb20) + 0x380);
      if (iVar1 != 0) {
        puVar4 = (uint *)(**(int **)(this + 0xb20) + 0x388);
      }
      uVar8 = *puVar4;
      iVar1 = ExynosCamera1Parameters::is3aaIspOtf(*(ExynosCamera1Parameters **)(this + 0x2c));
      if ((iVar1 == 0) &&
         (iVar1 = m_allocBuffers(this,*(undefined4 *)(this + 0x31c),2,&local_68,&local_50,uVar8,
                                 uVar8,0,1,0), iVar1 < 0)) {
        uVar3 = 0xb1f;
        uVar5 = *(undefined4 *)(this + 0x68);
        iVar1 = DAT_000ae874 + 0xae6d8;
        iVar7 = DAT_000ae878 + 0xae6de;
      }
      else {
        iVar1 = (**(code **)(**(int **)(this + 0x2c) + 0x110))();
        if (iVar1 == 1) {
          uVar9 = *(uint *)(**(int **)(this + 0xb20) + 0x38c);
          uVar8 = (**(code **)(**(int **)(this + 0x2c) + 0x60))();
          local_d0 = 0;
          local_cc = 0;
          getYuvFormatInfo(uVar8,&local_cc,&local_d0);
          if (uVar8 != 0x56595559) {
            pcVar11 = "m_setBuffers";
            uVar3 = 0xb34;
            __android_log_print(6,DAT_000ae87c + 0xae6b6,DAT_000ae880 + 0xae6bc,
                                *(undefined4 *)(this + 0x68),pEVar6,"m_setBuffers",0xb34,uVar8);
            goto LAB_000ae738;
          }
          local_68 = local_bc * local_c0 * 2;
          iVar1 = m_allocBuffers(this,*(undefined4 *)(this + 800),2,&local_68,&local_50,uVar9,uVar9,
                                 1,1,0);
          uVar5 = *(undefined4 *)(this + 0x68);
          if (iVar1 < 0) {
            iVar1 = DAT_000ae8c4 + 0xae716;
            iVar7 = DAT_000ae8c8 + 0xae718;
            uVar3 = 0xb3f;
            uVar8 = uVar9;
            goto LAB_000ae732;
          }
          __android_log_print(3,DAT_000ae884 + 0xae4a2,DAT_000ae888 + 0xae4a4,uVar5,pEVar6,
                              "m_setBuffers",0xb44,local_c0,local_bc,2,uVar9);
        }
        iVar1 = (**(code **)(**(int **)(this + 0x2c) + 0x94))();
        if (iVar1 == 0) {
          local_d0 = 0;
          local_cc = 0;
          (**(code **)(**(int **)(this + 0x2c) + 100))(*(int **)(this + 0x2c),&local_cc,&local_d0);
          local_50 = (((int)(local_cc * 3) / 2 + 0xf) / 0x10) * 0x10;
          local_68 = local_d0 * local_50;
          uVar8 = *(uint *)(**(int **)(this + 0xb20) + 0x390);
          iVar1 = m_allocBuffers(this,*(undefined4 *)(this + 0x32c),2,&local_68,&local_50,uVar8,
                                 uVar8,1,1,1);
          if (iVar1 < 0) {
            uVar3 = 0xb57;
            uVar5 = *(undefined4 *)(this + 0x68);
            iVar1 = DAT_000ae88c + 0xae700;
            iVar7 = DAT_000ae890 + 0xae706;
            goto LAB_000ae732;
          }
        }
        local_68 = (local_88 + 0xfU & 0xfffffff0) * (local_84 + 0xfU & 0xfffffff0);
        iStack_64 = (int)local_68 >> 1;
        iVar1 = ExynosCamera1Parameters::increaseMaxBufferOfPreview
                          (*(ExynosCamera1Parameters **)(this + 0x2c));
        if (iVar1 == 1) {
          uVar8 = ExynosCamera1Parameters::getPreviewBufferCount
                            (*(ExynosCamera1Parameters **)(this + 0x2c));
        }
        else {
          uVar8 = *(uint *)(**(int **)(this + 0xb20) + 0x394);
        }
        iVar1 = m_allocBuffers((ExynosCameraBufferManager *)this,*(int *)(this + 0x328),(uint *)0x3,
                               &local_68,(int)&local_50,SUB41(uVar8,0),true);
        if (-1 < iVar1) {
          iVar1 = (**(code **)(**(int **)(this + 0x328) + 0x38))();
          if ((iVar1 != local_84) &&
             (__android_log_print(4,DAT_000ae894 + 0xae59e,DAT_000ae898 + 0xae592,
                                  *(undefined4 *)(this + 0x68),pEVar6,"m_setBuffers",0xba4,local_84,
                                  iVar1), iVar1 == 0)) {
            __android_log_print(5,DAT_000ae89c + 0xae5be,DAT_000ae8a0 + 0xae5c0,
                                *(undefined4 *)(this + 0x68),pEVar6,"m_setBuffers",0xbab,0,local_84)
            ;
            iVar1 = local_84;
          }
          ExynosCamera1Parameters::setHwPreviewStride
                    (*(ExynosCamera1Parameters **)(this + 0x2c),iVar1);
          iVar1 = (**(code **)(**(int **)(this + 0x2c) + 0x10))();
          if (((iVar1 != 0) ||
              (iVar1 = ExynosCamera1Parameters::getPerFrameInfoReprocessingPureIsp
                                 (*(ExynosCamera1Parameters **)(this + 0x2c)), iVar1 == 1)) &&
             ((iVar1 = getCameraId(this), iVar1 != 1 ||
              (iVar1 = ExynosCamera1Parameters::getIntelligentMode
                                 (*(ExynosCamera1Parameters **)(this + 0x2c)), iVar1 != 1)))) {
            ExynosCamera1Parameters::getHwPictureSize
                      (*(ExynosCamera1Parameters **)(this + 0x2c),&local_8c,&local_90);
            __android_log_print(4,DAT_000ae8a4 + 0xae61a,DAT_000ae8a8 + 0xae610,
                                *(undefined4 *)(this + 0x68),pEVar6,"m_setBuffers",local_8c,local_90
                               );
            local_68 = (local_90 + 0xfU & 0xfffffff0) * (local_8c * 2 + 0x1eU & 0xffffffe0);
            iVar1 = ExynosCamera1Parameters::isFlite3aaOtf
                              (*(ExynosCamera1Parameters **)(this + 0x2c));
            puVar4 = (uint *)(**(int **)(this + 0xb20) + 0x380);
            if (iVar1 != 0) {
              puVar4 = (uint *)(**(int **)(this + 0xb20) + 0x39c);
            }
            uVar8 = *puVar4;
            iVar1 = ExynosCamera1Parameters::getPerFrameInfoReprocessingPureIsp
                              (*(ExynosCamera1Parameters **)(this + 0x2c));
            uVar3 = 0;
            uVar9 = uVar8;
            if (iVar1 != 0) {
              uVar3 = 2;
              uVar9 = 1;
            }
            iVar1 = m_allocBuffers(this,*(undefined4 *)(this + 0x324),2,&local_68,&local_50,uVar9,
                                   uVar8,1,uVar3,1,1);
            if (iVar1 < 0) {
              uVar3 = 0xbdc;
              uVar5 = *(undefined4 *)(this + 0x68);
              iVar1 = DAT_000ae8ac + 0xae72a;
              iVar7 = DAT_000ae8b0 + 0xae730;
              goto LAB_000ae732;
            }
          }
          uVar8 = *(uint *)(this + 0x68);
          pcVar11 = "m_setBuffers";
          uVar3 = 0xbe2;
          __android_log_print(4,DAT_000ae8b4 + 0xae69a,DAT_000ae8b8 + 0xae69c,uVar8,pEVar6,
                              "m_setBuffers",0xbe2,uVar8);
          goto LAB_000ae738;
        }
        uVar3 = 0xb82;
        uVar5 = *(undefined4 *)(this + 0x68);
        iVar1 = DAT_000ae8bc + 0xae6ec;
        iVar7 = DAT_000ae8c0 + 0xae6f2;
      }
    }
  }
  else {
    uVar3 = 0xaa8;
    uVar5 = *(undefined4 *)(this + 0x68);
    iVar1 = DAT_000ae8d4 + 0xae33a;
    iVar7 = DAT_000ae8d8 + 0xae33c;
  }
LAB_000ae732:
  pcVar11 = "m_setBuffers";
  __android_log_print(6,iVar1,iVar7,uVar5,pEVar6,"m_setBuffers",uVar3,uVar8);
LAB_000ae738:
  local_80 = *(int *)(DAT_000ae8dc + 0xae740) + 8;
  gettimeofday(&tStack_74,(__timezone_ptr_t)0x0);
  if (local_6c == (ExynosCamera *)0x0) {
    iVar1 = DAT_000ae8e8 + 0xae792;
    iVar7 = DAT_000ae8ec + 0xae794;
  }
  else {
    iVar1 = DAT_000ae8e0 + 0xae788;
    iVar7 = DAT_000ae8e4 + 0xae78a;
    pEVar6 = local_6c;
  }
  __android_log_print(3,iVar1,iVar7,
                      (tStack_74.tv_sec - local_7c.tv_sec) * 1000 +
                      (tStack_74.tv_usec / 1000 - local_7c.tv_usec / 1000),pEVar6,pcVar11,uVar3,
                      uVar8);
  iVar1 = **(int **)(DAT_000ae8f0 + 0xae7a0) - local_3c;
  if (iVar1 == 0) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(iVar1);
}


