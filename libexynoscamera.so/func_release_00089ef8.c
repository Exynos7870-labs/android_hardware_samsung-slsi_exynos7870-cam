/* Function: release   @   00089ef8 */
/* Signature: undefined __thiscall release(ExynosCamera * this) */

/* android::ExynosCamera::release() */

void __thiscall android::ExynosCamera::release(ExynosCamera *this)

{
  undefined4 uVar1;
  void *pvVar2;
  char *pcVar3;
  int iVar4;
  undefined4 uVar5;
  int iVar6;
  ExynosCamera *pEVar7;
  
  pEVar7 = this + 0x78;
  __android_log_print(4,DAT_0008a550 + 0x89f1a,DAT_0008a554 + 0x89f20,*(undefined4 *)(this + 0x68),
                      pEVar7,"release",0x2e3);
  uVar5 = *(undefined4 *)(this + 0x68);
  if (*(int *)(this + 700) == 0) {
    uVar1 = 0x2ec;
    iVar6 = DAT_0008a5d0 + 0x89f78;
    pcVar3 = (char *)(DAT_0008a5d4 + 0x89f7a);
  }
  else {
    iVar6 = DAT_0008a558 + 0x89f42;
    __android_log_print(4,iVar6,"[CAM_ID(%d)][%s]-INFO(%s[%d]): wait m_fastenAeThread",uVar5,pEVar7,
                        "release",0x2e8);
    android::Thread::requestExitAndWait();
    uVar1 = 0x2ea;
    uVar5 = *(undefined4 *)(this + 0x68);
    pcVar3 = "[CAM_ID(%d)][%s]-INFO(%s[%d]): wait m_fastenAeThread end";
  }
  __android_log_print(4,iVar6,pcVar3,uVar5,pEVar7,"release",uVar1);
  if (*(int *)(this + 0x70) == 1) {
    releaseVision(this);
    uVar5 = 0x2f2;
    uVar1 = *(undefined4 *)(this + 0x68);
    iVar6 = DAT_0008a670 + 0x89f9e;
    iVar4 = DAT_0008a674 + 0x89fa0;
  }
  else {
    ExynosCamera1Parameters::getPerFrameInfoReprocessingPure3AA((ExynosCamera1Parameters *)this);
    if (*(ExynosCameraFrameManager **)(this + 0x348) != (ExynosCameraFrameManager *)0x0) {
      ExynosCameraFrameManager::stop(*(ExynosCameraFrameManager **)(this + 0x348));
    }
    m_deinitFrameFactory(this);
    if (*(int **)(this + 0x2c) != (int *)0x0) {
      (**(code **)(**(int **)(this + 0x2c) + 4))();
      iVar6 = DAT_0008a5dc;
      uVar1 = *(undefined4 *)(this + 0x68);
      iVar4 = DAT_0008a5d8 + 0x89fd4;
      *(undefined4 *)(this + 0x2c) = 0;
      __android_log_print(3,iVar4,iVar6 + 0x89fd8,uVar1,pEVar7,"release",uVar1);
    }
    m_releaseBuffers(this);
    if (-1 < *(int *)(this + 0xb10)) {
      ion_close();
      *(undefined4 *)(this + 0xb10) = 0xffffffff;
    }
    if (*(int **)(this + 0x38) != (int *)0x0) {
      (**(code **)(**(int **)(this + 0x38) + 4))();
      *(undefined4 *)(this + 0x38) = 0;
    }
    if (*(int **)(this + 0x34) != (int *)0x0) {
      (**(code **)(**(int **)(this + 0x34) + 4))();
      *(undefined4 *)(this + 0x34) = 0;
    }
    if (*(int **)(this + 0x3c) != (int *)0x0) {
      (**(code **)(**(int **)(this + 0x3c) + 4))();
      *(undefined4 *)(this + 0x3c) = 0;
    }
    if (*(ExynosCameraList<android::ExynosCameraFrame*> **)(this + 0x1b0) !=
        (ExynosCameraList<android::ExynosCameraFrame*> *)0x0) {
      pvVar2 = (void *)ExynosCameraList<android::ExynosCameraFrame*>::~ExynosCameraList
                                 (*(ExynosCameraList<android::ExynosCameraFrame*> **)(this + 0x1b0))
      ;
      operator_delete(pvVar2);
      *(undefined4 *)(this + 0x1b0) = 0;
    }
    if (*(ExynosCameraList<android::ExynosCameraFrame*> **)(this + 0xb34) !=
        (ExynosCameraList<android::ExynosCameraFrame*> *)0x0) {
      pvVar2 = (void *)ExynosCameraList<android::ExynosCameraFrame*>::~ExynosCameraList
                                 (*(ExynosCameraList<android::ExynosCameraFrame*> **)(this + 0xb34))
      ;
      operator_delete(pvVar2);
      *(undefined4 *)(this + 0xb34) = 0;
    }
    if (*(ExynosCameraList<android::ExynosCameraFrame*> **)(this + 0x1bc) !=
        (ExynosCameraList<android::ExynosCameraFrame*> *)0x0) {
      pvVar2 = (void *)ExynosCameraList<android::ExynosCameraFrame*>::~ExynosCameraList
                                 (*(ExynosCameraList<android::ExynosCameraFrame*> **)(this + 0x1bc))
      ;
      operator_delete(pvVar2);
      *(undefined4 *)(this + 0x1bc) = 0;
    }
    if (*(ExynosCameraList<android::ExynosCameraFrame*> **)(this + 0x5a0) !=
        (ExynosCameraList<android::ExynosCameraFrame*> *)0x0) {
      pvVar2 = (void *)ExynosCameraList<android::ExynosCameraFrame*>::~ExynosCameraList
                                 (*(ExynosCameraList<android::ExynosCameraFrame*> **)(this + 0x5a0))
      ;
      operator_delete(pvVar2);
      *(undefined4 *)(this + 0x5a0) = 0;
    }
    if (*(ExynosCameraList<android::ExynosCameraFrame*> **)(this + 0x59c) !=
        (ExynosCameraList<android::ExynosCameraFrame*> *)0x0) {
      pvVar2 = (void *)ExynosCameraList<android::ExynosCameraFrame*>::~ExynosCameraList
                                 (*(ExynosCameraList<android::ExynosCameraFrame*> **)(this + 0x59c))
      ;
      operator_delete(pvVar2);
      *(undefined4 *)(this + 0x59c) = 0;
    }
    if (*(ExynosCameraList<android::ExynosCameraFrame*> **)(this + 0x5a4) !=
        (ExynosCameraList<android::ExynosCameraFrame*> *)0x0) {
      pvVar2 = (void *)ExynosCameraList<android::ExynosCameraFrame*>::~ExynosCameraList
                                 (*(ExynosCameraList<android::ExynosCameraFrame*> **)(this + 0x5a4))
      ;
      operator_delete(pvVar2);
      *(undefined4 *)(this + 0x5a4) = 0;
    }
    if (*(ExynosCameraList<android::ExynosCameraFrame*> **)(this + 0x5a8) !=
        (ExynosCameraList<android::ExynosCameraFrame*> *)0x0) {
      pvVar2 = (void *)ExynosCameraList<android::ExynosCameraFrame*>::~ExynosCameraList
                                 (*(ExynosCameraList<android::ExynosCameraFrame*> **)(this + 0x5a8))
      ;
      operator_delete(pvVar2);
      *(undefined4 *)(this + 0x5a8) = 0;
    }
    if (*(ExynosCameraList<android::ExynosCameraFrame*> **)(this + 0x5ac) !=
        (ExynosCameraList<android::ExynosCameraFrame*> *)0x0) {
      pvVar2 = (void *)ExynosCameraList<android::ExynosCameraFrame*>::~ExynosCameraList
                                 (*(ExynosCameraList<android::ExynosCameraFrame*> **)(this + 0x5ac))
      ;
      operator_delete(pvVar2);
      *(undefined4 *)(this + 0x5ac) = 0;
    }
    if (*(ExynosCameraList<android::ExynosCameraFrame*> **)(this + 0x5b4) !=
        (ExynosCameraList<android::ExynosCameraFrame*> *)0x0) {
      pvVar2 = (void *)ExynosCameraList<android::ExynosCameraFrame*>::~ExynosCameraList
                                 (*(ExynosCameraList<android::ExynosCameraFrame*> **)(this + 0x5b4))
      ;
      operator_delete(pvVar2);
      *(undefined4 *)(this + 0x5b4) = 0;
    }
    if (*(ExynosCameraList<android::ExynosCameraFrame*> **)(this + 0x5b8) !=
        (ExynosCameraList<android::ExynosCameraFrame*> *)0x0) {
      pvVar2 = (void *)ExynosCameraList<android::ExynosCameraFrame*>::~ExynosCameraList
                                 (*(ExynosCameraList<android::ExynosCameraFrame*> **)(this + 0x5b8))
      ;
      operator_delete(pvVar2);
      *(undefined4 *)(this + 0x5b8) = 0;
    }
    if (*(ExynosCameraList<android::ExynosCameraJpegCallbackBuffer> **)(this + 0x5bc) !=
        (ExynosCameraList<android::ExynosCameraJpegCallbackBuffer> *)0x0) {
      pvVar2 = (void *)ExynosCameraList<android::ExynosCameraJpegCallbackBuffer>::~ExynosCameraList
                                 (*(ExynosCameraList<android::ExynosCameraJpegCallbackBuffer> **)
                                   (this + 0x5bc));
      operator_delete(pvVar2);
      *(undefined4 *)(this + 0x5bc) = 0;
    }
    if (*(ExynosCameraList<android::ExynosCameraBuffer> **)(this + 0x5c0) !=
        (ExynosCameraList<android::ExynosCameraBuffer> *)0x0) {
      pvVar2 = (void *)ExynosCameraList<android::ExynosCameraBuffer>::~ExynosCameraList
                                 (*(ExynosCameraList<android::ExynosCameraBuffer> **)(this + 0x5c0))
      ;
      operator_delete(pvVar2);
      *(undefined4 *)(this + 0x5c0) = 0;
    }
    if (*(ExynosCameraList<android::ExynosCameraFrame*> **)(this + 0x9ac) !=
        (ExynosCameraList<android::ExynosCameraFrame*> *)0x0) {
      pvVar2 = (void *)ExynosCameraList<android::ExynosCameraFrame*>::~ExynosCameraList
                                 (*(ExynosCameraList<android::ExynosCameraFrame*> **)(this + 0x9ac))
      ;
      operator_delete(pvVar2);
      *(undefined4 *)(this + 0x9ac) = 0;
    }
    if (*(ExynosCameraList<android::ExynosCameraFrame*> **)(this + 0x1c4) !=
        (ExynosCameraList<android::ExynosCameraFrame*> *)0x0) {
      pvVar2 = (void *)ExynosCameraList<android::ExynosCameraFrame*>::~ExynosCameraList
                                 (*(ExynosCameraList<android::ExynosCameraFrame*> **)(this + 0x1c4))
      ;
      operator_delete(pvVar2);
      *(undefined4 *)(this + 0x1c4) = 0;
    }
    if (*(ExynosCameraList<android::ExynosCameraFrame*> **)(this + 0x2a0) !=
        (ExynosCameraList<android::ExynosCameraFrame*> *)0x0) {
      pvVar2 = (void *)ExynosCameraList<android::ExynosCameraFrame*>::~ExynosCameraList
                                 (*(ExynosCameraList<android::ExynosCameraFrame*> **)(this + 0x2a0))
      ;
      operator_delete(pvVar2);
      *(undefined4 *)(this + 0x2a0) = 0;
    }
    if (*(ExynosCameraList<android::ExynosCameraFrame*> **)(this + 0x2a4) !=
        (ExynosCameraList<android::ExynosCameraFrame*> *)0x0) {
      pvVar2 = (void *)ExynosCameraList<android::ExynosCameraFrame*>::~ExynosCameraList
                                 (*(ExynosCameraList<android::ExynosCameraFrame*> **)(this + 0x2a4))
      ;
      operator_delete(pvVar2);
      *(undefined4 *)(this + 0x2a4) = 0;
    }
    if (*(ExynosCameraList<android::ExynosCameraFrame*> **)(this + 0x2a8) !=
        (ExynosCameraList<android::ExynosCameraFrame*> *)0x0) {
      pvVar2 = (void *)ExynosCameraList<android::ExynosCameraFrame*>::~ExynosCameraList
                                 (*(ExynosCameraList<android::ExynosCameraFrame*> **)(this + 0x2a8))
      ;
      operator_delete(pvVar2);
      *(undefined4 *)(this + 0x2a8) = 0;
    }
    iVar6 = 0x74;
    do {
      if (*(ExynosCameraList<android::ExynosCameraFrame*> **)(this + iVar6 * 4) !=
          (ExynosCameraList<android::ExynosCameraFrame*> *)0x0) {
        pvVar2 = (void *)ExynosCameraList<android::ExynosCameraFrame*>::~ExynosCameraList
                                   (*(ExynosCameraList<android::ExynosCameraFrame*> **)
                                     (this + iVar6 * 4));
        operator_delete(pvVar2);
        *(undefined4 *)(this + iVar6 * 4) = 0;
      }
      iVar6 = iVar6 + 1;
    } while (iVar6 != 0x8e);
    if (*(ExynosCameraList<android::ExynosCameraFrame*> **)(this + 0x1c8) !=
        (ExynosCameraList<android::ExynosCameraFrame*> *)0x0) {
      pvVar2 = (void *)ExynosCameraList<android::ExynosCameraFrame*>::~ExynosCameraList
                                 (*(ExynosCameraList<android::ExynosCameraFrame*> **)(this + 0x1c8))
      ;
      operator_delete(pvVar2);
      *(undefined4 *)(this + 0x1c8) = 0;
    }
    if (*(ExynosCameraList<android::ExynosCameraFrame*> **)(this + 0x35c) !=
        (ExynosCameraList<android::ExynosCameraFrame*> *)0x0) {
      pvVar2 = (void *)ExynosCameraList<android::ExynosCameraFrame*>::~ExynosCameraList
                                 (*(ExynosCameraList<android::ExynosCameraFrame*> **)(this + 0x35c))
      ;
      operator_delete(pvVar2);
      *(undefined4 *)(this + 0x35c) = 0;
    }
    iVar6 = -0xc;
    do {
      if (*(ExynosCameraList<android::ExynosCameraJpegCallbackBuffer> **)(this + iVar6 + 0xa08) !=
          (ExynosCameraList<android::ExynosCameraJpegCallbackBuffer> *)0x0) {
        pvVar2 = (void *)ExynosCameraList<android::ExynosCameraJpegCallbackBuffer>::
                         ~ExynosCameraList(*(ExynosCameraList<android::ExynosCameraJpegCallbackBuffer>
                                             **)(this + iVar6 + 0xa08));
        operator_delete(pvVar2);
        *(undefined4 *)(this + iVar6 + 0xa08) = 0;
      }
      iVar6 = iVar6 + 4;
    } while (iVar6 != 0);
    if (*(ExynosCameraList<android::ExynosCameraFrame*> **)(this + 0xad0) !=
        (ExynosCameraList<android::ExynosCameraFrame*> *)0x0) {
      pvVar2 = (void *)ExynosCameraList<android::ExynosCameraFrame*>::~ExynosCameraList
                                 (*(ExynosCameraList<android::ExynosCameraFrame*> **)(this + 0xad0))
      ;
      operator_delete(pvVar2);
      *(undefined4 *)(this + 0xad0) = 0;
    }
    if (*(ExynosCameraList<android::ExynosCameraFrameFactory*> **)(this + 0x1b4) !=
        (ExynosCameraList<android::ExynosCameraFrameFactory*> *)0x0) {
      pvVar2 = (void *)ExynosCameraList<android::ExynosCameraFrameFactory*>::~ExynosCameraList
                                 (*(ExynosCameraList<android::ExynosCameraFrameFactory*> **)
                                   (this + 0x1b4));
      operator_delete(pvVar2);
      iVar6 = DAT_0008a5e4;
      iVar4 = DAT_0008a5e0 + 0x8a20e;
      *(undefined4 *)(this + 0x1b4) = 0;
      __android_log_print(3,iVar4,iVar6 + 0x8a214,*(undefined4 *)(this + 0x68),pEVar7,"release");
    }
    if (*(int **)(this + 0x314) != (int *)0x0) {
      (**(code **)(**(int **)(this + 0x314) + 4))();
      iVar6 = DAT_0008a5ec;
      iVar4 = DAT_0008a5e8 + 0x8a238;
      *(undefined4 *)(this + 0x314) = 0;
      __android_log_print(3,iVar4,iVar6 + 0x8a23e,*(undefined4 *)(this + 0x68),pEVar7,"release");
    }
    if (*(int **)(this + 0x318) != (int *)0x0) {
      (**(code **)(**(int **)(this + 0x318) + 4))();
      iVar6 = DAT_0008a5f4;
      iVar4 = DAT_0008a5f0 + 0x8a262;
      *(undefined4 *)(this + 0x318) = 0;
      __android_log_print(3,iVar4,iVar6 + 0x8a268,*(undefined4 *)(this + 0x68),pEVar7,"release");
    }
    if (*(int **)(this + 0x31c) != (int *)0x0) {
      (**(code **)(**(int **)(this + 0x31c) + 4))();
      iVar6 = DAT_0008a5fc;
      iVar4 = DAT_0008a5f8 + 0x8a28c;
      *(undefined4 *)(this + 0x31c) = 0;
      __android_log_print(3,iVar4,iVar6 + 0x8a292,*(undefined4 *)(this + 0x68),pEVar7,"release");
    }
    if (*(int **)(this + 800) != (int *)0x0) {
      (**(code **)(**(int **)(this + 800) + 4))();
      iVar6 = DAT_0008a604;
      iVar4 = DAT_0008a600 + 0x8a2b2;
      *(undefined4 *)(this + 800) = 0;
      __android_log_print(3,iVar4,iVar6 + 0x8a2b8,*(undefined4 *)(this + 0x68),pEVar7,"release");
    }
    if (*(int **)(this + 0x328) != (int *)0x0) {
      (**(code **)(**(int **)(this + 0x328) + 4))();
      iVar6 = DAT_0008a60c;
      iVar4 = DAT_0008a608 + 0x8a2d8;
      *(undefined4 *)(this + 0x328) = 0;
      __android_log_print(3,iVar4,iVar6 + 0x8a2de,*(undefined4 *)(this + 0x68),pEVar7,"release");
    }
    if (*(int **)(this + 0x32c) != (int *)0x0) {
      (**(code **)(**(int **)(this + 0x32c) + 4))();
      iVar6 = DAT_0008a614;
      iVar4 = DAT_0008a610 + 0x8a2fe;
      *(undefined4 *)(this + 0x32c) = 0;
      uVar1 = 0x3b8;
      __android_log_print(3,iVar4,iVar6 + 0x8a30c,*(undefined4 *)(this + 0x68),pEVar7,"release",
                          0x3b8);
    }
    if (*(int **)(this + 0x548) != (int *)0x0) {
      (**(code **)(**(int **)(this + 0x548) + 4))();
      iVar6 = DAT_0008a61c;
      iVar4 = DAT_0008a618 + 0x8a32a;
      *(undefined4 *)(this + 0x548) = 0;
      __android_log_print(3,iVar4,iVar6 + 0x8a330,*(undefined4 *)(this + 0x68),pEVar7,"release",
                          uVar1);
    }
    if (*(int **)(this + 0x54c) != (int *)0x0) {
      (**(code **)(**(int **)(this + 0x54c) + 4))();
      iVar6 = DAT_0008a624;
      iVar4 = DAT_0008a620 + 0x8a350;
      *(undefined4 *)(this + 0x54c) = 0;
      __android_log_print(3,iVar4,iVar6 + 0x8a356,*(undefined4 *)(this + 0x68),pEVar7,"release",
                          uVar1);
    }
    if (*(int **)(this + 0x324) != (int *)0x0) {
      (**(code **)(**(int **)(this + 0x324) + 4))();
      iVar6 = DAT_0008a62c;
      iVar4 = DAT_0008a628 + 0x8a376;
      *(undefined4 *)(this + 0x324) = 0;
      __android_log_print(3,iVar4,iVar6 + 0x8a37c,*(undefined4 *)(this + 0x68),pEVar7,"release");
    }
    if (*(int **)(this + 0x554) != (int *)0x0) {
      (**(code **)(**(int **)(this + 0x554) + 4))();
      iVar6 = DAT_0008a634;
      iVar4 = DAT_0008a630 + 0x8a39c;
      *(undefined4 *)(this + 0x554) = 0;
      __android_log_print(3,iVar4,iVar6 + 0x8a3a2,*(undefined4 *)(this + 0x68),pEVar7,"release");
    }
    if (*(int **)(this + 0x55c) != (int *)0x0) {
      (**(code **)(**(int **)(this + 0x55c) + 4))();
      iVar6 = DAT_0008a63c;
      iVar4 = DAT_0008a638 + 0x8a3c2;
      *(undefined4 *)(this + 0x55c) = 0;
      __android_log_print(3,iVar4,iVar6 + 0x8a3c8,*(undefined4 *)(this + 0x68),pEVar7,"release");
    }
    if (*(int **)(this + 0x550) != (int *)0x0) {
      (**(code **)(**(int **)(this + 0x550) + 4))();
      iVar6 = DAT_0008a644;
      iVar4 = DAT_0008a640 + 0x8a3e8;
      *(undefined4 *)(this + 0x550) = 0;
      uVar1 = 0x3dc;
      __android_log_print(3,iVar4,iVar6 + 0x8a3f6,*(undefined4 *)(this + 0x68),pEVar7,"release",
                          0x3dc);
    }
    if (*(int **)(this + 0x4c8) != (int *)0x0) {
      (**(code **)(**(int **)(this + 0x4c8) + 4))();
      iVar6 = DAT_0008a64c;
      iVar4 = DAT_0008a648 + 0x8a414;
      *(undefined4 *)(this + 0x4c8) = 0;
      __android_log_print(3,iVar4,iVar6 + 0x8a41a,*(undefined4 *)(this + 0x68),pEVar7,"release",
                          uVar1);
    }
    if (*(int **)(this + 0x4cc) != (int *)0x0) {
      (**(code **)(**(int **)(this + 0x4cc) + 4))();
      iVar6 = DAT_0008a654;
      iVar4 = DAT_0008a650 + 0x8a43a;
      *(undefined4 *)(this + 0x4cc) = 0;
      __android_log_print(3,iVar4,iVar6 + 0x8a440,*(undefined4 *)(this + 0x68),pEVar7,"release",
                          uVar1);
    }
    if (*(int **)(this + 0x370) != (int *)0x0) {
      (**(code **)(**(int **)(this + 0x370) + 4))();
      iVar6 = DAT_0008a65c;
      iVar4 = DAT_0008a658 + 0x8a460;
      *(undefined4 *)(this + 0x370) = 0;
      __android_log_print(3,iVar4,iVar6 + 0x8a466,*(undefined4 *)(this + 0x68),pEVar7,"release");
    }
    if (*(ExynosCameraFrameSelector **)(this + 0x9e0) != (ExynosCameraFrameSelector *)0x0) {
      pvVar2 = (void *)ExynosCameraFrameSelector::~ExynosCameraFrameSelector
                                 (*(ExynosCameraFrameSelector **)(this + 0x9e0));
      operator_delete(pvVar2);
      *(undefined4 *)(this + 0x9e0) = 0;
    }
    if (*(ExynosCameraFrameSelector **)(this + 0x9e4) != (ExynosCameraFrameSelector *)0x0) {
      pvVar2 = (void *)ExynosCameraFrameSelector::~ExynosCameraFrameSelector
                                 (*(ExynosCameraFrameSelector **)(this + 0x9e4));
      operator_delete(pvVar2);
      *(undefined4 *)(this + 0x9e4) = 0;
    }
    if (*(int *)(this + 0x374) != 0) {
      (**(code **)(*(int *)(this + 0x374) + 0xc))();
      if (*(void **)(this + 0x374) != (void *)0x0) {
        operator_delete(*(void **)(this + 0x374));
      }
      iVar6 = DAT_0008a664;
      iVar4 = DAT_0008a660 + 0x8a4b6;
      *(undefined4 *)(this + 0x374) = 0;
      __android_log_print(3,iVar4,iVar6 + 0x8a4bc,*(undefined4 *)(this + 0x68),pEVar7,"release");
    }
    this[0xaec] = (ExynosCamera)0x1;
    *(undefined4 *)(this + 0xb1c) = 0xc;
    if (*(int **)(this + 0x348) != (int *)0x0) {
      (**(code **)(**(int **)(this + 0x348) + 4))();
      *(undefined4 *)(this + 0x348) = 0;
    }
    if (*(void **)(this + 0xb60) != (void *)0x0) {
      operator_delete(*(void **)(this + 0xb60));
      *(undefined4 *)(this + 0xb60) = 0;
    }
    if (*(void **)(this + 0xb64) != (void *)0x0) {
      operator_delete(*(void **)(this + 0xb64));
      *(undefined4 *)(this + 0xb64) = 0;
    }
    if (*(void **)(this + 0xb68) != (void *)0x0) {
      operator_delete(*(void **)(this + 0xb68));
      *(undefined4 *)(this + 0xb68) = 0;
    }
    if (*(void **)(this + 0xb6c) != (void *)0x0) {
      operator_delete(*(void **)(this + 0xb6c));
      *(undefined4 *)(this + 0xb6c) = 0;
    }
    vendorSpecificDestructor(this);
    uVar5 = 0x420;
    uVar1 = *(undefined4 *)(this + 0x68);
    iVar6 = DAT_0008a668 + 0x8a536;
    iVar4 = DAT_0008a66c + 0x8a53c;
  }
  __android_log_print(4,iVar6,iVar4,uVar1,pEVar7,"release",uVar5);
  return;
}


