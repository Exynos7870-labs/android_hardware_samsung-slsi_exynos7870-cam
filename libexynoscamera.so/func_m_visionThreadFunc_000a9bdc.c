/* Function: m_visionThreadFunc   @   000a9bdc */
/* Signature: undefined __thiscall m_visionThreadFunc(ExynosCamera * this) */

/* android::ExynosCamera::m_visionThreadFunc() */

void __thiscall android::ExynosCamera::m_visionThreadFunc(ExynosCamera *this)

{
  ExynosCameraFrame *pEVar1;
  int iVar2;
  ExynosCameraFrameEntity *this_00;
  undefined4 uVar3;
  uint uVar4;
  int iVar5;
  int *piVar6;
  undefined4 uVar7;
  char *pcVar8;
  undefined4 local_114;
  ExynosCameraFrame *local_110;
  ExynosCameraFrame *local_10c;
  int local_108;
  ExynosCameraBuffer aEStack_104 [12];
  undefined4 local_f8;
  undefined4 local_e4;
  int local_90 [3];
  undefined4 local_84;
  undefined4 local_48;
  int local_1c;
  
  local_1c = **(int **)(DAT_000aa3ec + 0xa9bec);
  local_108 = 0;
  local_110 = (ExynosCameraFrame *)0x0;
  local_10c = (ExynosCameraFrame *)0x0;
  ExynosCameraBuffer::ExynosCameraBuffer((ExynosCameraBuffer *)local_90);
  if (this[0x54] == (ExynosCamera)0x0) {
    __android_log_print(3,DAT_000aa540 + 0xa9d08,DAT_000aa544 + 0xa9d00,*(undefined4 *)(this + 0x68)
                        ,this + 0x78,"m_visionThreadFunc");
    uVar3 = 0;
    goto LAB_000a9d94;
  }
  iVar2 = ExynosCameraList<android::ExynosCameraFrame*>::waitAndPopProcessQ
                    (*(ExynosCameraList<android::ExynosCameraFrame*> **)(this + 0x1bc),&local_10c);
  if (iVar2 < 0) {
    uVar3 = *(undefined4 *)(this + 0x68);
    if (iVar2 != -0x6e) {
      iVar2 = DAT_000aa530 + 0xa9d68;
      pcVar8 = (char *)(DAT_000aa534 + 0xa9d6c);
      goto LAB_000a9d8c;
    }
    uVar7 = 5;
    pcVar8 = (char *)(DAT_000aa53c + 0xa9d2c);
    iVar2 = DAT_000aa538 + 0xa9d32;
LAB_000a9d8e:
    __android_log_print(uVar7,iVar2,pcVar8,uVar3,this + 0x78,"m_visionThreadFunc");
  }
  else {
    if (local_10c == (ExynosCameraFrame *)0x0) {
      uVar3 = *(undefined4 *)(this + 0x68);
      iVar2 = DAT_000aa528 + 0xa9d52;
      pcVar8 = (char *)(DAT_000aa52c + 0xa9d54);
LAB_000a9d8c:
      uVar7 = 6;
      goto LAB_000a9d8e;
    }
    this_00 = (ExynosCameraFrameEntity *)ExynosCameraFrame::getFrameDoneEntity(local_10c);
    if (this_00 == (ExynosCameraFrameEntity *)0x0) {
      uVar3 = *(undefined4 *)(this + 0x68);
      iVar2 = DAT_000aa520 + 0xa9d8c;
      pcVar8 = (char *)(DAT_000aa524 + 0xa9d8e);
      goto LAB_000a9d8c;
    }
    ExynosCameraFrameEntity::getPipeId(this_00);
    iVar2 = ExynosCameraFrameEntity::getPipeId(this_00);
    pEVar1 = local_10c;
    if (iVar2 == 0) {
      uVar4 = ExynosCameraFrameEntity::getPipeId(this_00);
      iVar2 = ExynosCameraFrame::getDstBuffer(pEVar1,uVar4,(ExynosCameraBuffer *)local_90,0);
      if (-1 < iVar2) {
        ExynosCamera1Parameters::getFrameSkipCount
                  (*(ExynosCamera1Parameters **)(this + 0x2c),&local_108);
        if (local_108 < 1) {
          if (*(int *)(this + 0x70) != 1) {
            iVar2 = ExynosCamera1Parameters::msgTypeEnabled
                              (*(ExynosCamera1Parameters **)(this + 0x2c),0x10);
            if (iVar2 == 1) {
              ExynosCameraBuffer::ExynosCameraBuffer(aEStack_104);
              local_114 = 0xfffffffe;
              ExynosCameraBufferManager::getBuffer
                        (*(ExynosCameraBufferManager **)(this + 0x4c8),&local_114,2,aEStack_104);
              piVar6 = (int *)(**(code **)(this + 400))
                                        (local_f8,local_e4,1,*(undefined4 *)(this + 0x194));
              if ((piVar6 == (int *)0x0) || (*piVar6 == -1)) {
                uVar3 = *(undefined4 *)(this + 0x68);
                pcVar8 = (char *)(DAT_000aa408 + 0xaa3d0);
                iVar2 = DAT_000aa404 + 0xaa3d2;
                goto LAB_000a9d8c;
              }
              __aeabi_memcpy(*piVar6,local_48,local_e4);
              setBit((uint *)(this + 0x9d0),2,true);
              (**(code **)(this + 0x188))(0x10,piVar6,0,0,*(undefined4 *)(this + 0x194));
              clearBit((uint *)(this + 0x9d0),2,true);
              (*(code *)piVar6[3])(piVar6);
              ExynosCameraBufferManager::putBuffer
                        (*(ExynosCameraBufferManager **)(this + 0x4c8),local_114,0);
            }
            if (*(int *)(this + 0x70) != 1) goto LAB_000a9e00;
          }
          iVar2 = ExynosCamera1Parameters::msgTypeEnabled
                            (*(ExynosCamera1Parameters **)(this + 0x2c),0x10000);
          if ((iVar2 == 1) && (*(int *)(this + 0xae0) != 0)) {
            piVar6 = (int *)(**(code **)(this + 400))(0xffffffff,8,1,*(undefined4 *)(this + 0x194));
            if (piVar6 == (int *)0x0) {
              uVar3 = *(undefined4 *)(this + 0x68);
              pcVar8 = "[CAM_ID(%d)][%s]-ERR(%s[%d]):m_getMemoryCb fail";
              iVar2 = (int)&DAT_000aa3ec + DAT_000aa40c;
              goto LAB_000a9d8c;
            }
            *(undefined4 *)*piVar6 = 0xfd42fd;
            *(undefined4 *)(*piVar6 + 4) = local_84;
            setBit((uint *)(this + 0x9d0),2,false);
            (**(code **)(this + 0x188))(0x10000,piVar6,0,0,*(undefined4 *)(this + 0x194));
            clearBit((uint *)(this + 0x9d0),2,false);
            (*(code *)piVar6[3])(piVar6);
          }
          if ((*(int *)(this + 0x70) == 1) && (*(int *)(this + 0xb08) == 0x1e)) {
            *(uint *)(this + 0xae0) = ~*(uint *)(this + 0xae0) & 1;
          }
        }
        else {
          __android_log_print(3,DAT_000aa440 + 0xa9dfe,
                              "[CAM_ID(%d)][%s]-INFO(%s[%d]):frameSkipCount(%d)",
                              *(undefined4 *)(this + 0x68),this + 0x78,"m_visionThreadFunc",0x11cf,
                              local_108);
        }
LAB_000a9e00:
        m_putBuffers(this,*(ExynosCameraBufferManager **)(this + 0x314),local_90[0]);
        iVar2 = generateFrameVision(this,*(int *)(this + 0x330),&local_110);
        if (iVar2 < 0) {
          uVar3 = *(undefined4 *)(this + 0x68);
          iVar2 = DAT_000aa510 + 0xaa034;
          pcVar8 = (char *)(DAT_000aa514 + 0xaa036);
          goto LAB_000a9d8c;
        }
        iVar2 = m_setupEntity(this,0,local_110,(ExynosCameraBuffer *)0x0,(ExynosCameraBuffer *)0x0);
        if (iVar2 < 0) {
          __android_log_print(6,DAT_000aa478 + 0xaa056,DAT_000aa47c + 0xaa058,
                              *(undefined4 *)(this + 0x68),this + 0x78,"m_visionThreadFunc",0x1230);
        }
        else {
          (**(code **)(**(int **)(this + 0x60) + 0x44))
                    (*(int **)(this + 0x60),*(undefined4 *)(this + 0x1bc),0);
          (**(code **)(**(int **)(this + 0x60) + 0x40))(*(int **)(this + 0x60),&local_110,0);
          *(int *)(this + 0x330) = *(int *)(this + 0x330) + 1;
        }
        goto LAB_000a9c3c;
      }
      uVar3 = *(undefined4 *)(this + 0x68);
      ExynosCameraFrameEntity::getPipeId(this_00);
      iVar2 = DAT_000aa518 + 0xa9ee2;
      pcVar8 = (char *)(DAT_000aa51c + 0xa9ee6);
LAB_000a9ee4:
      uVar7 = 6;
      goto LAB_000a9d8e;
    }
LAB_000a9c3c:
    pEVar1 = local_10c;
    uVar3 = ExynosCameraFrameEntity::getPipeId(this_00);
    iVar2 = ExynosCameraFrame::setEntityState(pEVar1,uVar3,4);
    if (iVar2 < 0) {
      uVar3 = *(undefined4 *)(this + 0x68);
      ExynosCameraFrameEntity::getPipeId(this_00);
      iVar2 = DAT_000aa508 + 0xa9e8a;
      pcVar8 = (char *)(DAT_000aa50c + 0xa9e8c);
      goto LAB_000a9ee4;
    }
    uVar4 = m_removeFrameFromList(this,(List *)(this + 0x198),local_10c);
    if (0x7fffffff < uVar4) {
      __android_log_print(6,DAT_000aa480 + 0xa9c92,DAT_000aa484 + 0xa9c94,
                          *(undefined4 *)(this + 0x68),this + 0x78,"m_visionThreadFunc",0x1247,uVar4
                         );
    }
    ExynosCameraFrame::decRef(local_10c);
    ExynosCameraFrameManager::deleteFrame(*(ExynosCameraFrame **)(this + 0x348));
    local_10c = (ExynosCameraFrame *)0x0;
    if (*(int *)(this + 0x70) == 1) {
      iVar2 = ExynosCamera1Parameters::getShutterSpeed(*(ExynosCamera1Parameters **)(this + 0x2c));
      if (*(int *)(this + 0xb70) != iVar2) {
        iVar5 = (**(code **)(**(int **)(this + 0x60) + 0xa4))
                          (*(int **)(this + 0x60),0x9a300c,iVar2,0);
        if (iVar5 < 0) {
          __android_log_print(6,DAT_000aa4a8 + 0xaa082,DAT_000aa4ac + 0xaa084,
                              *(undefined4 *)(this + 0x68),this + 0x78,"m_visionThreadFunc",0x1273,
                              iVar5);
        }
        iVar5 = DAT_000aa4b4;
        *(int *)(this + 0xb70) = iVar2;
        __android_log_print(3,DAT_000aa4b0 + 0xaa0aa,iVar5 + 0xaa09a,*(undefined4 *)(this + 0x68),
                            this + 0x78,"m_visionThreadFunc",0x1276,iVar2,iVar2);
      }
      iVar2 = ExynosCamera1Parameters::getGain(*(ExynosCamera1Parameters **)(this + 0x2c));
      if (*(int *)(this + 0xb74) != iVar2) {
        iVar5 = (**(code **)(**(int **)(this + 0x60) + 0xa4))
                          (*(int **)(this + 0x60),0x9a300d,iVar2,0);
        if (iVar5 < 0) {
          __android_log_print(6,DAT_000aa4b8 + 0xaa180,DAT_000aa4bc + 0xaa182,
                              *(undefined4 *)(this + 0x68),this + 0x78,"m_visionThreadFunc",0x127d,
                              iVar5);
        }
        iVar5 = DAT_000aa4c4;
        *(int *)(this + 0xb74) = iVar2;
        __android_log_print(3,DAT_000aa4c0 + 0xaa1a4,iVar5 + 0xaa196,*(undefined4 *)(this + 0x68),
                            this + 0x78,"m_visionThreadFunc",0x1280,iVar2,iVar2);
      }
      iVar2 = ExynosCamera1Parameters::getIrLedWidth(*(ExynosCamera1Parameters **)(this + 0x2c));
      if (*(int *)(this + 0xb78) != iVar2) {
        iVar5 = (**(code **)(**(int **)(this + 0x60) + 0xa4))
                          (*(int **)(this + 0x60),0x800009a,iVar2,0);
        if (iVar5 < 0) {
          __android_log_print(6,DAT_000aa4c8 + 0xaa236,DAT_000aa4cc + 0xaa238,
                              *(undefined4 *)(this + 0x68),this + 0x78,"m_visionThreadFunc",0x1287,
                              iVar5);
        }
        iVar5 = DAT_000aa4d4;
        *(int *)(this + 0xb78) = iVar2;
        __android_log_print(3,DAT_000aa4d0 + 0xaa25a,iVar5 + 0xaa24c,*(undefined4 *)(this + 0x68),
                            this + 0x78,"m_visionThreadFunc",0x128a,iVar2,iVar2);
      }
      iVar2 = ExynosCamera1Parameters::getIrLedDelay(*(ExynosCamera1Parameters **)(this + 0x2c));
      if (*(int *)(this + 0xb7c) != iVar2) {
        iVar5 = (**(code **)(**(int **)(this + 0x60) + 0xa4))
                          (*(int **)(this + 0x60),0x800009b,iVar2,0);
        if (iVar5 < 0) {
          __android_log_print(6,DAT_000aa4d8 + 0xaa2a6,DAT_000aa4dc + 0xaa2a8,
                              *(undefined4 *)(this + 0x68),this + 0x78,"m_visionThreadFunc",0x1291,
                              iVar5);
        }
        iVar5 = DAT_000aa4e4;
        *(int *)(this + 0xb7c) = iVar2;
        __android_log_print(3,DAT_000aa4e0 + 0xaa2ca,iVar5 + 0xaa2bc,*(undefined4 *)(this + 0x68),
                            this + 0x78,"m_visionThreadFunc",0x1294,iVar2,iVar2);
      }
      iVar2 = ExynosCamera1Parameters::getIrLedCurrent(*(ExynosCamera1Parameters **)(this + 0x2c));
      if (*(int *)(this + 0xb80) != iVar2) {
        iVar5 = (**(code **)(**(int **)(this + 0x60) + 0xa4))
                          (*(int **)(this + 0x60),0x800009c,iVar2,0);
        if (iVar5 < 0) {
          __android_log_print(6,DAT_000aa4e8 + 0xaa316,DAT_000aa4ec + 0xaa318,
                              *(undefined4 *)(this + 0x68),this + 0x78,"m_visionThreadFunc",0x129b,
                              iVar5);
        }
        iVar5 = DAT_000aa4f4;
        *(int *)(this + 0xb80) = iVar2;
        __android_log_print(3,DAT_000aa4f0 + 0xaa33a,iVar5 + 0xaa32c,*(undefined4 *)(this + 0x68),
                            this + 0x78,"m_visionThreadFunc",0x129e,iVar2,iVar2);
      }
      iVar2 = ExynosCamera1Parameters::getIrLedOnTime(*(ExynosCamera1Parameters **)(this + 0x2c));
      if (*(int *)(this + 0xb84) != iVar2) {
        iVar5 = (**(code **)(**(int **)(this + 0x60) + 0xa4))
                          (*(int **)(this + 0x60),0x800009d,iVar2,0);
        if (iVar5 < 0) {
          __android_log_print(6,DAT_000aa4f8 + 0xaa388,DAT_000aa4fc + 0xaa38a,
                              *(undefined4 *)(this + 0x68),this + 0x78,"m_visionThreadFunc",0x12a5,
                              iVar5);
        }
        iVar5 = DAT_000aa504;
        uVar3 = *(undefined4 *)(this + 0x68);
        *(int *)(this + 0xb84) = iVar2;
        pcVar8 = (char *)(iVar5 + 0xaa39e);
        iVar2 = DAT_000aa500 + 0xaa3aa;
LAB_000aa3aa:
        uVar7 = 3;
        goto LAB_000a9d8e;
      }
    }
    else {
      iVar2 = ExynosCamera1Parameters::getVisionModeFps(*(ExynosCamera1Parameters **)(this + 0x2c));
      if (*(int *)(this + 0xb08) != iVar2) {
        iVar5 = (**(code **)(**(int **)(this + 0x60) + 0xa4))
                          (*(int **)(this + 0x60),0x9a3010,iVar2,0);
        if (iVar5 < 0) {
          __android_log_print(6,DAT_000aa488 + 0xaa0fc,DAT_000aa48c + 0xaa0fe,
                              *(undefined4 *)(this + 0x68),this + 0x78,"m_visionThreadFunc",0x1253,
                              iVar5);
        }
        iVar5 = DAT_000aa494;
        *(int *)(this + 0xb08) = iVar2;
        __android_log_print(3,DAT_000aa490 + 0xaa122,iVar5 + 0xaa114,*(undefined4 *)(this + 0x68),
                            this + 0x78,"m_visionThreadFunc",0x1256,iVar2,iVar2);
      }
      iVar2 = ExynosCamera1Parameters::getVisionModeAeTarget
                        (*(ExynosCamera1Parameters **)(this + 0x2c));
      if (iVar2 != *(int *)(this + 0xb0c)) {
        uVar3 = 0x2a;
        if (iVar2 == 2) {
          uVar3 = 0x8a;
        }
        if (iVar2 == 1) {
          uVar3 = 0x2a;
        }
        iVar5 = (**(code **)(**(int **)(this + 0x60) + 0xa4))
                          (*(int **)(this + 0x60),0x9a3001,uVar3,0);
        if (iVar5 < 0) {
          __android_log_print(6,DAT_000aa498 + 0xaa1f6,DAT_000aa49c + 0xaa1f8,
                              *(undefined4 *)(this + 0x68),this + 0x78,"m_visionThreadFunc",0x1269,
                              iVar5);
        }
        uVar3 = *(undefined4 *)(this + 0x68);
        *(int *)(this + 0xb0c) = iVar2;
        pcVar8 = (char *)(DAT_000aa4a4 + 0xaa214);
        iVar2 = DAT_000aa4a0 + 0xaa218;
        goto LAB_000aa3aa;
      }
    }
  }
  uVar3 = 1;
LAB_000a9d94:
  if (**(int **)(DAT_000aa548 + 0xa9d9e) == local_1c) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(uVar3);
}


