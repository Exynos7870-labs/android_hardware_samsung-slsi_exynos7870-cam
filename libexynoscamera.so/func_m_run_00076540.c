/* Function: m_run   @   00076540 */
/* Signature: undefined __thiscall m_run(ExynosCameraPipeJpeg * this) */

/* android::ExynosCameraPipeJpeg::m_run() */

void __thiscall android::ExynosCameraPipeJpeg::m_run(ExynosCameraPipeJpeg *this)

{
  ExynosCameraFrame *pEVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  ExynosCameraPipeJpeg *pEVar7;
  undefined4 uVar8;
  int iVar9;
  undefined4 uVar10;
  undefined *puVar11;
  int iVar12;
  char *pcVar13;
  bool bVar14;
  bool bVar15;
  char *pcVar16;
  uint uVar17;
  uint uVar18;
  uint uVar19;
  uint uVar20;
  uint uVar21;
  undefined4 local_378;
  int iStack_374;
  uint local_370;
  uint local_36c;
  int iStack_368;
  uint uStack_364;
  uint uStack_360;
  undefined4 local_358;
  int iStack_354;
  uint local_350;
  uint local_34c;
  int iStack_348;
  uint uStack_344;
  uint local_340;
  ExynosCameraFrame *local_338;
  int local_334;
  timeval local_330;
  timeval tStack_328;
  ExynosCameraPipeJpeg *local_320;
  undefined4 uStack_31c;
  ExynosCameraBuffer aEStack_124 [12];
  int local_118;
  int local_104;
  int iStack_100;
  int iStack_fc;
  debug_attribute_t adStack_dc [44];
  ExynosCameraBuffer aEStack_b0 [12];
  int aiStack_a4 [26];
  int local_3c;
  
  uVar8 = 0;
  iVar4 = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uVar2 = *(uint *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uVar3 = *(uint *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  local_3c = **(int **)(DAT_00076c3c + 0x76560);
  local_334 = *(int *)(DAT_00076c40 + 0x76568) + 8;
  local_330.tv_sec = 0;
  local_320 = (ExynosCameraPipeJpeg *)0x76c44;
  local_330.tv_usec = iVar4;
  tStack_328.tv_sec = uVar2;
  tStack_328.tv_usec = uVar3;
  gettimeofday(&local_330,(__timezone_ptr_t)0x0);
  local_338 = (ExynosCameraFrame *)0x0;
  ExynosCameraBuffer::ExynosCameraBuffer(aEStack_b0);
  ExynosCameraBuffer::ExynosCameraBuffer(aEStack_124);
  local_378 = uVar8;
  iStack_374 = iVar4;
  local_370 = uVar2;
  local_36c = uVar3;
  iStack_368 = iVar4;
  uStack_364 = uVar2;
  uStack_360 = uVar3;
  local_358 = uVar8;
  iStack_354 = iVar4;
  local_350 = uVar2;
  local_34c = uVar3;
  iStack_348 = iVar4;
  uStack_344 = uVar2;
  local_340 = uVar3;
  uVar2 = (**(code **)(**(int **)(this + *(int *)(*(int *)this + -0xc) + 4) + 0x168))();
  uVar3 = (**(code **)(**(int **)(this + *(int *)(*(int *)this + -0xc) + 4) + 0x16c))();
  (**(code **)(**(int **)(this + *(int *)(*(int *)this + -0xc) + 4) + 0x160))();
  __aeabi_memclr(*(undefined4 *)(this + 0x408),0x7df0);
  (**(code **)(**(int **)(this + *(int *)(*(int *)this + -0xc) + 4) + 0x170))
            (*(int **)(this + *(int *)(*(int *)this + -0xc) + 4),&uStack_31c);
  local_340 = (**(code **)(**(int **)(this + *(int *)(*(int *)this + -0xc) + 4) + 0xcc))();
  iVar4 = (**(code **)(**(int **)(this + *(int *)(*(int *)this + -0xc) + 4) + 0x160))();
  local_340 = 0x56595559;
  if (iVar4 != 0) {
    local_340 = 0x3132564e;
  }
  (**(code **)(**(int **)(this + *(int *)(*(int *)this + -0xc) + 4) + 0x24))
            (*(int **)(this + *(int *)(*(int *)this + -0xc) + 4),&local_350,&local_34c);
  (**(code **)(**(int **)(this + *(int *)(*(int *)this + -0xc) + 4) + 0x178))
            (*(int **)(this + *(int *)(*(int *)this + -0xc) + 4),&local_370,&local_36c);
  pcVar16 = "m_run";
  uVar17 = 0xbb;
  iVar4 = DAT_00076c4c + 0x766b0;
  uVar6 = local_350;
  uVar19 = local_34c;
  uVar20 = local_370;
  uVar21 = local_36c;
  __android_log_print(3,iVar4,DAT_00076c50 + 0x766b2,
                      *(undefined4 *)(this + *(int *)(*(int *)this + -0xc) + 0xfc0),
                      this + *(int *)(*(int *)this + -0xc) + 0x1ac,"m_run",0xbb,local_350,local_34c,
                      local_370,local_36c);
  __android_log_print(3,iVar4,"DEBUG(%s[%d]):wait JPEG pipe inputFrameQ","m_run",0xbd);
  uVar5 = ExynosCameraList<android::ExynosCameraFrame*>::waitAndPopProcessQ
                    (*(ExynosCameraList<android::ExynosCameraFrame*> **)
                      (this + *(int *)(*(int *)this + -0xc) + 0x2ac),&local_338);
  if ((int)uVar5 < 0) {
    uVar8 = *(undefined4 *)(this + *(int *)(*(int *)this + -0xc) + 0xfc0);
    pEVar7 = this + *(int *)(*(int *)this + -0xc) + 0x1ac;
    if (uVar5 == 0xffffff92) {
      pcVar16 = "m_run";
      __android_log_print(5,DAT_00076d5c + 0x7677a,DAT_00076d60 + 0x7677c,uVar8,pEVar7,"m_run",
                          uVar17,uVar6,uVar19,uVar20,uVar21);
      goto LAB_00076b50;
    }
    iVar4 = DAT_00076d54 + 0x768a6;
    pcVar13 = (char *)(DAT_00076d58 + 0x768a8);
    uVar10 = 6;
LAB_00076b4c:
    pcVar16 = "m_run";
    __android_log_print(uVar10,iVar4,pcVar13,uVar8,pEVar7,"m_run",uVar5,uVar6,uVar19,uVar20,uVar21);
    uVar17 = uVar5;
  }
  else {
    if (local_338 == (ExynosCameraFrame *)0x0) {
      puVar11 = (undefined *)(DAT_00076d4c + 0x76798);
      iVar4 = DAT_00076d50 + 0x7679a;
      uVar8 = *(undefined4 *)(this + *(int *)(*(int *)this + -0xc) + 0xfc0);
      pEVar7 = this + *(int *)(*(int *)this + -0xc) + 0x1ac;
    }
    else {
      __android_log_print(3,DAT_00076c80 + 0x76712,"DEBUG(%s[%d]):JPEG pipe inputFrameQ output done"
                          ,"m_run",0xcf,pcVar16,uVar17,uVar6,uVar19,uVar20,uVar21);
      iVar4 = (**(code **)(**(int **)(this + *(int *)(*(int *)this + -0xc) + 4) + 0xd0))();
      uVar18 = uVar6;
      if (iVar4 == 1) {
        ExynosCameraFrame::getMetaData(local_338,*(camera2_shot_ext **)(this + 0x408));
        iVar4 = *(int *)(this + 0x408);
        uVar2 = (uint)*(byte *)(iVar4 + 0x36c);
        uVar3 = (uint)*(byte *)(iVar4 + 0x36d);
        local_370 = *(uint *)(iVar4 + 0x370);
        local_36c = *(uint *)(iVar4 + 0x374);
        uVar18 = uVar6;
      }
      pEVar1 = local_338;
      uVar6 = (**(code **)(*(int *)(this + *(int *)(*(int *)this + -0xc)) + 0x84))
                        (this + *(int *)(*(int *)this + -0xc));
      uVar6 = ExynosCameraFrame::getSrcBuffer(pEVar1,uVar6,aEStack_b0);
      pEVar1 = local_338;
      if ((int)uVar6 < 0) {
        uVar8 = *(undefined4 *)(this + *(int *)(*(int *)this + -0xc) + 0xfc0);
        pEVar7 = this + *(int *)(*(int *)this + -0xc) + 0x1ac;
        uVar17 = 0xde;
        puVar11 = (undefined *)(DAT_00076d44 + 0x768ce);
        iVar4 = DAT_00076d48 + 0x768d4;
      }
      else {
        uVar6 = (**(code **)(*(int *)(this + *(int *)(*(int *)this + -0xc)) + 0x84))
                          (this + *(int *)(*(int *)this + -0xc));
        uVar6 = ExynosCameraFrame::getDstBuffer(pEVar1,uVar6,aEStack_124,0);
        if (-1 < (int)uVar6) {
          pEVar7 = this + *(int *)(*(int *)this + -0xc);
          if (*(int *)(this + 0x10) < 0) {
            uVar8 = *(undefined4 *)(pEVar7 + 0xfc0);
            iVar4 = DAT_00076cb4 + 0x76918;
            iVar12 = DAT_00076cb8 + 0x7691a;
LAB_00076ac8:
            pEVar7 = pEVar7 + 0x1ac;
LAB_00076acc:
            __android_log_print(6,iVar4,iVar12,uVar8,pEVar7,"m_run",uVar17,uVar18);
LAB_00076ad6:
            iVar4 = DAT_00076cfc + 0x76afa;
            __android_log_print(3,iVar4,DAT_00076d00 + 0x76b02,
                                *(undefined4 *)(this + *(int *)(*(int *)this + -0xc) + 0xfc0),
                                this + *(int *)(*(int *)this + -0xc) + 0x1ac,local_118,
                                local_104 + iStack_100 + iStack_fc,uVar18);
            uVar18 = local_340;
            __android_log_print(3,iVar4,DAT_00076d04 + 0x76b28,
                                *(undefined4 *)(this + *(int *)(*(int *)this + -0xc) + 0xfc0),
                                this + *(int *)(*(int *)this + -0xc) + 0x1ac,local_350,local_34c,
                                local_340);
          }
          else {
            uVar8 = (**(code **)(**(int **)(pEVar7 + 4) + 0xfc))();
            *(undefined4 *)(this + 0x3d8) = uVar8;
            if (*(uint *)(this + 0x390) != uVar2) {
              iVar4 = CHWJpegV4L2Compressor::SetQuality((uint)(this + 0xc),uVar2);
              if (iVar4 == 1) {
                *(uint *)(this + 0x390) = uVar2;
                goto LAB_00076834;
              }
              iVar12 = DAT_00076cc0 + 0x76980;
              uVar8 = *(undefined4 *)(this + *(int *)(*(int *)this + -0xc) + 0xfc0);
              pEVar7 = this + *(int *)(*(int *)this + -0xc) + 0x1ac;
              uVar17 = 0x104;
              iVar4 = DAT_00076cbc + 0x76994;
              goto LAB_00076acc;
            }
LAB_00076834:
            pEVar7 = this + 8;
            if ((*(uint *)(this + 0x394) != local_350) || (*(uint *)(this + 0x398) != local_34c)) {
              *(uint *)(this + 0x394) = local_350;
              *(uint *)(this + 0x398) = local_34c;
              *(uint *)(this + 0x38c) = *(uint *)(this + 0x38c) | 1;
            }
            if (*(uint *)(this + 0x39c) != local_340) {
              *(uint *)(this + 0x39c) = local_340;
              *(uint *)(this + 0x38c) = *(uint *)(this + 0x38c) | 2;
            }
            iVar4 = ExynosJpegEncoder::setJpegFormat((int)pEVar7);
            if (iVar4 != 0) {
              iVar9 = *(int *)(*(int *)this + -0xc);
              iVar4 = DAT_00076cc4 + 0x76894;
              iVar12 = DAT_00076cc8 + 0x76896;
LAB_00076abe:
              pEVar7 = this + iVar9;
              uVar8 = *(undefined4 *)(pEVar7 + 0xfc0);
              goto LAB_00076ac8;
            }
            if ((local_370 == 0) || (local_36c == 0)) {
              uStack_31c._1_1_ = 0;
            }
            else {
              uStack_31c._1_1_ = 1;
              bVar15 = SBORROW4(local_350,0x140);
              iVar4 = local_350 - 0x140;
              bVar14 = local_350 == 0x140;
              if (0x13f < (int)local_350) {
                bVar15 = SBORROW4(local_34c,0xef);
                iVar4 = local_34c - 0xef;
                bVar14 = local_34c == 0xef;
              }
              if (bVar14 || iVar4 < 0 != bVar15) {
                local_36c = 0x78;
                local_370 = 0xa0;
              }
              iVar4 = ExynosJpegEncoderForCamera::setThumbnailSize((int)pEVar7,local_370);
              if (iVar4 != 0) {
                uVar8 = *(undefined4 *)(this + *(int *)(*(int *)this + -0xc) + 0xfc0);
                pEVar7 = this + *(int *)(*(int *)this + -0xc) + 0x1ac;
                iVar4 = DAT_00076ccc + 0x7696e;
                iVar12 = DAT_00076cd0 + 0x76970;
                uVar17 = local_370;
                uVar18 = local_36c;
                goto LAB_00076acc;
              }
              if ((uVar3 - 1 < 100) &&
                 (iVar4 = ExynosJpegEncoderForCamera::setThumbnailQuality((int)pEVar7), iVar4 != 0))
              {
                __android_log_print(6,DAT_00076cd4 + 0x76a64,DAT_00076cd8 + 0x76a66,
                                    *(undefined4 *)(this + *(int *)(*(int *)this + -0xc) + 0xfc0),
                                    this + *(int *)(*(int *)this + -0xc) + 0x1ac,"m_run",uVar3);
                uVar6 = 0xffffffda;
                uVar17 = uVar3;
              }
            }
            iVar4 = ExynosCameraFrame::getMetaDataEnable(local_338);
            if (iVar4 == 0) {
              uVar17 = 0x133;
              __android_log_print(3,DAT_00076cdc + 0x769ca,DAT_00076ce0 + 0x769b2,
                                  *(undefined4 *)(this + *(int *)(*(int *)this + -0xc) + 0xfc0),
                                  this + *(int *)(*(int *)this + -0xc) + 0x1ac,"m_run",0x133,uVar6);
              uVar18 = uVar6;
            }
            ExynosCameraFrame::getDynamicMeta(local_338,*(camera2_shot_ext **)(this + 0x408));
            ExynosCameraFrame::getUserDynamicMeta(local_338,*(camera2_shot_ext **)(this + 0x408));
            (**(code **)(**(int **)(this + *(int *)(*(int *)this + -0xc) + 4) + 0x17c))
                      (*(int **)(this + *(int *)(*(int *)this + -0xc) + 4),&uStack_31c,&local_358,
                       &local_378,*(int *)(this + 0x408) + 0x1a0);
            iVar4 = ExynosJpegEncoder::setInBuf((int *)pEVar7,aiStack_a4);
            if (iVar4 != 0) {
              iVar9 = *(int *)(*(int *)this + -0xc);
              iVar4 = DAT_00076ce4 + 0x76a20;
              iVar12 = DAT_00076ce8 + 0x76a22;
              goto LAB_00076abe;
            }
            iVar4 = ExynosJpegEncoder::setOutBuf((int)pEVar7,local_118);
            if (iVar4 != 0) {
              iVar9 = *(int *)(*(int *)this + -0xc);
              iVar4 = DAT_00076cec + 0x76a42;
              iVar12 = DAT_00076cf0 + 0x76a44;
              goto LAB_00076abe;
            }
            (**(code **)(**(int **)(this + *(int *)(*(int *)this + -0xc) + 4) + 0x174))();
            iVar4 = ExynosJpegEncoderForCamera::encode
                              ((int *)pEVar7,(exif_attribute_t *)&local_104,(char **)&uStack_31c,
                               adStack_dc);
            if (iVar4 != 0) {
              iVar9 = *(int *)(*(int *)this + -0xc);
              iVar4 = DAT_00076cf4 + 0x76abe;
              iVar12 = DAT_00076cf8 + 0x76ac0;
              goto LAB_00076abe;
            }
            ExynosCameraFrame::setJpegSize(local_338,local_104);
            pEVar1 = local_338;
            uVar8 = (**(code **)(*(int *)(this + *(int *)(*(int *)this + -0xc)) + 0x84))
                              (this + *(int *)(*(int *)this + -0xc));
            uVar6 = ExynosCameraFrame::setEntityState(pEVar1,uVar8,3);
            iVar4 = *(int *)(*(int *)this + -0xc);
            if ((int)uVar6 < 0) {
              uVar8 = *(undefined4 *)(this + iVar4 + 0xfc0);
              pEVar7 = this + iVar4 + 0x1ac;
              iVar4 = DAT_00076d38 + 0x76c32;
              uVar17 = 0x17b;
              puVar11 = &UNK_00076c3a + DAT_00076d34;
              goto LAB_000768fa;
            }
            ExynosCameraList<android::ExynosCameraFrame*>::pushProcessQ
                      (*(ExynosCameraList<android::ExynosCameraFrame*> **)(this + iVar4 + 0x2b0),
                       &local_338);
            if (uVar6 != 0) goto LAB_00076ad6;
          }
          pcVar13 = "[CAM_ID(%d)][%s]-DEBUG(%s[%d]): -OUT-";
          uVar8 = *(undefined4 *)(this + *(int *)(*(int *)this + -0xc) + 0xfc0);
          pEVar7 = this + *(int *)(*(int *)this + -0xc) + 0x1ac;
          uVar10 = 4;
          uVar5 = 0x18d;
          iVar4 = DAT_00076d08 + 0x76b4e;
          uVar6 = uVar18;
          goto LAB_00076b4c;
        }
        iVar4 = DAT_00076d40 + 0x768e4;
        uVar8 = *(undefined4 *)(this + *(int *)(*(int *)this + -0xc) + 0xfc0);
        pEVar7 = this + *(int *)(*(int *)this + -0xc) + 0x1ac;
        uVar17 = 0xe5;
        puVar11 = (undefined *)(DAT_00076d3c + 0x768fc);
      }
    }
LAB_000768fa:
    pcVar16 = "m_run";
    __android_log_print(6,puVar11,iVar4,uVar8,pEVar7,"m_run",uVar17,uVar6,uVar19,uVar20,uVar21);
  }
LAB_00076b50:
  local_334 = *(int *)(DAT_00076d64 + 0x76b58) + 8;
  gettimeofday(&tStack_328,(__timezone_ptr_t)0x0);
  if (local_320 == (ExynosCameraPipeJpeg *)0x0) {
    iVar4 = DAT_00076d70 + 0x76baa;
    iVar12 = DAT_00076d74 + 0x76bac;
  }
  else {
    iVar4 = DAT_00076d68 + 0x76ba0;
    iVar12 = DAT_00076d6c + 0x76ba2;
    pEVar7 = local_320;
  }
  __android_log_print(3,iVar4,iVar12,
                      (tStack_328.tv_sec - local_330.tv_sec) * 1000 +
                      (tStack_328.tv_usec / 1000 - local_330.tv_usec / 1000),pEVar7,pcVar16,uVar17,
                      uVar6);
  iVar4 = **(int **)(DAT_00076d78 + 0x76bb8) - local_3c;
  if (iVar4 != 0) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(iVar4);
  }
  return;
}


