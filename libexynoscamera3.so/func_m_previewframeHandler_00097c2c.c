/* Function: m_previewframeHandler   @   00097c2c */
/* Signature: undefined __thiscall m_previewframeHandler(ExynosCamera3 * this, ExynosCameraRequest * param_1, ExynosCamera3FrameFactory * param_2) */

/* android::ExynosCamera3::m_previewframeHandler(android::ExynosCameraRequest*,
   android::ExynosCamera3FrameFactory*) */

void __thiscall
android::ExynosCamera3::m_previewframeHandler
          (ExynosCamera3 *this,ExynosCameraRequest *param_1,ExynosCamera3FrameFactory *param_2)

{
  ExynosCameraFrame EVar1;
  bool bVar2;
  bool bVar3;
  ExynosCameraFrame EVar4;
  undefined4 uVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  int iVar9;
  camera2_shot_ext *pcVar10;
  ExynosCameraFrame **ppEVar11;
  code *pcVar12;
  int iVar13;
  undefined4 uVar14;
  uint uVar15;
  ExynosCameraRequestManager *this_00;
  ExynosCamera3 *pEVar16;
  byte bVar17;
  undefined4 uVar18;
  int local_a4;
  ExynosCameraFrame *local_a0;
  undefined4 local_9c [29];
  int local_28;
  
  local_28 = **(int **)(DAT_000983e8 + 0x97c40);
  local_a4 = -1;
  local_a0 = (ExynosCameraFrame *)0x0;
  ExynosCameraBuffer::ExynosCameraBuffer((ExynosCameraBuffer *)local_9c);
  uVar5 = ExynosCamera3Parameters::getReprocessingBayerMode
                    (*(ExynosCamera3Parameters **)(this + 0xc));
  iVar6 = (**(code **)(*(int *)param_1 + 0x10))(param_1);
  (**(code **)(*(int *)param_1 + 8))(param_1);
  (**(code **)(*(int *)param_2 + 0x90))(param_2,0);
  (**(code **)(*(int *)param_2 + 0x94))(param_2,0);
  (**(code **)(*(int *)param_2 + 0x9c))(param_2,0);
  (**(code **)(*(int *)param_2 + 0xa0))(param_2,0);
  this[0x1ca] = (ExynosCamera3)0x0;
  switch(uVar5) {
  case 1:
    bVar2 = false;
    bVar3 = true;
    (**(code **)(*(int *)param_2 + 0x8c))(param_2,0,1);
    break;
  case 2:
    (**(code **)(*(int *)param_2 + 0x8c))(param_2,2,1);
  default:
    bVar2 = false;
    bVar3 = false;
    break;
  case 3:
    bVar3 = true;
    goto LAB_00097cec;
  case 4:
    bVar3 = false;
LAB_00097cec:
    bVar2 = true;
  }
  iVar7 = (**(code **)(*(int *)param_1 + 0x5c))(param_1);
  if (iVar7 == 0) {
    bVar17 = 0;
    EVar4 = (ExynosCameraFrame)0x0;
    EVar1 = (ExynosCameraFrame)0x0;
  }
  else {
    pEVar16 = this + 0x8c;
    EVar1 = (ExynosCameraFrame)0x0;
    iVar13 = 0;
    bVar17 = 0;
    EVar4 = (ExynosCameraFrame)0x0;
    do {
      uVar8 = (**(code **)(*(int *)param_1 + 0xd4))(param_1,iVar13);
      iVar9 = (int)((longlong)(int)uVar8 * -0x6db6db6d + ((ulonglong)uVar8 << 0x20) >> 0x20);
      switch(uVar8 + ((iVar9 >> 2) - (iVar9 >> 0x1f)) * -7) {
      case 0:
        uVar14 = *(undefined4 *)(this + 0x88);
        uVar5 = (**(code **)(*(int *)param_1 + 8))(param_1);
        __android_log_print(3,DAT_000984b0 + 0x97d7c,DAT_000984b4 + 0x97d80,uVar14,pEVar16,
                            "m_previewframeHandler",0x90e,uVar5,iVar13);
        bVar17 = 1;
        (**(code **)(*(int *)param_2 + 0x90))(param_2,1);
        this[0x1ca] = (ExynosCamera3)0x1;
        break;
      case 2:
        this[0x1b3] = (ExynosCamera3)0x1;
      case 1:
      case 4:
        (**(code **)(*(int *)param_2 + 0xa0))(param_2,1);
        break;
      case 3:
        uVar14 = *(undefined4 *)(this + 0x88);
        uVar5 = (**(code **)(*(int *)param_1 + 8))(param_1);
        __android_log_print(3,DAT_000984b8 + 0x97de0,DAT_000984bc + 0x97de4,uVar14,pEVar16,
                            "m_previewframeHandler",0x926,uVar5,iVar13);
        iVar9 = (**(code **)(**(int **)(this + 0xc) + 0x14))();
        if (iVar9 == 0) {
          pcVar12 = *(code **)(*(int *)param_2 + 0x8c);
LAB_00097e9a:
          uVar5 = 2;
        }
        else {
          if (!bVar2) {
            EVar4 = (ExynosCameraFrame)0x1;
            break;
          }
          iVar9 = (**(code **)(**(int **)(this + 0xc) + 0xc))();
          pcVar12 = *(code **)(*(int *)param_2 + 0x8c);
          if (iVar9 != 1) goto LAB_00097e9a;
          uVar5 = 0;
        }
        EVar4 = (ExynosCameraFrame)0x1;
        (*pcVar12)(param_2,uVar5,1);
        break;
      default:
        __android_log_print(6,DAT_000984ac + 0x97e38,
                            "[CAM_ID(%d)][%s]-ERR(%s[%d]):Invalid stream ID %d",
                            *(undefined4 *)(this + 0x88),pEVar16,"m_previewframeHandler",0x933,uVar8
                           );
        break;
      case 6:
        uVar14 = *(undefined4 *)(this + 0x88);
        uVar5 = (**(code **)(*(int *)param_1 + 8))(param_1);
        __android_log_print(3,DAT_000984c0 + 0x97e6a,DAT_000984c4 + 0x97e6e,uVar14,pEVar16,
                            "m_previewframeHandler",0x915,uVar5,iVar13);
        EVar1 = (ExynosCameraFrame)0x1;
        if (bVar3) {
          uVar5 = 0;
        }
        else {
          uVar5 = 2;
        }
        (**(code **)(*(int *)param_2 + 0x8c))(param_2,uVar5,1);
      }
      iVar13 = iVar13 + 1;
    } while (iVar7 != iVar13);
  }
  pcVar10 = *(camera2_shot_ext **)(this + 0x1c0);
  if (pcVar10 == (camera2_shot_ext *)0x0) {
    uVar14 = *(undefined4 *)(this + 0x88);
    uVar5 = (**(code **)(*(int *)param_1 + 8))(param_1);
    __android_log_print(6,DAT_00098438 + 0x97efe,DAT_0009843c + 0x97efc,uVar14,this + 0x8c,
                        "m_previewframeHandler",0x939,uVar5,0);
    (**(code **)(*(int *)param_1 + 0x28))(param_1,*(undefined4 *)(this + 0x1c0));
    pcVar10 = *(camera2_shot_ext **)(this + 0x1c0);
    if (pcVar10 != (camera2_shot_ext *)0x0) goto LAB_00097f12;
  }
  else {
LAB_00097f12:
    m_updateCropRegion(this,pcVar10);
  }
  if (iVar6 == 0) {
    uVar15 = *(uint *)(this + 0x26c);
    *(uint *)(this + 0x26c) = uVar15 + 1;
    this_00 = *(ExynosCameraRequestManager **)(this + 4);
    uVar8 = (**(code **)(*(int *)param_1 + 8))(param_1);
    ExynosCameraRequestManager::setFrameCount(this_00,uVar15,uVar8);
    iVar6 = (**(code **)(*(int *)param_1 + 0x10))(param_1);
  }
  iVar7 = m_generateFrame(this,iVar6,param_2,(List *)(this + 0x1d4),(Mutex *)(this + 0x1dc),
                          &local_a0);
  if (iVar7 == 0) {
    if (local_a0 == (ExynosCameraFrame *)0x0) {
      uVar14 = *(undefined4 *)(this + 0x88);
      uVar18 = 0x94c;
      iVar7 = DAT_000984a0 + 0x98004;
      iVar13 = DAT_000984a4 + 0x98006;
      uVar5 = 6;
    }
    else {
      if (this[0x1c6] == (ExynosCamera3)0x0) {
        if ((*(camera2_shot_ext **)(this + 0x1c0) != (camera2_shot_ext *)0x0) &&
           (iVar7 = ExynosCameraFrame::setMetaData(local_a0,*(camera2_shot_ext **)(this + 0x1c0)),
           iVar7 != 0)) {
          __android_log_print(6,DAT_00098450 + 0x9805e,DAT_00098454 + 0x98060,
                              *(undefined4 *)(this + 0x88),this + 0x8c,"m_previewframeHandler",0x95b
                              ,iVar6,iVar7);
        }
        local_a0[0x8309] = EVar1;
        local_a0[0x8304] = EVar4;
        iVar7 = ExynosCamera3Parameters::isFlite3aaOtf(*(ExynosCamera3Parameters **)(this + 0xc));
        if (iVar7 == 1) {
          if (this[0x1ca] != (ExynosCamera3)0x0) {
            pEVar16 = this + 0x8c;
            if ((bool)((byte)EVar1 | ~bVar17 & 1)) {
              __android_log_print(3,DAT_00098468 + 0x980c2,DAT_0009846c + 0x980c4,
                                  *(undefined4 *)(this + 0x88),pEVar16,"m_previewframeHandler",0x974
                                 );
              iVar7 = ExynosCameraBufferManager::getBuffer
                                (*(ExynosCameraBufferManager **)(this + 0x48),&local_a4,2,local_9c);
              if (iVar7 != 0) {
                __android_log_print(6,DAT_00098470 + 0x980fe,DAT_00098474 + 0x98100,
                                    *(undefined4 *)(this + 0x88),pEVar16,"m_previewframeHandler",
                                    0x978,0,iVar6,iVar7);
              }
            }
            else {
              __android_log_print(3,DAT_00098458 + 0x981c0,DAT_0009845c + 0x981c2,
                                  *(undefined4 *)(this + 0x88),pEVar16,"m_previewframeHandler",0x96a
                                  ,iVar6);
              iVar7 = ExynosCameraBufferManager::getBuffer
                                (*(ExynosCameraBufferManager **)(this + 0x74),&local_a4,2,local_9c);
              if (iVar7 == 0) {
                local_a0[0x8308] = (ExynosCameraFrame)0x1;
              }
              else {
                uVar14 = *(undefined4 *)(this + 0x88);
                uVar5 = ExynosCameraBufferManager::getNumOfAvailableBuffer
                                  (*(ExynosCameraBufferManager **)(this + 0x74));
                __android_log_print(6,DAT_00098460 + 0x981fe,DAT_00098464 + 0x981f2,uVar14,pEVar16,
                                    "m_previewframeHandler",0x96f,iVar6,uVar5);
              }
            }
            if (local_a4 < 0) {
              __android_log_print(5,DAT_00098488 + 0x98274,DAT_0009848c + 0x98266,
                                  *(undefined4 *)(this + 0x88),pEVar16,"m_previewframeHandler",0x97f
                                  ,local_a4);
              iVar7 = ExynosCameraFrame::setEntityState(local_a0,0,4);
              if (iVar7 != 0) {
                __android_log_print(6,DAT_00098490 + 0x98296,DAT_00098494 + 0x9829c,
                                    *(undefined4 *)(this + 0x88),pEVar16,"m_previewframeHandler",
                                    0x982,iVar6);
              }
            }
            else {
              iVar7 = m_setupEntity(this,0,local_a0,(ExynosCameraBuffer *)0x0,
                                    (ExynosCameraBuffer *)local_9c);
              if (iVar7 == 0) {
                __android_log_print(3,DAT_00098480 + 0x982c6,DAT_00098484 + 0x982bc,
                                    *(undefined4 *)(this + 0x88),pEVar16,"m_previewframeHandler",
                                    0x989,iVar6);
                (**(code **)(*(int *)param_2 + 0x4c))(param_2,*(undefined4 *)(this + 0x1ec),0);
                (**(code **)(*(int *)param_2 + 0x48))(param_2,&local_a0,0);
              }
              else {
                __android_log_print(6,DAT_00098478 + 0x9824a,DAT_0009847c + 0x9824c,
                                    *(undefined4 *)(this + 0x88),pEVar16,"m_previewframeHandler",
                                    0x987,iVar6,local_9c[0]);
              }
            }
          }
          m_setupEntity(this,1,local_a0,(ExynosCameraBuffer *)0x0,(ExynosCameraBuffer *)0x0);
          iVar7 = (**(code **)(**(int **)(this + 0xc) + 0x94))();
          if (iVar7 == 1) {
            pcVar12 = *(code **)(*(int *)param_2 + 0x4c);
            uVar5 = *(undefined4 *)(this + 0x1f0);
            uVar14 = 1;
          }
          else {
            (**(code **)(*(int *)param_2 + 0x54))(param_2,*(undefined4 *)(this + 0x1f0),1);
            uVar14 = 0xe;
            uVar5 = *(undefined4 *)(this + 0x224);
            pcVar12 = *(code **)(*(int *)param_2 + 0x4c);
          }
          (*pcVar12)(param_2,uVar5,uVar14);
          ppEVar11 = &local_a0;
          uVar5 = 1;
          pcVar12 = *(code **)(*(int *)param_2 + 0x48);
        }
        else {
          m_setupEntity(this,100,local_a0,(ExynosCameraBuffer *)0x0,(ExynosCameraBuffer *)0x0);
          (**(code **)(*(int *)param_2 + 0x48))(param_2,&local_a0,100);
          m_setupEntity(this,0x65,local_a0,(ExynosCameraBuffer *)0x0,(ExynosCameraBuffer *)0x0);
          m_setupEntity(this,0x68,local_a0,(ExynosCameraBuffer *)0x0,(ExynosCameraBuffer *)0x0);
          (**(code **)(*(int *)param_2 + 0x4c))(param_2,*(undefined4 *)(this + 0x1fc),0x68);
          m_setupEntity(this,0x6f,local_a0,(ExynosCameraBuffer *)0x0,(ExynosCameraBuffer *)0x0);
          (**(code **)(*(int *)param_2 + 0x48))(param_2,&local_a0,0x6f);
          (**(code **)(*(int *)param_2 + 0x4c))(param_2,*(undefined4 *)(this + 0x218),0x6f);
          m_setupEntity(this,0x6b,local_a0,(ExynosCameraBuffer *)0x0,(ExynosCameraBuffer *)0x0);
          (**(code **)(*(int *)param_2 + 0x48))(param_2,&local_a0,0x6b);
          uVar5 = 0x6b;
          ppEVar11 = *(ExynosCameraFrame ***)(this + 0x208);
          pcVar12 = *(code **)(*(int *)param_2 + 0x4c);
        }
        (*pcVar12)(param_2,ppEVar11,uVar5);
        if ((EVar4 != (ExynosCameraFrame)0x0) &&
           (iVar7 = (**(code **)(**(int **)(this + 0xc) + 0x14))(), iVar7 == 0)) {
          iVar7 = *(int *)(this + 0x1a0);
          uVar14 = *(undefined4 *)(this + 0x88);
          *(int *)(this + 0x1a0) = iVar7 + 1;
          uVar5 = android::Thread::isRunning();
          __android_log_print(4,DAT_00098498 + 0x98386,DAT_0009849c + 0x9838a,uVar14,this + 0x8c,
                              "m_previewframeHandler",0x9ad,iVar6,iVar7 + 1,uVar5);
          ExynosCameraList<android::ExynosCameraFrame*>::pushProcessQ
                    (*(ExynosCameraList<android::ExynosCameraFrame*> **)(this + 0x254),&local_a0);
        }
        if ((this[0x1ca] != (ExynosCamera3)0x0) && (this[0x2ac] != (ExynosCamera3)0x0)) {
          iVar6 = (**(code **)(*(int *)param_2 + 0xb8))(param_2,0);
          if (iVar6 == 0) {
            (**(code **)(**(int **)(this + 0x27c) + 0x20))(*(int **)(this + 0x27c),0,0);
            (**(code **)(*(int *)param_2 + 100))(param_2,0);
          }
          (**(code **)(*(int *)param_2 + 0x90))(param_2,0);
        }
        goto LAB_0009800c;
      }
      uVar14 = *(undefined4 *)(this + 0x88);
      iVar6 = (**(code **)(*(int *)param_1 + 8))(param_1);
      ExynosCameraGraphicBufferAllocator::getGrallocUsage
                ((ExynosCameraGraphicBufferAllocator *)local_a0);
      uVar18 = 0x954;
      iVar7 = DAT_00098448 + 0x97fdc;
      iVar13 = DAT_0009844c + 0x97fde;
      uVar5 = 3;
    }
    __android_log_print(uVar5,iVar7,iVar13,uVar14,this + 0x8c,"m_previewframeHandler",uVar18,iVar6);
  }
  else {
    __android_log_print(6,DAT_00098440 + 0x97f8e,DAT_00098444 + 0x97f90,*(undefined4 *)(this + 0x88)
                        ,this + 0x8c,"m_previewframeHandler",0x949,iVar6);
  }
LAB_0009800c:
  iVar6 = **(int **)(DAT_000984a8 + 0x98016) - local_28;
  if (iVar6 != 0) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(iVar6);
  }
  return;
}


