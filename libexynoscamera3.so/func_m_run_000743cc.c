/* Function: m_run   @   000743cc */
/* Signature: undefined __thiscall m_run(ExynosCameraPipeJpeg * this) */

/* android::ExynosCameraPipeJpeg::m_run() */

void __thiscall android::ExynosCameraPipeJpeg::m_run(ExynosCameraPipeJpeg *this)

{
  ExynosCameraFrame *pEVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  ExynosCameraPipeJpeg *pEVar6;
  undefined4 uVar7;
  int iVar8;
  undefined4 uVar9;
  int iVar10;
  char *pcVar11;
  int iVar12;
  bool bVar13;
  bool bVar14;
  char *pcVar15;
  uint uVar16;
  uint uVar17;
  uint uVar18;
  uint uVar19;
  uint uVar20;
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
  
  uVar7 = 0;
  iVar12 = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uVar16 = *(uint *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uVar5 = *(uint *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  local_3c = **(int **)(DAT_00074a84 + 0x743ec);
  local_334 = *(int *)(DAT_00074a88 + 0x743f4) + 8;
  local_330.tv_sec = 0;
  local_320 = (ExynosCameraPipeJpeg *)0x74a8c;
  local_330.tv_usec = iVar12;
  tStack_328.tv_sec = uVar16;
  tStack_328.tv_usec = uVar5;
  gettimeofday(&local_330,(__timezone_ptr_t)0x0);
  local_338 = (ExynosCameraFrame *)0x0;
  ExynosCameraBuffer::ExynosCameraBuffer(aEStack_b0);
  ExynosCameraBuffer::ExynosCameraBuffer(aEStack_124);
  local_378 = uVar7;
  iStack_374 = iVar12;
  local_370 = uVar16;
  local_36c = uVar5;
  iStack_368 = iVar12;
  uStack_364 = uVar16;
  uStack_360 = uVar5;
  local_358 = uVar7;
  iStack_354 = iVar12;
  local_350 = uVar16;
  local_34c = uVar5;
  iStack_348 = iVar12;
  uStack_344 = uVar16;
  local_340 = uVar5;
  uVar2 = (**(code **)(**(int **)(this + *(int *)(*(int *)this + -0xc) + 4) + 0x164))();
  uVar3 = (**(code **)(**(int **)(this + *(int *)(*(int *)this + -0xc) + 4) + 0x168))();
  __aeabi_memclr(*(undefined4 *)(this + 0x408),0x7df0);
  (**(code **)(**(int **)(this + *(int *)(*(int *)this + -0xc) + 4) + 0x16c))
            (*(int **)(this + *(int *)(*(int *)this + -0xc) + 4),&uStack_31c);
  (**(code **)(**(int **)(this + *(int *)(*(int *)this + -0xc) + 4) + 0xcc))();
  local_340 = 0x56595559;
  (**(code **)(**(int **)(this + *(int *)(*(int *)this + -0xc) + 4) + 0x24))
            (*(int **)(this + *(int *)(*(int *)this + -0xc) + 4),&local_350,&local_34c);
  (**(code **)(**(int **)(this + *(int *)(*(int *)this + -0xc) + 4) + 0x174))
            (*(int **)(this + *(int *)(*(int *)this + -0xc) + 4),&local_370,&local_36c);
  pcVar15 = "m_run";
  uVar16 = 0xbb;
  iVar12 = DAT_00074a94 + 0x74502;
  uVar5 = local_350;
  uVar18 = local_34c;
  uVar19 = local_370;
  uVar20 = local_36c;
  __android_log_print(3,iVar12,DAT_00074a98 + 0x7450c,
                      *(undefined4 *)(this + *(int *)(*(int *)this + -0xc) + 0xfc0),
                      this + *(int *)(*(int *)this + -0xc) + 0x1ac,"m_run",0xbb,local_350,local_34c,
                      local_370,local_36c);
  __android_log_print(3,iVar12,"DEBUG(%s[%d]):wait JPEG pipe inputFrameQ","m_run",0xbd);
  uVar4 = ExynosCameraList<android::ExynosCameraFrame*>::waitAndPopProcessQ
                    (*(ExynosCameraList<android::ExynosCameraFrame*> **)
                      (this + *(int *)(*(int *)this + -0xc) + 0x2ac),&local_338);
  if ((int)uVar4 < 0) {
    uVar7 = *(undefined4 *)(this + *(int *)(*(int *)this + -0xc) + 0xfc0);
    pEVar6 = this + *(int *)(*(int *)this + -0xc) + 0x1ac;
    if (uVar4 == 0xffffff92) {
      pcVar15 = "m_run";
      __android_log_print(5,DAT_00074ba4 + 0x745bc,DAT_00074ba8 + 0x745be,uVar7,pEVar6,"m_run",
                          uVar16,uVar5,uVar18,uVar19,uVar20);
      goto LAB_0007499a;
    }
    iVar12 = DAT_00074b9c + 0x746f4;
    pcVar11 = (char *)(DAT_00074ba0 + 0x746f6);
    uVar9 = 6;
LAB_00074996:
    pcVar15 = "m_run";
    __android_log_print(uVar9,iVar12,pcVar11,uVar7,pEVar6,"m_run",uVar4,uVar5,uVar18,uVar19,uVar20);
    uVar16 = uVar4;
  }
  else {
    if (local_338 == (ExynosCameraFrame *)0x0) {
      iVar12 = DAT_00074b94 + 0x745da;
      iVar10 = DAT_00074b98 + 0x745dc;
      uVar7 = *(undefined4 *)(this + *(int *)(*(int *)this + -0xc) + 0xfc0);
      pEVar6 = this + *(int *)(*(int *)this + -0xc) + 0x1ac;
    }
    else {
      __android_log_print(3,DAT_00074ac8 + 0x74554,"DEBUG(%s[%d]):JPEG pipe inputFrameQ output done"
                          ,"m_run",0xcf,pcVar15,uVar16,uVar5,uVar18,uVar19,uVar20);
      iVar12 = (**(code **)(**(int **)(this + *(int *)(*(int *)this + -0xc) + 4) + 0xd0))();
      uVar17 = uVar5;
      if (iVar12 == 1) {
        ExynosCameraFrame::getMetaData(local_338,*(camera2_shot_ext **)(this + 0x408));
        iVar12 = *(int *)(this + 0x408);
        uVar2 = (uint)*(byte *)(iVar12 + 0x36c);
        uVar3 = (uint)*(byte *)(iVar12 + 0x36d);
        local_370 = *(uint *)(iVar12 + 0x370);
        local_36c = *(uint *)(iVar12 + 0x374);
        uVar17 = uVar5;
      }
      pEVar1 = local_338;
      uVar5 = (**(code **)(*(int *)(this + *(int *)(*(int *)this + -0xc)) + 0x84))
                        (this + *(int *)(*(int *)this + -0xc));
      uVar5 = ExynosCameraFrame::getSrcBuffer(pEVar1,uVar5,aEStack_b0);
      pEVar1 = local_338;
      if ((int)uVar5 < 0) {
        uVar7 = *(undefined4 *)(this + *(int *)(*(int *)this + -0xc) + 0xfc0);
        pEVar6 = this + *(int *)(*(int *)this + -0xc) + 0x1ac;
        uVar16 = 0xde;
        iVar12 = DAT_00074b8c + 0x7471c;
        iVar10 = DAT_00074b90 + 0x74722;
      }
      else {
        uVar5 = (**(code **)(*(int *)(this + *(int *)(*(int *)this + -0xc)) + 0x84))
                          (this + *(int *)(*(int *)this + -0xc));
        uVar5 = ExynosCameraFrame::getDstBuffer(pEVar1,uVar5,aEStack_124,0);
        if (-1 < (int)uVar5) {
          pEVar6 = this + *(int *)(*(int *)this + -0xc);
          if (*(int *)(this + 0x10) < 0) {
            uVar7 = *(undefined4 *)(pEVar6 + 0xfc0);
            iVar12 = DAT_00074afc + 0x74766;
            iVar10 = DAT_00074b00 + 0x74768;
LAB_00074912:
            pEVar6 = pEVar6 + 0x1ac;
LAB_00074916:
            __android_log_print(6,iVar12,iVar10,uVar7,pEVar6,"m_run",uVar16,uVar17);
LAB_00074920:
            iVar12 = DAT_00074b44 + 0x74944;
            __android_log_print(3,iVar12,DAT_00074b48 + 0x7494c,
                                *(undefined4 *)(this + *(int *)(*(int *)this + -0xc) + 0xfc0),
                                this + *(int *)(*(int *)this + -0xc) + 0x1ac,local_118,
                                local_104 + iStack_100 + iStack_fc,uVar17);
            uVar17 = local_340;
            __android_log_print(3,iVar12,DAT_00074b4c + 0x74972,
                                *(undefined4 *)(this + *(int *)(*(int *)this + -0xc) + 0xfc0),
                                this + *(int *)(*(int *)this + -0xc) + 0x1ac,local_350,local_34c,
                                local_340);
          }
          else {
            uVar7 = (**(code **)(**(int **)(pEVar6 + 4) + 0xfc))();
            *(undefined4 *)(this + 0x3d8) = uVar7;
            if (*(uint *)(this + 0x390) != uVar2) {
              iVar12 = CHWJpegV4L2Compressor::SetQuality((uint)(this + 0xc),uVar2);
              if (iVar12 == 1) {
                *(uint *)(this + 0x390) = uVar2;
                goto LAB_0007467c;
              }
              iVar10 = DAT_00074b08 + 0x747ce;
              uVar7 = *(undefined4 *)(this + *(int *)(*(int *)this + -0xc) + 0xfc0);
              pEVar6 = this + *(int *)(*(int *)this + -0xc) + 0x1ac;
              uVar16 = 0x104;
              iVar12 = DAT_00074b04 + 0x747e2;
              goto LAB_00074916;
            }
LAB_0007467c:
            pEVar6 = this + 8;
            if ((*(uint *)(this + 0x394) != local_350) || (*(uint *)(this + 0x398) != local_34c)) {
              *(uint *)(this + 0x394) = local_350;
              *(uint *)(this + 0x398) = local_34c;
              *(uint *)(this + 0x38c) = *(uint *)(this + 0x38c) | 1;
            }
            if (*(uint *)(this + 0x39c) != local_340) {
              *(uint *)(this + 0x39c) = local_340;
              *(uint *)(this + 0x38c) = *(uint *)(this + 0x38c) | 2;
            }
            iVar12 = ExynosJpegEncoder::setJpegFormat((int)pEVar6);
            if (iVar12 != 0) {
              iVar8 = *(int *)(*(int *)this + -0xc);
              iVar12 = DAT_00074b0c + 0x746e2;
              iVar10 = DAT_00074b10 + 0x746e4;
LAB_00074908:
              pEVar6 = this + iVar8;
              uVar7 = *(undefined4 *)(pEVar6 + 0xfc0);
              goto LAB_00074912;
            }
            if ((local_370 == 0) || (local_36c == 0)) {
              uStack_31c._1_1_ = 0;
            }
            else {
              uStack_31c._1_1_ = 1;
              bVar14 = SBORROW4(local_350,0x140);
              iVar12 = local_350 - 0x140;
              bVar13 = local_350 == 0x140;
              if (0x13f < (int)local_350) {
                bVar14 = SBORROW4(local_34c,0xef);
                iVar12 = local_34c - 0xef;
                bVar13 = local_34c == 0xef;
              }
              if (bVar13 || iVar12 < 0 != bVar14) {
                local_36c = 0x78;
                local_370 = 0xa0;
              }
              iVar12 = ExynosJpegEncoderForCamera::setThumbnailSize((int)pEVar6,local_370);
              if (iVar12 != 0) {
                uVar7 = *(undefined4 *)(this + *(int *)(*(int *)this + -0xc) + 0xfc0);
                pEVar6 = this + *(int *)(*(int *)this + -0xc) + 0x1ac;
                iVar12 = DAT_00074b14 + 0x747bc;
                iVar10 = DAT_00074b18 + 0x747be;
                uVar16 = local_370;
                uVar17 = local_36c;
                goto LAB_00074916;
              }
              if ((uVar3 - 1 < 100) &&
                 (iVar12 = ExynosJpegEncoderForCamera::setThumbnailQuality((int)pEVar6), iVar12 != 0
                 )) {
                __android_log_print(6,DAT_00074b1c + 0x748b2,DAT_00074b20 + 0x748b4,
                                    *(undefined4 *)(this + *(int *)(*(int *)this + -0xc) + 0xfc0),
                                    this + *(int *)(*(int *)this + -0xc) + 0x1ac,"m_run",uVar3);
                uVar5 = 0xffffffda;
                uVar16 = uVar3;
              }
            }
            iVar12 = ExynosCameraFrame::getMetaDataEnable(local_338);
            if (iVar12 == 0) {
              uVar16 = 0x133;
              __android_log_print(3,DAT_00074b24 + 0x74818,DAT_00074b28 + 0x74800,
                                  *(undefined4 *)(this + *(int *)(*(int *)this + -0xc) + 0xfc0),
                                  this + *(int *)(*(int *)this + -0xc) + 0x1ac,"m_run",0x133,uVar5);
              uVar17 = uVar5;
            }
            ExynosCameraFrame::getDynamicMeta(local_338,*(camera2_shot_ext **)(this + 0x408));
            ExynosCameraFrame::getUserDynamicMeta(local_338,*(camera2_shot_ext **)(this + 0x408));
            (**(code **)(**(int **)(this + *(int *)(*(int *)this + -0xc) + 4) + 0x178))
                      (*(int **)(this + *(int *)(*(int *)this + -0xc) + 4),&uStack_31c,&local_358,
                       &local_378,*(int *)(this + 0x408) + 0x1a0);
            iVar12 = ExynosJpegEncoder::setInBuf((int *)pEVar6,aiStack_a4);
            if (iVar12 != 0) {
              iVar8 = *(int *)(*(int *)this + -0xc);
              iVar12 = DAT_00074b2c + 0x7486e;
              iVar10 = DAT_00074b30 + 0x74870;
              goto LAB_00074908;
            }
            iVar12 = ExynosJpegEncoder::setOutBuf((int)pEVar6,local_118);
            if (iVar12 != 0) {
              iVar8 = *(int *)(*(int *)this + -0xc);
              iVar12 = DAT_00074b34 + 0x74890;
              iVar10 = DAT_00074b38 + 0x74892;
              goto LAB_00074908;
            }
            (**(code **)(**(int **)(this + *(int *)(*(int *)this + -0xc) + 4) + 0x170))();
            iVar12 = ExynosJpegEncoderForCamera::encode
                               ((int *)pEVar6,(exif_attribute_t *)&local_104,(char **)&uStack_31c,
                                adStack_dc);
            if (iVar12 != 0) {
              iVar8 = *(int *)(*(int *)this + -0xc);
              iVar12 = DAT_00074b3c + 0x74908;
              iVar10 = DAT_00074b40 + 0x7490a;
              goto LAB_00074908;
            }
            ExynosCameraFrame::setJpegSize(local_338,local_104);
            pEVar1 = local_338;
            uVar7 = (**(code **)(*(int *)(this + *(int *)(*(int *)this + -0xc)) + 0x84))
                              (this + *(int *)(*(int *)this + -0xc));
            uVar5 = ExynosCameraFrame::setEntityState(pEVar1,uVar7,3);
            iVar12 = *(int *)(*(int *)this + -0xc);
            if ((int)uVar5 < 0) {
              uVar7 = *(undefined4 *)(this + iVar12 + 0xfc0);
              pEVar6 = this + iVar12 + 0x1ac;
              iVar10 = DAT_00074b80 + 0x74a7c;
              uVar16 = 0x17b;
              iVar12 = (int)&DAT_00074a84 + DAT_00074b7c;
              goto LAB_00074748;
            }
            ExynosCameraList<android::ExynosCameraFrame*>::pushProcessQ
                      (*(ExynosCameraList<android::ExynosCameraFrame*> **)(this + iVar12 + 0x2b0),
                       &local_338);
            if (uVar5 != 0) goto LAB_00074920;
          }
          pcVar11 = "[CAM_ID(%d)][%s]-DEBUG(%s[%d]): -OUT-";
          uVar7 = *(undefined4 *)(this + *(int *)(*(int *)this + -0xc) + 0xfc0);
          pEVar6 = this + *(int *)(*(int *)this + -0xc) + 0x1ac;
          uVar9 = 4;
          uVar4 = 0x18d;
          iVar12 = DAT_00074b50 + 0x74998;
          uVar5 = uVar17;
          goto LAB_00074996;
        }
        iVar10 = DAT_00074b88 + 0x74732;
        uVar7 = *(undefined4 *)(this + *(int *)(*(int *)this + -0xc) + 0xfc0);
        pEVar6 = this + *(int *)(*(int *)this + -0xc) + 0x1ac;
        uVar16 = 0xe5;
        iVar12 = DAT_00074b84 + 0x7474a;
      }
    }
LAB_00074748:
    pcVar15 = "m_run";
    __android_log_print(6,iVar12,iVar10,uVar7,pEVar6,"m_run",uVar16,uVar5,uVar18,uVar19,uVar20);
  }
LAB_0007499a:
  local_334 = *(int *)(DAT_00074bac + 0x749a2) + 8;
  gettimeofday(&tStack_328,(__timezone_ptr_t)0x0);
  if (local_320 == (ExynosCameraPipeJpeg *)0x0) {
    iVar12 = DAT_00074bb8 + 0x749f4;
    iVar10 = DAT_00074bbc + 0x749f6;
  }
  else {
    iVar12 = DAT_00074bb0 + 0x749ea;
    iVar10 = DAT_00074bb4 + 0x749ec;
    pEVar6 = local_320;
  }
  __android_log_print(3,iVar12,iVar10,
                      (tStack_328.tv_sec - local_330.tv_sec) * 1000 +
                      (tStack_328.tv_usec / 1000 - local_330.tv_usec / 1000),pEVar6,pcVar15,uVar16,
                      uVar5);
  iVar12 = **(int **)(DAT_00074bc0 + 0x74a02) - local_3c;
  if (iVar12 == 0) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(iVar12);
}


