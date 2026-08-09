/* Function: m_captureThreadFunc   @   00092e48 */
/* Signature: undefined __thiscall m_captureThreadFunc(ExynosCamera3 * this) */

/* android::ExynosCamera3::m_captureThreadFunc() */

void __thiscall android::ExynosCamera3::m_captureThreadFunc(ExynosCamera3 *this)

{
  int iVar1;
  undefined4 uVar2;
  uint uVar3;
  int *piVar4;
  ExynosCameraFrameEntity *this_00;
  ExynosCameraGraphicBufferAllocator *this_01;
  uint uVar5;
  undefined4 *puVar6;
  int iVar7;
  int iVar8;
  char *pcVar9;
  int iVar10;
  undefined4 uVar11;
  ExynosCameraFrameSelector *this_02;
  undefined4 uVar12;
  ExynosCameraFrame *local_40;
  int local_3c;
  timeval local_38;
  timeval tStack_30;
  int local_28;
  int local_24;
  
  local_38.tv_usec = *(__suseconds_t *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  tStack_30.tv_sec = *(__time_t *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  tStack_30.tv_usec = *(__suseconds_t *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  local_24 = **(int **)(DAT_0009324c + 0x92e5e);
  local_3c = *(int *)(DAT_00093250 + 0x92e66) + 8;
  local_38.tv_sec = 0;
  local_28 = DAT_00093254 + 0x92e7e;
  gettimeofday(&local_38,(__timezone_ptr_t)0x0);
  local_40 = (ExynosCameraFrame *)0x0;
  iVar1 = ExynosCameraList<android::ExynosCameraFrame*>::waitAndPopProcessQ
                    (*(ExynosCameraList<android::ExynosCameraFrame*> **)(this + 0x254),&local_40);
  if (iVar1 == 0) {
    if (local_40 == (ExynosCameraFrame *)0x0) {
      uVar11 = *(undefined4 *)(this + 0x88);
      uVar12 = 0x129c;
      iVar1 = DAT_000932f4 + 0x92f72;
      iVar7 = DAT_000932f8 + 0x92f7c;
      pcVar9 = (char *)(DAT_000932fc + 0x92f7e);
LAB_000930ce:
      uVar2 = 6;
      goto LAB_000930d0;
    }
    (**(code **)(**(int **)(this + 0x298) + 0x20))(*(int **)(this + 0x298),0,0);
    uVar3 = ExynosCameraGraphicBufferAllocator::getGrallocUsage
                      ((ExynosCameraGraphicBufferAllocator *)local_40);
    piVar4 = (int *)ExynosCameraRequestManager::getServiceRequest
                              (*(ExynosCameraRequestManager **)(this + 4),uVar3);
    piVar4 = (int *)(**(code **)(*piVar4 + 0x80))(piVar4,3);
    iVar1 = (**(code **)(**(int **)(this + 0xc) + 0x14))();
    if (iVar1 != 1) {
      iVar1 = ExynosCamera3Parameters::is3aaIspOtf(*(ExynosCamera3Parameters **)(this + 0xc));
      uVar11 = 5;
      if (iVar1 == 1) {
        iVar1 = ExynosCamera3Parameters::getPerFrameInfoReprocessingPureIsp
                          (*(ExynosCamera3Parameters **)(this + 0xc));
        if (iVar1 != 0) {
          uVar11 = 2;
        }
        iVar1 = 1;
      }
      else {
        iVar1 = 4;
      }
      this_02 = *(ExynosCameraFrameSelector **)(this + 0x80);
      iVar7 = (**(code **)(*piVar4 + 0x1c))(piVar4,uVar11);
      this_01 = (ExynosCameraGraphicBufferAllocator *)
                ExynosCameraFrameSelector::selectDynamicFrames(this_02,1,iVar1,false,3,iVar7);
      if (this_01 == (ExynosCameraGraphicBufferAllocator *)0x0) {
        uVar11 = *(undefined4 *)(this + 0x88);
        uVar12 = 0x12ce;
        iVar1 = DAT_000932c4 + 0x930c4;
        iVar7 = DAT_000932c8 + 0x930ce;
        pcVar9 = (char *)(DAT_000932cc + 0x930d0);
      }
      else {
        uVar5 = ExynosCameraGraphicBufferAllocator::getGrallocUsage(this_01);
        if (uVar3 != uVar5) {
          uVar12 = *(undefined4 *)(this + 0x88);
          uVar11 = ExynosCameraGraphicBufferAllocator::getGrallocUsage(this_01);
          __android_log_print(5,DAT_00093274 + 0x93064,DAT_00093278 + 0x93066,uVar12,this + 0x8c,
                              DAT_00093270 + 0x9305a,0x12d4,uVar3,uVar11);
        }
        iVar1 = *(int *)(this + 0x1e4);
        puVar6 = operator_new(0xc);
        *puVar6 = this_01;
        puVar6[2] = iVar1;
        puVar6[1] = *(undefined4 *)(iVar1 + 4);
        *(undefined4 **)(*(int *)(iVar1 + 4) + 8) = puVar6;
        *(undefined4 **)(iVar1 + 4) = puVar6;
        iVar1 = m_handleIsChainDone(this,(ExynosCameraFrame *)this_01);
        if (iVar1 == 0) goto LAB_0009319c;
        uVar11 = *(undefined4 *)(this + 0x88);
        pcVar9 = "[CAM_ID(%d)][%s]-ERR(%s[%d]):m_handleIsChainDone fail, ret(%d)";
        uVar12 = 0x12da;
        iVar1 = DAT_0009327c + 0x930a6;
        iVar7 = DAT_00093280 + 0x930ae;
      }
      goto LAB_000930ce;
    }
    iVar1 = ExynosCamera3Parameters::getPerFrameInfoReprocessingPure3AA
                      (*(ExynosCamera3Parameters **)(this + 0xc));
    if (iVar1 == 1) {
      iVar1 = m_handleThumbnailReprocessingFrame(this,local_40);
      if (iVar1 == 0) goto LAB_0009319c;
      uVar11 = *(undefined4 *)(this + 0x88);
      uVar12 = 0x12ad;
      iVar1 = DAT_000932e8 + 0x92f38;
      iVar7 = DAT_000932ec + 0x92f42;
      pcVar9 = (char *)(DAT_000932f0 + 0x92f44);
      goto LAB_000930ce;
    }
    this_00 = (ExynosCameraFrameEntity *)ExynosCameraFrame::getFirstEntity(local_40);
    uVar11 = ExynosCameraFrameEntity::getPipeId(this_00);
    (**(code **)(*piVar4 + 0x48))(piVar4,&local_40,uVar11);
    (**(code **)(*piVar4 + 100))(piVar4,uVar11);
    iVar1 = 4;
    __android_log_print(4,DAT_000932d4 + 0x92fe0,DAT_000932d8 + 0x92fe2,*(undefined4 *)(this + 0x88)
                        ,this + 0x8c,DAT_000932d0 + 0x92fdc,0x12b7,uVar3);
    do {
      iVar7 = ExynosCameraList<android::ExynosCameraFrame*>::waitAndPopProcessQ
                        (*(ExynosCameraList<android::ExynosCameraFrame*> **)(this + 600),&local_40);
      if (iVar7 != -0x6e) {
        if (iVar7 == 0) goto LAB_0009319c;
        goto LAB_0009322a;
      }
      iVar1 = iVar1 + -1;
    } while (0 < iVar1);
    iVar7 = -0x6e;
LAB_0009322a:
    uVar12 = *(undefined4 *)(this + 0x88);
    uVar2 = 0x12bd;
    iVar1 = DAT_000932dc + 0x93240;
    iVar8 = DAT_000932e0 + 0x93246;
    iVar10 = DAT_000932e4 + 0x93248;
    uVar11 = 5;
  }
  else {
    uVar11 = *(undefined4 *)(this + 0x88);
    if (iVar1 != -0x6e) {
      uVar12 = 0x1297;
      iVar1 = DAT_00093258 + 0x92f54;
      pcVar9 = (char *)(DAT_00093260 + 0x92f5a);
      iVar7 = DAT_0009325c + 0x92f5e;
      goto LAB_000930ce;
    }
    uVar12 = 0x1295;
    pcVar9 = (char *)(DAT_0009326c + 0x92eb8);
    iVar1 = DAT_00093264 + 0x92eba;
    uVar2 = 5;
    iVar7 = DAT_00093268 + 0x92ec6;
LAB_000930d0:
    __android_log_print(uVar2,iVar7,pcVar9,uVar11,this + 0x8c,iVar1,uVar12);
    if (local_40 != (ExynosCameraFrame *)0x0) {
      iVar1 = (**(code **)(**(int **)(this + 0xc) + 0x14))();
      if (iVar1 == 1) {
        ExynosCameraFrame::frameUnlock(local_40);
        iVar1 = m_removeFrameFromList(this,(List *)(this + 0x1e0),(Mutex *)(this + 0x1e8),local_40);
        if (iVar1 != 0) {
          __android_log_print(6,DAT_00093304 + 0x9311e,DAT_00093308 + 0x93120,
                              *(undefined4 *)(this + 0x88),this + 0x8c,DAT_00093300 + 0x93114,0x12ea
                              ,iVar1);
        }
      }
      ExynosCameraFrame::printEntity(local_40);
      uVar12 = *(undefined4 *)(this + 0x88);
      uVar11 = ExynosCameraGraphicBufferAllocator::getGrallocUsage
                         ((ExynosCameraGraphicBufferAllocator *)local_40);
      __android_log_print(3,DAT_00093310 + 0x93150,
                          "[CAM_ID(%d)][%s]-DEBUG(%s[%d]):Picture frame delete(%d)",uVar12,
                          this + 0x8c,DAT_0009330c + 0x9314c,0x12ee,uVar11);
      ExynosCameraFrame::decRef(local_40);
      ExynosCameraFrameManager::deleteFrame(*(ExynosCameraFrameManager **)(this + 0x1b8),local_40);
      local_40 = (ExynosCameraFrame *)0x0;
    }
    uVar12 = *(undefined4 *)(this + 0x88);
    iVar7 = ExynosCameraList<android::ExynosCamera3FrameFactory*>::getSizeOfProcessQ
                      (*(ExynosCameraList<android::ExynosCamera3FrameFactory*> **)(this + 0x80));
    uVar2 = 0x12f4;
    iVar1 = DAT_0009334c + 0x93190;
    iVar8 = DAT_00093350 + 0x93196;
    iVar10 = DAT_00093354 + 0x93198;
    uVar11 = 4;
  }
  __android_log_print(uVar11,iVar8,iVar10,uVar12,this + 0x8c,iVar1,uVar2,iVar7);
LAB_0009319c:
  iVar1 = ExynosCameraList<android::ExynosCamera3FrameFactory*>::getSizeOfProcessQ
                    (*(ExynosCameraList<android::ExynosCamera3FrameFactory*> **)(this + 0x254));
  local_3c = *(int *)(DAT_00093358 + 0x931ae) + 8;
  gettimeofday(&tStack_30,(__timezone_ptr_t)0x0);
  if (local_28 == 0) {
    iVar7 = DAT_00093364 + 0x93200;
    iVar8 = DAT_00093368 + 0x93202;
  }
  else {
    iVar7 = DAT_0009335c + 0x931f6;
    iVar8 = DAT_00093360 + 0x931f8;
  }
  __android_log_print(3,iVar7,iVar8,
                      (tStack_30.tv_sec - local_38.tv_sec) * 1000 +
                      (tStack_30.tv_usec / 1000 - local_38.tv_usec / 1000));
  if (**(int **)(DAT_0009336c + 0x93214) != local_24) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(0 < iVar1);
  }
  return;
}


