/* Function: m_captureframeHandler   @   0009898c */
/* Signature: undefined __thiscall m_captureframeHandler(ExynosCamera3 * this, ExynosCameraRequest * param_1, ExynosCamera3FrameFactory * param_2) */

/* android::ExynosCamera3::m_captureframeHandler(android::ExynosCameraRequest*,
   android::ExynosCamera3FrameFactory*) */

void __thiscall
android::ExynosCamera3::m_captureframeHandler
          (ExynosCamera3 *this,ExynosCameraRequest *param_1,ExynosCamera3FrameFactory *param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  camera2_shot_ext *pcVar8;
  char *pcVar9;
  uint uVar10;
  undefined4 uVar11;
  undefined4 uVar12;
  int iVar13;
  ExynosCameraRequestManager *this_00;
  ExynosCameraFrame EVar14;
  ExynosCamera3 *pEVar15;
  bool bVar16;
  bool bVar17;
  undefined4 uVar18;
  ExynosCameraFrame local_7e3c;
  ExynosCameraFrame local_7e38;
  ExynosCameraFrame *local_7e24;
  undefined1 auStack_7e20 [880];
  int local_7ab0;
  int iStack_7aac;
  
  iVar1 = **(int **)(DAT_00098ec0 + 0x989a6);
  local_7e24 = (ExynosCameraFrame *)0x0;
  iVar2 = (**(code **)(*(int *)param_1 + 0x10))(param_1);
  uVar12 = *(undefined4 *)(this + 0x88);
  iVar3 = (**(code **)(*(int *)param_1 + 8))(param_1);
  pEVar15 = this + 0x8c;
  iVar7 = iVar2;
  __android_log_print(3,DAT_00098edc + 0x989f2,DAT_00098ee0 + 0x989e2,uVar12,pEVar15,
                      "m_captureframeHandler",0x9d2,iVar3,iVar2);
  if (param_2 == (ExynosCamera3FrameFactory *)0x0) {
    uVar12 = *(undefined4 *)(this + 0x88);
    iVar2 = DAT_00098f7c + 0x98b38;
    pcVar9 = (char *)(DAT_00098f80 + 0x98b3a);
    uVar18 = 0x9d5;
  }
  else {
    iVar4 = (**(code **)(**(int **)(this + 0xc) + 0x14))();
    if (iVar4 == 1) {
      if (this[0x1c9] == (ExynosCamera3)0x0) {
        android::Thread::join();
      }
      android::Thread::join();
    }
    (**(code **)(*(int *)param_1 + 8))(param_1);
    (**(code **)(*(int *)param_2 + 0x8c))(param_2,0xd0,0);
    iVar4 = ExynosCamera3Parameters::getPerFrameInfoReprocessingPure3AA
                      (*(ExynosCamera3Parameters **)(this + 0xc));
    if (iVar4 == 1) {
      (**(code **)(*(int *)param_2 + 0x8c))(param_2,0xdb,0);
      (**(code **)(*(int *)param_2 + 0x8c))(param_2,0xdc,0);
    }
    iVar4 = (**(code **)(*(int *)param_1 + 0x4c))(param_1);
    if (iVar4 == 0) {
      local_7e38 = (ExynosCameraFrame)0x0;
    }
    else {
      iVar13 = 0;
      local_7e38 = (ExynosCameraFrame)0x0;
      do {
        uVar5 = (**(code **)(*(int *)param_1 + 0xd4))(param_1,iVar13);
        iVar6 = (int)((longlong)(int)uVar5 * -0x6db6db6d + ((ulonglong)uVar5 << 0x20) >> 0x20);
        iVar6 = uVar5 + ((iVar6 >> 2) - (iVar6 >> 0x1f)) * -7;
        if ((iVar6 - 1U < 4) || (iVar6 == 7)) {
          uVar12 = *(undefined4 *)(this + 0x88);
          iVar7 = (**(code **)(*(int *)param_1 + 8))(param_1);
          iVar3 = iVar2;
          __android_log_print(6,DAT_00098f98 + 0x98b18,DAT_00098f9c + 0x98b1a,uVar12,pEVar15,
                              "m_captureframeHandler",0x9f9,iVar2,iVar7,uVar5);
        }
        else if (iVar6 == 5) {
          uVar12 = *(undefined4 *)(this + 0x88);
          iVar3 = (**(code **)(*(int *)param_1 + 8))(param_1);
          __android_log_print(3,DAT_00098fa0 + 0x98ae0,DAT_00098fa4 + 0x98ada,uVar12,pEVar15,
                              "m_captureframeHandler",0x9f0,iVar3);
          local_7e38 = (ExynosCameraFrame)0x1;
        }
        iVar13 = iVar13 + 1;
      } while (iVar4 != iVar13);
    }
    iVar4 = (**(code **)(*(int *)param_1 + 0x5c))(param_1);
    if (iVar4 == 0) {
      EVar14 = (ExynosCameraFrame)0x0;
      local_7e3c = (ExynosCameraFrame)0x0;
    }
    else {
      iVar13 = 0;
      EVar14 = (ExynosCameraFrame)0x0;
      local_7e3c = (ExynosCameraFrame)0x0;
      do {
        uVar5 = (**(code **)(*(int *)param_1 + 0xd4))(param_1,iVar13);
        iVar6 = (int)((longlong)(int)uVar5 * -0x6db6db6d + ((ulonglong)uVar5 << 0x20) >> 0x20);
        uVar5 = uVar5 + ((iVar6 >> 2) - (iVar6 >> 0x1f)) * -7;
        if (uVar5 < 8) {
          if ((1 << (uVar5 & 0xff) & 0x96U) == 0) {
            if (uVar5 == 0) {
              local_7e3c = (ExynosCameraFrame)0x1;
            }
            else if (uVar5 == 3) {
              uVar12 = *(undefined4 *)(this + 0x88);
              iVar7 = (**(code **)(*(int *)param_1 + 8))(param_1);
              iVar3 = iVar2;
              __android_log_print(3,DAT_00098f90 + 0x98c06,DAT_00098f94 + 0x98bfa,uVar12,pEVar15,
                                  "m_captureframeHandler",0xa08,iVar2,iVar7);
              (**(code **)(*(int *)param_2 + 0x8c))(param_2,0xd0,1);
              (**(code **)(*(int *)param_1 + 0x28))(param_1,auStack_7e20);
              bVar16 = iStack_7aac == 0;
              bVar17 = local_7ab0 == 0;
              iVar6 = ExynosCamera3Parameters::getPerFrameInfoReprocessingPure3AA
                                (*(ExynosCamera3Parameters **)(this + 0xc));
              if (iVar6 == 1) {
                iVar6 = ExynosCamera3Parameters::getPerFrameInfoReprocessingPure3AA
                                  (*(ExynosCamera3Parameters **)(this + 0xc));
                if (iVar6 == 0) {
                  (**(code **)(*(int *)param_2 + 0x8c))(param_2,0xdb,1);
                }
                else if (bVar17 || bVar16) {
                  (**(code **)(*(int *)param_2 + 0x8c))(param_2,0xdb,1);
                  (**(code **)(*(int *)param_2 + 0x8c))(param_2,0xdc,1);
                }
              }
              EVar14 = (ExynosCameraFrame)0x1;
            }
          }
          else {
            uVar12 = *(undefined4 *)(this + 0x88);
            iVar7 = (**(code **)(*(int *)param_1 + 8))(param_1);
            iVar3 = iVar2;
            __android_log_print(6,DAT_00098f88 + 0x98bc8,DAT_00098f8c + 0x98bba,uVar12,pEVar15,
                                "m_captureframeHandler",0xa25,iVar2,iVar7);
          }
        }
        iVar13 = iVar13 + 1;
      } while (iVar4 != iVar13);
    }
    pcVar8 = *(camera2_shot_ext **)(this + 0x1c0);
    if (pcVar8 == (camera2_shot_ext *)0x0) {
      uVar12 = *(undefined4 *)(this + 0x88);
      iVar3 = (**(code **)(*(int *)param_1 + 8))(param_1);
      __android_log_print(5,DAT_00098ee4 + 0x98cf2,DAT_00098ee8 + 0x98ce8,uVar12,pEVar15,
                          "m_captureframeHandler",0xa2d,iVar3,iVar7);
      (**(code **)(*(int *)param_1 + 0x28))(param_1,*(undefined4 *)(this + 0x1c0));
      pcVar8 = *(camera2_shot_ext **)(this + 0x1c0);
      if (pcVar8 != (camera2_shot_ext *)0x0) goto LAB_00098d06;
    }
    else {
LAB_00098d06:
      m_updateCropRegion(this,pcVar8);
      m_updateJpegControlInfo(this,*(camera2_shot_ext **)(this + 0x1c0));
    }
    iVar4 = (**(code **)(*(int *)param_1 + 0xdc))(param_1);
    if (iVar4 == 1) {
      *(int *)(this + 0x26c) = *(int *)(this + 0x26c) + -1;
    }
    if (iVar2 == 0) {
      uVar10 = *(uint *)(this + 0x26c);
      *(uint *)(this + 0x26c) = uVar10 + 1;
      this_00 = *(ExynosCameraRequestManager **)(this + 4);
      uVar5 = (**(code **)(*(int *)param_1 + 8))(param_1);
      ExynosCameraRequestManager::setFrameCount(this_00,uVar10,uVar5);
      iVar2 = (**(code **)(*(int *)param_1 + 0x10))(param_1);
    }
    iVar4 = m_generateFrame(this,iVar2,param_2,(List *)(this + 0x1e0),(Mutex *)(this + 0x1e8),
                            &local_7e24);
    if (iVar4 == 0) {
      if (local_7e24 != (ExynosCameraFrame *)0x0) {
        if (this[0x1c6] == (ExynosCamera3)0x0) {
          if ((*(camera2_shot_ext **)(this + 0x1c0) != (camera2_shot_ext *)0x0) &&
             (iVar3 = ExynosCameraFrame::setMetaData
                                (local_7e24,*(camera2_shot_ext **)(this + 0x1c0)), iVar3 != 0)) {
            __android_log_print(6,DAT_00098efc + 0x98e42,DAT_00098f00 + 0x98e38,
                                *(undefined4 *)(this + 0x88),pEVar15,"m_captureframeHandler",0xa55,
                                iVar2,iVar3);
          }
          local_7e24[0x8304] = EVar14;
          local_7e24[0x8308] = local_7e3c;
          local_7e24[0x8309] = local_7e38;
          ExynosCameraList<android::ExynosCameraFrame*>::pushProcessQ
                    (*(ExynosCameraList<android::ExynosCameraFrame*> **)(this + 0x250),&local_7e24);
          if ((*(int *)(this + 0x290) != 0) && (iVar3 = android::Thread::isRunning(), iVar3 == 0)) {
            (**(code **)(**(int **)(this + 0x290) + 0x1c))();
            uVar18 = *(undefined4 *)(this + 0x88);
            uVar12 = android::Thread::getTid();
            __android_log_print(4,DAT_00098f04 + 0x98eba,
                                "[CAM_ID(%d)][%s]-INFO(%s[%d]):Initiate selectBayerThread (%d)",
                                uVar18,pEVar15,"m_captureframeHandler",0xa61,uVar12);
          }
        }
        else {
          uVar11 = *(undefined4 *)(this + 0x88);
          uVar12 = (**(code **)(*(int *)param_1 + 8))(param_1);
          uVar18 = ExynosCameraGraphicBufferAllocator::getGrallocUsage
                             ((ExynosCameraGraphicBufferAllocator *)local_7e24);
          __android_log_print(3,DAT_00098ef4 + 0x98df4,DAT_00098ef8 + 0x98df6,uVar11,pEVar15,
                              "m_captureframeHandler",0xa4d,uVar12,uVar18);
        }
        goto LAB_00098d9c;
      }
      uVar12 = *(undefined4 *)(this + 0x88);
      pcVar9 = "[CAM_ID(%d)][%s]-ERR(%s[%d]):new frame is NULL";
      uVar18 = 0xa45;
      iVar2 = DAT_00098f48 + 0x98e16;
    }
    else {
      uVar12 = *(undefined4 *)(this + 0x88);
      pcVar9 = (char *)(DAT_00098ef0 + 0x98d8e);
      uVar18 = 0xa42;
      iVar2 = DAT_00098eec + 0x98d94;
    }
  }
  __android_log_print(6,iVar2,pcVar9,uVar12,pEVar15,"m_captureframeHandler",uVar18,iVar3,iVar7);
LAB_00098d9c:
  iVar1 = **(int **)(DAT_00098f84 + 0x98da6) - iVar1;
  if (iVar1 != 0) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(iVar1);
  }
  return;
}


