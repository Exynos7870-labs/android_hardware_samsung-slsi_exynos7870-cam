/* Function: configureStreams   @   00095544 */
/* Signature: undefined __thiscall configureStreams(ExynosCamera3 * this, camera3_stream_configuration * param_1) */

/* android::ExynosCamera3::configureStreams(camera3_stream_configuration*) */

void __thiscall
android::ExynosCamera3::configureStreams(ExynosCamera3 *this,camera3_stream_configuration *param_1)

{
  ExynosCamera3 EVar1;
  int iVar2;
  ExynosCamera3Parameters *this_00;
  ExynosConfigInfo *pEVar3;
  int iVar4;
  ExynosCameraFrameSelector *this_01;
  ExynosCameraBufferManager *pEVar5;
  int iVar6;
  undefined4 uVar7;
  uint uVar8;
  uint uVar9;
  char *pcVar10;
  undefined4 uVar11;
  int *piVar12;
  undefined4 *puVar13;
  ExynosCamera3 *pEVar14;
  undefined4 uVar15;
  undefined4 uVar16;
  char *pcVar17;
  undefined4 uVar18;
  undefined4 uVar19;
  undefined4 uStack_84;
  undefined4 local_80;
  CameraParameters aCStack_7c [24];
  uint local_64;
  int local_60;
  int local_5c [3];
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined4 local_48;
  undefined4 local_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 local_30;
  int local_28;
  
  local_28 = **(int **)(DAT_00096468 + 0x9555a);
  pthread_mutex_lock((pthread_mutex_t *)(this + 0x18c));
  local_5c[2] = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_50 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_4c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  local_5c[0] = 0;
  local_64 = 0;
  local_60 = 0;
  local_40 = 0;
  local_30 = 0;
  local_5c[1] = 0;
  local_48 = 0;
  uStack_3c = local_5c[2];
  uStack_38 = uStack_50;
  uStack_34 = uStack_4c;
  android::CameraParameters::CameraParameters(aCStack_7c);
  local_80 = 0;
  uStack_84 = 0;
  iVar2 = ExynosCamera3Parameters::getConfigMode(*(ExynosCamera3Parameters **)(this + 0xc));
  iVar6 = DAT_00096470;
  iVar4 = DAT_0009646c;
  pEVar14 = this + 0x8c;
  *(undefined4 *)(this + 0x84) = 0;
  uVar18 = 0x4c0;
  __android_log_print(3,iVar4 + 0x955b8,iVar6 + 0x955ba,*(undefined4 *)(this + 0x88),pEVar14,
                      "configureStreams",0x4c0);
  if (param_1 == (camera3_stream_configuration *)0x0) {
    uVar18 = *(undefined4 *)(this + 0x88);
    iVar4 = DAT_000964c8 + 0x95606;
    iVar6 = DAT_000964cc + 0x95608;
    uVar19 = 0x4c4;
  }
  else if (*(int *)(param_1 + 4) == 0) {
    uVar18 = *(undefined4 *)(this + 0x88);
    iVar4 = DAT_000964d0 + 0x95622;
    iVar6 = DAT_000964d4 + 0x95628;
    uVar19 = 0x4c9;
  }
  else {
    if (*(int *)param_1 != 0) {
      if (*(int *)(param_1 + 8) == 1) {
        __android_log_print(4,DAT_000964c4 + 0x955ea,
                            "INFO(%s[%d]):High speed mode is configured. StreamCount %d",
                            "configureStreams",0x4d4,*(int *)param_1,uVar18);
        this_00 = *(ExynosCamera3Parameters **)(this + 0xc);
        uVar8 = 2;
      }
      else {
        this_00 = *(ExynosCamera3Parameters **)(this + 0xc);
        uVar8 = 0;
      }
      ExynosCamera3Parameters::setConfigMode(this_00,uVar8);
      pEVar3 = (ExynosConfigInfo *)(**(code **)(**(int **)(this + 0xc) + 0xb4))();
      this[0x1ca] = (ExynosCamera3)0x0;
      *(ExynosConfigInfo **)(this + 0x1bc) = pEVar3;
      if (this[0x1b4] == (ExynosCamera3)0x0) {
        (**(code **)(**(int **)(this + 0x29c) + 0x20))(*(int **)(this + 0x29c),0,0);
        pEVar3 = *(ExynosConfigInfo **)(this + 0x1bc);
      }
      iVar4 = ExynosCameraStreamManager::setConfig
                        (*(ExynosCameraStreamManager **)(this + 0x10),pEVar3);
      if (iVar4 == 0) {
        iVar4 = m_setStreamInfo(this,param_1);
        if (iVar4 != 0) {
          uVar18 = *(undefined4 *)(this + 0x88);
          iVar4 = DAT_0009651c + 0x956d8;
          pcVar17 = "configureStreams";
          pcVar10 = (char *)(DAT_00096520 + 0x956de);
          uVar19 = 0x4ed;
          goto LAB_0009594a;
        }
        ExynosCameraRequestManager::flush(*(ExynosCameraRequestManager **)(this + 4));
        EVar1 = this[0x1b0];
        if (this[0x1b4] == (ExynosCamera3)0x0) {
          if ((EVar1 != (ExynosCamera3)0x0) && (*(int *)param_1 == 1)) {
            EVar1 = (ExynosCamera3)0x1;
            goto LAB_000956f4;
          }
          if (this[0x1b2] == (ExynosCamera3)0x0) {
            if (this[0x1b3] != (ExynosCamera3)0x0) goto LAB_000956f4;
          }
          else if (this[0x1b3] == (ExynosCamera3)0x0) goto LAB_000956f4;
        }
        else {
LAB_000956f4:
          __android_log_print(4,DAT_00096524 + 0x95724,DAT_00096528 + 0x95726,
                              *(undefined4 *)(this + 0x88),pEVar14,"configureStreams",0x4fa,EVar1,
                              this[0x1b2],*(undefined4 *)param_1);
          this[0x1b0] = (ExynosCamera3)0x0;
          if (this[0x1b4] != (ExynosCamera3)0x0) {
            this[0x1b1] = (ExynosCamera3)0x1;
          }
          *(undefined2 *)(this + 0x1b2) = 0;
          if (this[0x1c9] != (ExynosCamera3)0x0) {
            m_stopReprocessingFrameFactory(this,*(ExynosCamera3FrameFactory **)(this + 0x30));
          }
          if (this[0x1c8] != (ExynosCamera3)0x0) {
            m_stopFrameFactory(this,*(ExynosCamera3FrameFactory **)(this + 0x24));
            android::Thread::requestExitAndWait();
            m_removeInternalFrames(this,(List *)(this + 0x1d4),(Mutex *)(this + 0x1dc));
            m_clearList(this,(List *)(this + 0x1e0),(Mutex *)(this + 0x1e8));
          }
          iVar4 = (**(code **)(**(int **)(this + 0xc) + 0x14))();
          if (iVar4 == 1) {
            ExynosCameraFrameSelector::release(*(ExynosCameraFrameSelector **)(this + 0x78));
            this_01 = *(ExynosCameraFrameSelector **)(this + 0x7c);
          }
          else {
            this_01 = *(ExynosCameraFrameSelector **)(this + 0x80);
          }
          ExynosCameraFrameSelector::release(this_01);
          ExynosCameraFrameManager::stop(*(ExynosCameraFrameManager **)(this + 0x1b8));
          ExynosCameraFrameManager::deleteAllFrame(*(ExynosCameraFrameManager **)(this + 0x1b8));
          ExynosCameraFrameManager::start(*(ExynosCameraFrameManager **)(this + 0x1b8));
          iVar4 = ExynosCameraBufferManager::getAllocatedBufferCount
                            (*(ExynosCameraBufferManager **)(this + 0x48));
          if (0 < iVar4) {
            iVar4 = 0;
            do {
              if (*(ExynosCameraBufferManager **)(this + 0x48) == (ExynosCameraBufferManager *)0x0)
              {
                pEVar5 = (ExynosCameraBufferManager *)0x0;
              }
              else {
                ExynosCameraBufferManager::putBuffer
                          (*(ExynosCameraBufferManager **)(this + 0x48),iVar4,0);
                pEVar5 = *(ExynosCameraBufferManager **)(this + 0x48);
              }
              iVar4 = iVar4 + 1;
              iVar6 = ExynosCameraBufferManager::getAllocatedBufferCount(pEVar5);
            } while (iVar4 < iVar6);
          }
          iVar4 = ExynosCameraBufferManager::getAllocatedBufferCount
                            (*(ExynosCameraBufferManager **)(this + 0x4c));
          if (0 < iVar4) {
            iVar4 = 0;
            do {
              if (*(ExynosCameraBufferManager **)(this + 0x4c) == (ExynosCameraBufferManager *)0x0)
              {
                pEVar5 = (ExynosCameraBufferManager *)0x0;
              }
              else {
                ExynosCameraBufferManager::putBuffer
                          (*(ExynosCameraBufferManager **)(this + 0x4c),iVar4,0);
                pEVar5 = *(ExynosCameraBufferManager **)(this + 0x4c);
              }
              iVar4 = iVar4 + 1;
              iVar6 = ExynosCameraBufferManager::getAllocatedBufferCount(pEVar5);
            } while (iVar4 < iVar6);
          }
          iVar4 = ExynosCameraBufferManager::getAllocatedBufferCount
                            (*(ExynosCameraBufferManager **)(this + 0x54));
          if (0 < iVar4) {
            iVar4 = 0;
            do {
              if (*(ExynosCameraBufferManager **)(this + 0x54) == (ExynosCameraBufferManager *)0x0)
              {
                pEVar5 = (ExynosCameraBufferManager *)0x0;
              }
              else {
                ExynosCameraBufferManager::putBuffer
                          (*(ExynosCameraBufferManager **)(this + 0x54),iVar4,0);
                pEVar5 = *(ExynosCameraBufferManager **)(this + 0x54);
              }
              iVar4 = iVar4 + 1;
              iVar6 = ExynosCameraBufferManager::getAllocatedBufferCount(pEVar5);
            } while (iVar4 < iVar6);
          }
          iVar4 = ExynosCameraBufferManager::getAllocatedBufferCount
                            (*(ExynosCameraBufferManager **)(this + 0x68));
          if (0 < iVar4) {
            iVar4 = 0;
            do {
              if (*(ExynosCameraBufferManager **)(this + 0x68) == (ExynosCameraBufferManager *)0x0)
              {
                pEVar5 = (ExynosCameraBufferManager *)0x0;
              }
              else {
                ExynosCameraBufferManager::putBuffer
                          (*(ExynosCameraBufferManager **)(this + 0x68),iVar4,0);
                pEVar5 = *(ExynosCameraBufferManager **)(this + 0x68);
              }
              iVar4 = iVar4 + 1;
              iVar6 = ExynosCameraBufferManager::getAllocatedBufferCount(pEVar5);
            } while (iVar4 < iVar6);
          }
          iVar4 = ExynosCameraBufferManager::getAllocatedBufferCount
                            (*(ExynosCameraBufferManager **)(this + 0x58));
          if (0 < iVar4) {
            iVar4 = 0;
            do {
              if (*(ExynosCameraBufferManager **)(this + 0x58) == (ExynosCameraBufferManager *)0x0)
              {
                pEVar5 = (ExynosCameraBufferManager *)0x0;
              }
              else {
                ExynosCameraBufferManager::putBuffer
                          (*(ExynosCameraBufferManager **)(this + 0x58),iVar4,0);
                pEVar5 = *(ExynosCameraBufferManager **)(this + 0x58);
              }
              iVar4 = iVar4 + 1;
              iVar6 = ExynosCameraBufferManager::getAllocatedBufferCount(pEVar5);
            } while (iVar4 < iVar6);
          }
          iVar4 = ExynosCameraBufferManager::getAllocatedBufferCount
                            (*(ExynosCameraBufferManager **)(this + 0x5c));
          if (0 < iVar4) {
            iVar4 = 0;
            do {
              if (*(ExynosCameraBufferManager **)(this + 0x5c) == (ExynosCameraBufferManager *)0x0)
              {
                pEVar5 = (ExynosCameraBufferManager *)0x0;
              }
              else {
                ExynosCameraBufferManager::putBuffer
                          (*(ExynosCameraBufferManager **)(this + 0x5c),iVar4,0);
                pEVar5 = *(ExynosCameraBufferManager **)(this + 0x5c);
              }
              iVar4 = iVar4 + 1;
              iVar6 = ExynosCameraBufferManager::getAllocatedBufferCount(pEVar5);
            } while (iVar4 < iVar6);
          }
          iVar4 = ExynosCameraBufferManager::getAllocatedBufferCount
                            (*(ExynosCameraBufferManager **)(this + 0x50));
          if (0 < iVar4) {
            iVar4 = 0;
            do {
              if (*(ExynosCameraBufferManager **)(this + 0x50) == (ExynosCameraBufferManager *)0x0)
              {
                pEVar5 = (ExynosCameraBufferManager *)0x0;
              }
              else {
                ExynosCameraBufferManager::putBuffer
                          (*(ExynosCameraBufferManager **)(this + 0x50),iVar4,0);
                pEVar5 = *(ExynosCameraBufferManager **)(this + 0x50);
              }
              iVar4 = iVar4 + 1;
              iVar6 = ExynosCameraBufferManager::getAllocatedBufferCount(pEVar5);
            } while (iVar4 < iVar6);
          }
          iVar4 = ExynosCamera3Parameters::getConfigMode(*(ExynosCamera3Parameters **)(this + 0xc));
          if (iVar2 != iVar4) {
            uVar19 = *(undefined4 *)(this + 0x88);
            uVar18 = ExynosCamera3Parameters::getConfigMode
                               (*(ExynosCamera3Parameters **)(this + 0xc));
            __android_log_print(4,DAT_00096698 + 0x95902,DAT_0009669c + 0x95904,uVar19,pEVar14,
                                "configureStreams",0x530,iVar2,uVar18);
            m_releaseBuffers(this);
            (**(code **)(**(int **)(this + 0x29c) + 0x20))(*(int **)(this + 0x29c),0,0);
          }
        }
        iVar4 = ExynosCameraRequestManager::clearPrevRequest();
        if (iVar4 != 0) {
          uVar18 = *(undefined4 *)(this + 0x88);
          pcVar10 = (char *)(DAT_000966a4 + 0x95942);
          pcVar17 = "configureStreams";
          uVar19 = 0x53d;
          iVar4 = DAT_000966a0 + 0x9594c;
          goto LAB_0009594a;
        }
        uVar8 = ExynosCameraRequestManager::clearPrevShot
                          (*(ExynosCameraRequestManager **)(this + 4));
        if (0x7fffffff < uVar8) {
          __android_log_print(6,DAT_000966a8 + 0x959b0,DAT_000966ac + 0x959b6,
                              *(undefined4 *)(this + 0x88),pEVar14,"configureStreams",0x543,uVar8);
        }
        ExynosCameraStreamManager::findStream(*(ExynosCameraStreamManager **)(this + 0x10),1);
        ExynosCamera3Parameters::setSetfileYuvRange(*(ExynosCamera3Parameters **)(this + 0xc));
        ExynosCamera3Parameters::resetMaxYuvSize(*(ExynosCamera3Parameters **)(this + 0xc));
        if (*(int *)param_1 != 0) {
          uVar8 = 0;
          do {
            local_60 = 0;
            local_5c[0] = 0;
            local_64 = 0xffffffff;
            puVar13 = *(undefined4 **)(*(int *)(param_1 + 4) + uVar8 * 4);
            piVar12 = (int *)puVar13[6];
            (**(code **)(*piVar12 + 0x24))(piVar12,&local_64);
            iVar4 = DAT_0009675c + 0x95a2a;
            __android_log_print(4,iVar4,DAT_00096760 + 0x95a34,*(undefined4 *)(this + 0x88),pEVar14,
                                "configureStreams",0x556,uVar8,local_64);
            uVar18 = *puVar13;
            uVar15 = puVar13[1];
            uVar16 = puVar13[2];
            uVar19 = puVar13[3];
            uVar11 = puVar13[4];
            uVar7 = puVar13[5];
            __android_log_print(3,iVar4,DAT_00096764 + 0x95a74,*(undefined4 *)(this + 0x88),pEVar14,
                                "configureStreams",0x559,uVar18,uVar11,uVar19,uVar15,uVar16,uVar7);
            (**(code **)(*piVar12 + 0x4c))(piVar12,&local_60);
            (**(code **)(*piVar12 + 0x34))(piVar12,&uStack_84);
            (**(code **)(*piVar12 + 0x2c))(piVar12,&local_80);
            if (local_60 != 0x11) {
              __android_log_print(6,DAT_000966b0 + 0x96352,DAT_000966b4 + 0x9634c,
                                  *(undefined4 *)(this + 0x88),pEVar14,"configureStreams",0x55f,
                                  uVar18,uVar11,uVar19,uVar15,uVar16,uVar7);
              goto LAB_00095950;
            }
            (**(code **)(*piVar12 + 0x44))(piVar12,local_5c);
            if (local_5c[0] == 1) {
              (**(code **)(*piVar12 + 0x24))(piVar12,&local_64);
              __android_log_print(6,DAT_00096748 + 0x96396,DAT_0009674c + 0x9638e,
                                  *(undefined4 *)(this + 0x88),pEVar14,"configureStreams",0x569,
                                  uVar8,local_64);
              break;
            }
            (**(code **)(*piVar12 + 0x4c))(piVar12,&local_60);
            iVar4 = local_5c[0];
            iVar6 = local_60;
            __android_log_print(3,DAT_00096768 + 0x95af2,DAT_0009676c + 0x95af4,
                                *(undefined4 *)(this + 0x88),pEVar14,"configureStreams",0x570,
                                local_64,local_5c[0],local_60);
            if ((local_5c[0] == 2) && (local_60 == 0x11)) {
              iVar2 = (int)((longlong)(int)local_64 * -0x6db6db6d + ((ulonglong)local_64 << 0x20) >>
                           0x20);
              uVar9 = local_64 + ((iVar2 >> 2) - (iVar2 >> 0x1f)) * -7;
              if (uVar9 < 7) {
                    /* WARNING: Could not recover jumptable at 0x00095b38. Too many branches */
                    /* WARNING: Treating indirect jump as call */
                (*(code *)(&UNK_00095b3c + (uint)*(ushort *)(&UNK_00095b3c + uVar9 * 2) * 2))();
                return;
              }
              __android_log_print(6,DAT_00096770 + 0x95cc0,DAT_00096774 + 0x95cb4,
                                  *(undefined4 *)(this + 0x88),pEVar14,"configureStreams",0x66a,
                                  local_64,iVar4,iVar6);
            }
            uVar8 = uVar8 + 1;
          } while (uVar8 < *(uint *)param_1);
        }
        if (this[0x1b4] == (ExynosCamera3)0x0) {
          this[0x1b1] = (ExynosCamera3)0x1;
        }
        iVar6 = DAT_00096754;
        uVar18 = *(undefined4 *)(this + 0x88);
        iVar4 = DAT_00096750 + 0x963bc;
        this[0x1b4] = (ExynosCamera3)0x1;
        pcVar10 = (char *)(iVar6 + 0x963c6);
        pcVar17 = "configureStreams";
        uVar19 = 0x678;
        uVar7 = 3;
      }
      else {
        uVar18 = *(undefined4 *)(this + 0x88);
        pcVar10 = "[CAM_ID(%d)][%s]-ERR(%s[%d]):setMaxBuffers() failed!!";
        iVar4 = DAT_000964e0 + 0x956ae;
        pcVar17 = "configureStreams";
        uVar19 = 0x4e8;
LAB_0009594a:
        uVar7 = 6;
      }
      __android_log_print(uVar7,iVar4,pcVar10,uVar18,pEVar14,pcVar17,uVar19);
      goto LAB_00095950;
    }
    uVar18 = *(undefined4 *)(this + 0x88);
    iVar6 = DAT_000964d8 + 0x95640;
    uVar19 = 0x4ce;
    iVar4 = DAT_000964dc + 0x9564a;
  }
  __android_log_print(6,iVar4,iVar6,uVar18,pEVar14,"configureStreams",uVar19);
LAB_00095950:
  android::CameraParameters::~CameraParameters(aCStack_7c);
  pthread_mutex_unlock((pthread_mutex_t *)(this + 0x18c));
  iVar4 = **(int **)(DAT_00096758 + 0x95966) - local_28;
  if (iVar4 == 0) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(iVar4);
}


