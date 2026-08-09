/* Function: stopPreview   @   000b2830 */
/* Signature: undefined __thiscall stopPreview(ExynosCamera * this) */

/* android::ExynosCamera::stopPreview() */

void __thiscall android::ExynosCamera::stopPreview(ExynosCamera *this)

{
  bool bVar1;
  int iVar2;
  ExynosCameraActivityFlash *this_00;
  ExynosCameraActivityAutofocus *this_01;
  undefined4 uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  int *piVar7;
  uint uVar8;
  char *pcVar9;
  undefined4 uVar10;
  undefined4 uVar11;
  int iVar12;
  uint uVar13;
  ExynosCamera *pEVar14;
  char *pcVar15;
  ExynosCameraFrame *local_2c;
  int local_28;
  
  pEVar14 = this + 0x78;
  local_28 = **(int **)(DAT_000b31c0 + 0xb2848);
  __android_log_print(4,DAT_000b31d0 + 0xb2854,DAT_000b31d4 + 0xb2856,*(undefined4 *)(this + 0x68),
                      pEVar14,"stopPreview",0x174f);
  iVar2 = ExynosCamera1Parameters::getVisionMode(*(ExynosCamera1Parameters **)(this + 0x2c));
  if (iVar2 == 1) {
    iVar2 = **(int **)(DAT_000b32e8 + 0xb287e) - local_28;
    if (iVar2 == 0) {
                    /* WARNING: Could not recover jumptable at 0x000cc350. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (*(code *)(DAT_000cc354 + 0xcc358))();
      return;
    }
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(iVar2);
  }
  this_00 = (ExynosCameraActivityFlash *)
            ExynosCameraActivityControl::getFlashMgr(*(ExynosCameraActivityControl **)(this + 0x5c))
  ;
  this_01 = (ExynosCameraActivityAutofocus *)
            ExynosCameraScalableSensor::getMode(*(ExynosCameraScalableSensor **)(this + 0x5c));
  local_2c = (ExynosCameraFrame *)0x0;
  ExynosCamera1Parameters::setLLSOn(*(ExynosCamera1Parameters **)(this + 0x2c),0);
  uVar10 = *(undefined4 *)(this + 0x68);
  this[0x5c9] = (ExynosCamera)0x0;
  if (*(int *)(this + 700) == 0) {
    uVar3 = 0x176b;
    iVar2 = DAT_000b3250 + 0xb2908;
    pcVar9 = (char *)(DAT_000b3254 + 0xb290a);
  }
  else {
    iVar2 = DAT_000b31d8 + 0xb28d2;
    __android_log_print(4,iVar2,"[CAM_ID(%d)][%s]-INFO(%s[%d]): wait m_fastenAeThread",uVar10,
                        pEVar14,"stopPreview",0x1767);
    android::Thread::requestExitAndWait();
    uVar3 = 0x1769;
    uVar10 = *(undefined4 *)(this + 0x68);
    pcVar9 = "[CAM_ID(%d)][%s]-INFO(%s[%d]): wait m_fastenAeThread end";
  }
  pcVar15 = "stopPreview";
  __android_log_print(4,iVar2,pcVar9,uVar10,pEVar14,"stopPreview",uVar3);
  if (this[0x54] == (ExynosCamera)0x0) {
    uVar11 = *(undefined4 *)(this + 0x68);
    iVar2 = DAT_000b32dc + 0xb2a0a;
    pcVar15 = "stopPreview";
    iVar12 = DAT_000b32e0 + 0xb2a10;
    uVar3 = 0x177c;
    uVar10 = 3;
  }
  else {
    this[0xb8c] = (ExynosCamera)0x1;
    if (this[0x55] != (ExynosCamera)0x0) {
      __android_log_print(5,DAT_000b3258 + 0xb2938,DAT_000b325c + 0xb293e,
                          *(undefined4 *)(this + 0x68),pEVar14,"stopPreview",0x1783);
      iVar12 = 0;
      iVar2 = 0;
      do {
        usleep(5000);
        iVar12 = iVar12 + 5;
        if (0x256 < iVar2) break;
        iVar2 = iVar2 + 1;
      } while (this[0x55] != (ExynosCamera)0x0);
      iVar2 = DAT_000b3260 + 0xb2980;
      __android_log_print(5,iVar2,DAT_000b3264 + 0xb2982,*(undefined4 *)(this + 0x68),pEVar14,
                          "stopPreview",0x1789,iVar12);
      pcVar15 = "stopPreview";
      uVar3 = 0x178a;
      __android_log_print(3,iVar2,DAT_000b3268 + 0xb299c,*(undefined4 *)(this + 0x68),pEVar14,
                          "stopPreview",0x178a,this + 0x4e0);
    }
    ExynosCamera1Parameters::setIsThumbnailCallbackOn
              (*(ExynosCamera1Parameters **)(this + 0x2c),false);
    iVar2 = ExynosCamera1Parameters::getVisionMode(*(ExynosCamera1Parameters **)(this + 0x2c));
    if (iVar2 == 1) {
      ExynosCameraList<unsigned_int>::release(*(ExynosCameraList<unsigned_int> **)(this + 0x1b4));
      android::Thread::requestExitAndWait();
      uVar4 = m_stopVisionInternal(this);
      if (0x7fffffff < uVar4) {
        pcVar15 = "stopPreview";
        uVar3 = 0x1799;
        __android_log_print(6,DAT_000b32c4 + 0xb29ea,DAT_000b32c8 + 0xb29f0,
                            *(undefined4 *)(this + 0x68),pEVar14,"stopPreview",0x1799);
      }
    }
    else {
      android::Thread::join();
      (**(code **)(**(int **)(this + 0x1b8) + 0x24))();
      ExynosCameraList<unsigned_int>::wakeupAll(*(ExynosCameraList<unsigned_int> **)(this + 0x1b4));
      android::Thread::requestExitAndWait();
      ExynosCameraList<unsigned_int>::release(*(ExynosCameraList<unsigned_int> **)(this + 0x1b4));
      android::Thread::join();
      this[0x2d5] = (ExynosCamera)0x0;
      ExynosCameraActivityControl::cancelAutoFocus(*(ExynosCameraActivityControl **)(this + 0x5c));
      uVar10 = *(undefined4 *)(this + 0x68);
      uVar4 = ExynosCameraActivityFlash::getNeedCaptureFlash(this_00);
      uVar8 = (uint)(byte)this[0x55];
      pcVar15 = "stopPreview";
      uVar3 = 0x17c1;
      __android_log_print(3,DAT_000b326c + 0xb2a80,DAT_000b3270 + 0xb2a7e,uVar10,pEVar14,
                          "stopPreview",0x17c1,uVar4,uVar8);
      iVar2 = ExynosCameraActivityFlash::getNeedCaptureFlash(this_00);
      if ((iVar2 == 1) && (this[0x55] != (ExynosCamera)0x0)) {
        pcVar15 = "stopPreview";
        uVar3 = 0x17c3;
        __android_log_print(3,DAT_000b3274 + 0xb2aa4,DAT_000b3278 + 0xb2aaa,
                            *(undefined4 *)(this + 0x68),pEVar14,"stopPreview",0x17c3,uVar4,uVar8);
        ExynosCameraActivityControl::cancelFlash(*(ExynosCameraActivityControl **)(this + 0x5c));
        ExynosCameraActivityAutofocus::stopAutofocus(this_01);
        this[0xaf4] = (ExynosCamera)0x1;
      }
      pthread_mutex_lock((pthread_mutex_t *)(this + 0x2c4));
      this[0x2d4] = (ExynosCamera)0x1;
      pthread_mutex_unlock((pthread_mutex_t *)(this + 0x2c4));
      uVar5 = ExynosCameraActivityFlash::getFlashStatus(this_00);
      if ((uVar5 == 7) ||
         (iVar2 = ExynosCameraActivityFlash::getNeedFlashOffDelay(this_00), iVar2 == 1)) {
        pcVar15 = "stopPreview";
        uVar3 = 0x17d5;
        __android_log_print(3,DAT_000b327c + 0xb2b00,DAT_000b3280 + 0xb2b06,
                            *(undefined4 *)(this + 0x68),pEVar14,"stopPreview",0x17d5);
        ExynosCamera1Parameters::setFrameSkipCount(*(ExynosCamera1Parameters **)(this + 0x2c),100);
        uVar13 = 0;
        do {
          iVar2 = ExynosCameraActivityFlash::checkFlashOff(this_00);
          if (iVar2 != 0) {
            pcVar15 = "stopPreview";
            uVar3 = 0x17dc;
            uVar4 = uVar13;
            __android_log_print(3,DAT_000b3284 + 0xb2b44,DAT_000b3288 + 0xb2b4a,
                                *(undefined4 *)(this + 0x68),pEVar14,"stopPreview",0x17dc,uVar13);
            uVar5 = ExynosCameraActivityFlash::getFlashStatus(this_00);
            if ((uVar5 | 2) == 3) {
              ExynosCameraActivityFlash::setFlashStep(this_00,0);
            }
            usleep(50000);
            uVar6 = uVar13;
            break;
          }
          usleep(50000);
          uVar6 = uVar13 + 1;
          bVar1 = (int)uVar13 < 9;
          uVar13 = uVar6;
        } while (bVar1);
        if (9 < (int)uVar6) {
          uVar10 = *(undefined4 *)(this + 0x68);
          uVar8 = ExynosCameraActivityFlash::checkFlashOff(this_00);
          pcVar15 = "stopPreview";
          uVar3 = 0x17ea;
          __android_log_print(3,DAT_000b328c + 0xb2b9e,DAT_000b3290 + 0xb2b90,uVar10,pEVar14,
                              "stopPreview",0x17ea,uVar5,uVar8);
          uVar4 = uVar5;
        }
      }
      else if (this[0xaf4] != (ExynosCamera)0x0) {
        usleep(150000);
        ExynosCameraActivityFlash::setFlashStep(this_00,0);
      }
      ExynosCameraActivityFlash::setNeedFlashOffDelay(this_00,false);
      if (*(int **)(this + 0x30) == (int *)0x0) {
        pcVar15 = "stopPreview";
        uVar3 = 0x17f4;
        __android_log_print(5,DAT_000b3294 + 0xb2be4,DAT_000b3298 + 0xb2bea,
                            *(undefined4 *)(this + 0x68),pEVar14,"stopPreview",0x17f4,uVar4,uVar8);
      }
      else {
        (**(code **)(**(int **)(this + 0x30) + 100))();
      }
      iVar2 = (**(code **)(**(int **)(this + 0x2c) + 0x14))();
      if ((iVar2 == 1) && (iVar2 = (**(code **)(**(int **)(this + 0x44) + 0x18))(), iVar2 == 1)) {
        (**(code **)(**(int **)(this + 0x44) + 100))();
      }
      this[0x9cd] = (ExynosCamera)0x1;
      pthread_mutex_lock((pthread_mutex_t *)(this + 0x560));
      *(undefined4 *)(this + 0x564) = 0;
      *(undefined4 *)(this + 0x568) = 0;
      pthread_mutex_unlock((pthread_mutex_t *)(this + 0x560));
      pthread_mutex_lock((pthread_mutex_t *)(this + 0x578));
      *(undefined4 *)(this + 0x57c) = 0;
      *(undefined4 *)(this + 0x580) = 0;
      pthread_mutex_unlock((pthread_mutex_t *)(this + 0x578));
      pthread_mutex_lock((pthread_mutex_t *)(this + 0x56c));
      *(undefined4 *)(this + 0x570) = 0;
      *(undefined4 *)(this + 0x574) = 0;
      pthread_mutex_unlock((pthread_mutex_t *)(this + 0x56c));
      pthread_mutex_lock((pthread_mutex_t *)(this + 0x584));
      *(undefined4 *)(this + 0x588) = 0;
      *(undefined4 *)(this + 0x58c) = 0;
      pthread_mutex_unlock((pthread_mutex_t *)(this + 0x584));
      pthread_mutex_lock((pthread_mutex_t *)(this + 0x590));
      *(undefined4 *)(this + 0x594) = 0;
      *(undefined4 *)(this + 0x598) = 0;
      pthread_mutex_unlock((pthread_mutex_t *)(this + 0x590));
      ExynosCameraFrameSelector::cancelPicture(*(ExynosCameraFrameSelector **)(this + 0x9e0),true);
      iVar2 = (**(code **)(**(int **)(this + 0x2c) + 0x128))();
      if ((iVar2 == 1) && (this[0xad4] != (ExynosCamera)0x0)) {
        *(undefined2 *)(this + 0xad4) = 0;
        iVar2 = (**(code **)(**(int **)(this + 0x2c) + 0x14))();
        if ((iVar2 == 1) &&
           (iVar2 = ExynosCamera1Parameters::getPerFrameInfoReprocessingPure3AA
                              (*(ExynosCamera1Parameters **)(this + 0x2c)), iVar2 == 1)) {
          (**(code **)(**(int **)(this + 0x44) + 0x84))(*(int **)(this + 0x44),0xdd,1);
          (**(code **)(**(int **)(this + 0x44) + 0x84))(*(int **)(this + 0x44),0xde,1);
        }
        pcVar15 = "stopPreview";
        uVar3 = 0x180e;
        __android_log_print(3,DAT_000b329c + 0xb2cfa,DAT_000b32a0 + 0xb2d00,
                            *(undefined4 *)(this + 0x68),pEVar14,"stopPreview",0x180e);
        iVar2 = (**(code **)(**(int **)(this + 0x2c) + 0x14))();
        if (iVar2 == 0) {
          ExynosCameraFrameSelector::cancelPicture
                    (*(ExynosCameraFrameSelector **)(this + 0x9e4),true);
          ExynosCameraFrameSelector::wakeupQ(*(ExynosCameraFrameSelector **)(this + 0x9e4));
          pcVar15 = "stopPreview";
          uVar3 = 0x1813;
          __android_log_print(3,DAT_000b32a4 + 0xb2d34,DAT_000b32a8 + 0xb2d3a,
                              *(undefined4 *)(this + 0x68),pEVar14,"stopPreview",0x1813);
        }
        android::Thread::requestExitAndWait();
        ExynosCameraList<unsigned_int>::release(*(ExynosCameraList<unsigned_int> **)(this + 0xad0));
      }
      uVar4 = m_stopPictureInternal(this);
      if (0x7fffffff < uVar4) {
        pcVar15 = "stopPreview";
        uVar3 = 0x181c;
        __android_log_print(6,DAT_000b32ac + 0xb2d6e,DAT_000b32b0 + 0xb2d74,
                            *(undefined4 *)(this + 0x68),pEVar14,"stopPreview",0x181c);
      }
      ExynosCameraActivityControl::stopAutoFocus(*(ExynosCameraActivityControl **)(this + 0x5c));
      android::Thread::requestExitAndWait();
      if (*(ExynosCameraList<unsigned_int> **)(this + 0x1c4) ==
          (ExynosCameraList<unsigned_int> *)0x0) {
        pcVar15 = "stopPreview";
        uVar3 = 0x1824;
        __android_log_print(4,DAT_000b32b4 + 0xb2da6,DAT_000b32b8 + 0xb2dac,
                            *(undefined4 *)(this + 0x68),pEVar14,"stopPreview",0x1824);
      }
      else {
        ExynosCameraList<unsigned_int>::wakeupAll
                  (*(ExynosCameraList<unsigned_int> **)(this + 0x1c4));
      }
      ExynosCameraList<unsigned_int>::wakeupAll(*(ExynosCameraList<unsigned_int> **)(this + 0x1b0));
      android::Thread::requestExitAndWait();
      android::Thread::requestExitAndWait();
      iVar2 = (**(code **)(**(int **)(this + 0x2c) + 0x94))();
      if (iVar2 == 0) {
        ExynosCameraList<unsigned_int>::wakeupAll
                  (*(ExynosCameraList<unsigned_int> **)(this + 0x2a0));
        ExynosCameraList<unsigned_int>::wakeupAll
                  (*(ExynosCameraList<unsigned_int> **)(this + 0x2a4));
        ExynosCameraList<unsigned_int>::wakeupAll
                  (*(ExynosCameraList<unsigned_int> **)(this + 0x2a8));
        android::Thread::requestExitAndWait();
        piVar7 = *(int **)(this + 0x30);
        if (piVar7 != (int *)0x0) {
          (**(code **)(*piVar7 + 0x60))(piVar7,0xe);
        }
      }
      android::Thread::requestExitAndWait();
      (**(code **)(**(int **)(this + 0x1cc) + 0x24))();
      if (*(ExynosCameraList<unsigned_int> **)(this + 0x1c4) !=
          (ExynosCameraList<unsigned_int> *)0x0) {
        ExynosCameraList<unsigned_int>::wakeupAll
                  (*(ExynosCameraList<unsigned_int> **)(this + 0x1c4));
      }
      android::Thread::requestExitAndWait();
      iVar2 = ExynosCamera1Parameters::isFlite3aaOtf(*(ExynosCamera1Parameters **)(this + 0x2c));
      piVar7 = *(int **)(this + 0x238);
      if (iVar2 == 1) {
        (**(code **)(*piVar7 + 0x24))();
        ExynosCameraList<unsigned_int>::wakeupAll
                  (*(ExynosCameraList<unsigned_int> **)(this + 0x1d0));
        android::Thread::requestExitAndWait();
        if (*(int **)(this + 0x240) != (int *)0x0) {
          (**(code **)(**(int **)(this + 0x240) + 0x24))();
          ExynosCameraList<unsigned_int>::wakeupAll
                    (*(ExynosCameraList<unsigned_int> **)(this + 0x1d8));
          android::Thread::requestExitAndWait();
        }
        (**(code **)(**(int **)(this + 0x23c) + 0x24))();
        ExynosCameraList<unsigned_int>::wakeupAll
                  (*(ExynosCameraList<unsigned_int> **)(this + 0x1d4));
        android::Thread::requestExitAndWait();
        if (*(int **)(this + 0x248) != (int *)0x0) {
          (**(code **)(**(int **)(this + 0x248) + 0x24))();
          ExynosCameraList<unsigned_int>::wakeupAll
                    (*(ExynosCameraList<unsigned_int> **)(this + 0x1e0));
LAB_000b2eb0:
          android::Thread::requestExitAndWait();
        }
      }
      else if (piVar7 != (int *)0x0) {
        (**(code **)(*piVar7 + 0x24))();
        ExynosCameraList<unsigned_int>::wakeupAll
                  (*(ExynosCameraList<unsigned_int> **)(this + 0x1d0));
        goto LAB_000b2eb0;
      }
      (**(code **)(**(int **)(this + 0x310) + 0x24))();
      ExynosCameraList<unsigned_int>::wakeupAll((ExynosCameraList<unsigned_int> *)(this + 0x2e0));
      android::Thread::requestExitAndWait();
      ExynosCameraList<unsigned_int>::release((ExynosCameraList<unsigned_int> *)(this + 0x2e0));
      (**(code **)(**(int **)(this + 0x9b0) + 0x24))();
      ExynosCameraList<unsigned_int>::wakeupAll(*(ExynosCameraList<unsigned_int> **)(this + 0x9ac));
      android::Thread::requestExitAndWait();
      iVar2 = ExynosCameraList<unsigned_int>::getSizeOfProcessQ
                        (*(ExynosCameraList<unsigned_int> **)(this + 0x9ac));
      if (iVar2 != 0) {
        do {
          ExynosCameraList<unsigned_int>::popProcessQ
                    (*(ExynosCameraList<unsigned_int> **)(this + 0x9ac),(uint *)&local_2c);
          ExynosCameraFrame::decRef(local_2c);
          ExynosCameraFrameManager::deleteFrame(*(ExynosCameraFrame **)(this + 0x348));
          local_2c = (ExynosCameraFrame *)0x0;
          iVar2 = ExynosCameraList<unsigned_int>::getSizeOfProcessQ
                            (*(ExynosCameraList<unsigned_int> **)(this + 0x9ac));
        } while (iVar2 != 0);
      }
      iVar2 = 0x74;
      do {
        m_clearList(this,*(ExynosCameraList **)(this + iVar2 * 4));
        iVar2 = iVar2 + 1;
      } while (iVar2 != 0x8e);
      iVar2 = m_stopPreviewInternal(this);
      if (iVar2 < 0) {
        pcVar15 = "stopPreview";
        uVar3 = 0x1871;
        __android_log_print(6,DAT_000b32bc + 0xb2f54,DAT_000b32c0 + 0xb2f5a,
                            *(undefined4 *)(this + 0x68),pEVar14,"stopPreview",0x1871);
      }
      if (*(ExynosCameraList **)(this + 0x1c4) != (ExynosCameraList *)0x0) {
        m_clearList(this,*(ExynosCameraList **)(this + 0x1c4));
      }
      if (*(ExynosCameraList **)(this + 0x2a0) != (ExynosCameraList *)0x0) {
        m_clearList(this,*(ExynosCameraList **)(this + 0x2a0));
      }
      if (*(ExynosCameraList **)(this + 0x2a4) != (ExynosCameraList *)0x0) {
        m_clearList(this,*(ExynosCameraList **)(this + 0x2a4));
      }
      if (*(ExynosCameraList **)(this + 0x2a8) != (ExynosCameraList *)0x0) {
        m_clearList(this,*(ExynosCameraList **)(this + 0x2a8));
      }
      if (*(ExynosCameraList<unsigned_int> **)(this + 0xb34) !=
          (ExynosCameraList<unsigned_int> *)0x0) {
        ExynosCameraList<unsigned_int>::release(*(ExynosCameraList<unsigned_int> **)(this + 0xb34));
      }
      if (*(ExynosCameraList **)(this + 0x1c8) != (ExynosCameraList *)0x0) {
        m_clearList(this,*(ExynosCameraList **)(this + 0x1c8));
      }
    }
    if (*(int **)(this + 0x314) != (int *)0x0) {
      (**(code **)(**(int **)(this + 0x314) + 0xc))();
    }
    if (*(int **)(this + 0x318) != (int *)0x0) {
      (**(code **)(**(int **)(this + 0x318) + 0xc))();
    }
    if (*(int **)(this + 0x31c) != (int *)0x0) {
      (**(code **)(**(int **)(this + 0x31c) + 0xc))();
    }
    if (*(int **)(this + 800) != (int *)0x0) {
      (**(code **)(**(int **)(this + 800) + 0xc))();
    }
    if (*(int **)(this + 0x32c) != (int *)0x0) {
      (**(code **)(**(int **)(this + 0x32c) + 0xc))();
    }
    if (*(int **)(this + 0x548) != (int *)0x0) {
      (**(code **)(**(int **)(this + 0x548) + 0xc))();
    }
    if (*(int **)(this + 0x54c) != (int *)0x0) {
      (**(code **)(**(int **)(this + 0x54c) + 0xc))();
    }
    if (*(int **)(this + 0x550) != (int *)0x0) {
      (**(code **)(**(int **)(this + 0x550) + 0xc))();
    }
    if (*(int **)(this + 0x328) != (int *)0x0) {
      (**(code **)(**(int **)(this + 0x328) + 8))();
      (**(code **)(**(int **)(this + 0x328) + 0x30))(*(int **)(this + 0x328),0);
    }
    if (*(int *)(this + 0x324) != 0) {
      iVar2 = ExynosCamera1Parameters::getPerFrameInfoReprocessingPureIsp
                        (*(ExynosCamera1Parameters **)(this + 0x2c));
      if (iVar2 == 1) {
        (**(code **)(**(int **)(this + 0x324) + 8))();
        (**(code **)(**(int **)(this + 0x324) + 0x30))(*(int **)(this + 0x324),0);
      }
      else {
        (**(code **)(**(int **)(this + 0x324) + 0xc))();
      }
    }
    if (*(int **)(this + 0x554) != (int *)0x0) {
      (**(code **)(**(int **)(this + 0x554) + 0xc))();
    }
    if (*(int **)(this + 0x558) != (int *)0x0) {
      (**(code **)(**(int **)(this + 0x558) + 8))();
    }
    if (*(int **)(this + 0x55c) != (int *)0x0) {
      (**(code **)(**(int **)(this + 0x55c) + 0xc))();
    }
    if (*(int **)(this + 800) != (int *)0x0) {
      (**(code **)(**(int **)(this + 800) + 8))();
    }
    if (*(int **)(this + 0x32c) != (int *)0x0) {
      (**(code **)(**(int **)(this + 0x32c) + 8))();
    }
    if (*(int **)(this + 0x370) != (int *)0x0) {
      (**(code **)(**(int **)(this + 0x370) + 8))();
    }
    if (*(int **)(this + 0x4c8) != (int *)0x0) {
      (**(code **)(**(int **)(this + 0x4c8) + 8))();
    }
    if (*(int **)(this + 0x4cc) != (int *)0x0) {
      (**(code **)(**(int **)(this + 0x4cc) + 8))();
    }
    if (*(ExynosCameraFrameSelector **)(this + 0x9e0) != (ExynosCameraFrameSelector *)0x0) {
      ExynosCameraFrameSelector::release(*(ExynosCameraFrameSelector **)(this + 0x9e0));
    }
    if (*(ExynosCameraFrameSelector **)(this + 0x9e4) != (ExynosCameraFrameSelector *)0x0) {
      ExynosCameraFrameSelector::release(*(ExynosCameraFrameSelector **)(this + 0x9e4));
    }
    ExynosCameraFrameManager::stop(*(ExynosCameraFrameManager **)(this + 0x348));
    ExynosCameraFrameManager::deleteAllFrame(*(ExynosCameraFrameManager **)(this + 0x348));
    pthread_mutex_lock((pthread_mutex_t *)(this + 0x578));
    *(undefined4 *)(this + 0x57c) = 0;
    *(undefined4 *)(this + 0x580) = 0;
    pthread_mutex_unlock((pthread_mutex_t *)(this + 0x578));
    pthread_mutex_lock((pthread_mutex_t *)(this + 0x56c));
    *(undefined4 *)(this + 0x570) = 0;
    *(undefined4 *)(this + 0x574) = 0;
    pthread_mutex_unlock((pthread_mutex_t *)(this + 0x56c));
    pthread_mutex_lock((pthread_mutex_t *)(this + 0x584));
    *(undefined4 *)(this + 0x588) = 0;
    *(undefined4 *)(this + 0x58c) = 0;
    pthread_mutex_unlock((pthread_mutex_t *)(this + 0x584));
    this[0xadc] = (ExynosCamera)0x0;
    this[0xaf4] = (ExynosCamera)0x0;
    this[0x2d4] = (ExynosCamera)0x0;
    this[0x9dc] = (ExynosCamera)0x0;
    this[0xb52] = (ExynosCamera)0x0;
    *(undefined4 *)(this + 0xae8) = 0;
    *(undefined4 *)(this + 0xaf0) = 0;
    if (*(int *)(this + 0x9a0) != 0) {
      (**(code **)(*(int *)(this + 0x9a0) + 0xc))();
      *(undefined4 *)(this + 0x9a0) = 0;
    }
    this[0xa34] = (ExynosCamera)0x0;
    iVar2 = getCameraId(this);
    if (((iVar2 == 1) && (*(int *)(this + 0xb38) != 0)) &&
       (uVar4 = uni_plugin_deinit(), 0x7fffffff < uVar4)) {
      __android_log_print(6,DAT_000b32cc + 0xb3172,DAT_000b32d0 + 0xb3174,
                          *(undefined4 *)(this + 0x68),pEVar14);
    }
    iVar2 = getCameraId(this);
    if (((iVar2 != 1) || (*(int *)(this + 0xb3c) == 0)) || (iVar2 = uni_plugin_deinit(), -1 < iVar2)
       ) goto LAB_000b3194;
    uVar10 = 6;
    uVar11 = *(undefined4 *)(this + 0x68);
    iVar2 = DAT_000b32d4 + 0xb31b8;
    iVar12 = DAT_000b32d8 + 0xb31ba;
  }
  __android_log_print(uVar10,iVar2,iVar12,uVar11,pEVar14,pcVar15,uVar3);
LAB_000b3194:
  if (**(int **)(DAT_000b32e4 + 0xb319c) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


