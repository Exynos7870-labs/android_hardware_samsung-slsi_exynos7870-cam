/* Function: m_startVisionInternal   @   000affc0 */
/* Signature: undefined __thiscall m_startVisionInternal(ExynosCamera * this) */

/* android::ExynosCamera::m_startVisionInternal() */

void __thiscall android::ExynosCamera::m_startVisionInternal(ExynosCamera *this)

{
  int iVar1;
  undefined4 uVar2;
  uint uVar3;
  char *pcVar4;
  int iVar5;
  undefined4 uVar6;
  ExynosCamera *pEVar7;
  int iVar8;
  undefined4 uVar9;
  ExynosCameraFrame *local_cc;
  int local_c8;
  timeval local_c4;
  timeval tStack_bc;
  ExynosCamera *local_b4;
  ExynosCameraBuffer aEStack_b0 [116];
  int local_3c;
  
  uVar2 = 0;
  iVar1 = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  iVar5 = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  iVar8 = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  local_3c = **(int **)(DAT_000b0574 + 0xaffdc);
  local_c8 = *(int *)(DAT_000b0578 + 0xaffe4) + 8;
  local_c4.tv_sec = 0;
  local_b4 = (ExynosCamera *)0xb057c;
  local_c4.tv_usec = iVar1;
  tStack_bc.tv_sec = iVar5;
  tStack_bc.tv_usec = iVar8;
  gettimeofday(&local_c4,(__timezone_ptr_t)0x0);
  pEVar7 = this + 0x78;
  uVar9 = 0x103e;
  __android_log_print(4,DAT_000b0594 + 0xb0018,DAT_000b0598 + 0xb001e,*(undefined4 *)(this + 0x68),
                      pEVar7,"m_startVisionInternal",0x103e);
  local_cc = (ExynosCameraFrame *)0x0;
  ExynosCameraBuffer::ExynosCameraBuffer(aEStack_b0);
  ExynosCameraList<unsigned_int>::release(*(ExynosCameraList<unsigned_int> **)(this + 0xafc));
  *(undefined4 *)(this + 0x340) = 0;
  *(undefined4 *)(this + 0x330) = uVar2;
  *(int *)(this + 0x334) = iVar1;
  *(int *)(this + 0x338) = iVar5;
  *(int *)(this + 0x33c) = iVar8;
  *(undefined4 *)(this + 0xae0) = 0;
  *(undefined4 *)(this + 0xb00) = 0xffffffff;
  iVar1 = (**(code **)(**(int **)(this + 0x60) + 0x2c))();
  if (iVar1 < 0) {
    uVar2 = *(undefined4 *)(this + 0x68);
    iVar1 = DAT_000b0694 + 0xb0326;
    iVar5 = DAT_000b0698 + 0xb032c;
    uVar9 = 0x1052;
  }
  else {
    if (*(int *)(this + 0x70) == 1) {
      uVar2 = ExynosCamera1Parameters::getShutterSpeed(*(ExynosCamera1Parameters **)(this + 0x2c));
      *(undefined4 *)(this + 0xb70) = uVar2;
      uVar2 = ExynosCamera1Parameters::getGain(*(ExynosCamera1Parameters **)(this + 0x2c));
      *(undefined4 *)(this + 0xb74) = uVar2;
      uVar2 = ExynosCamera1Parameters::getIrLedWidth(*(ExynosCamera1Parameters **)(this + 0x2c));
      *(undefined4 *)(this + 0xb78) = uVar2;
      uVar2 = ExynosCamera1Parameters::getIrLedDelay(*(ExynosCamera1Parameters **)(this + 0x2c));
      *(undefined4 *)(this + 0xb7c) = uVar2;
      uVar2 = ExynosCamera1Parameters::getIrLedCurrent(*(ExynosCamera1Parameters **)(this + 0x2c));
      *(undefined4 *)(this + 0xb80) = uVar2;
      uVar2 = ExynosCamera1Parameters::getIrLedOnTime(*(ExynosCamera1Parameters **)(this + 0x2c));
      *(undefined4 *)(this + 0xb84) = uVar2;
      *(undefined4 *)(this + 0xb08) = 0x1e;
      uVar3 = (**(code **)(**(int **)(this + 0x60) + 0xa4))(*(int **)(this + 0x60),0x9a3010,0x1e,0);
      if (0x7fffffff < uVar3) {
        uVar9 = 0x1071;
        __android_log_print(6,DAT_000b0614 + 0xb00f6,DAT_000b0618 + 0xb00ea,
                            *(undefined4 *)(this + 0x68),pEVar7,"m_startVisionInternal",0x1071,uVar3
                           );
      }
      uVar3 = (**(code **)(**(int **)(this + 0x60) + 0xa4))
                        (*(int **)(this + 0x60),0x9a300c,*(undefined4 *)(this + 0xb70),0);
      if (0x7fffffff < uVar3) {
        iVar1 = DAT_000b061c + 0xb0124;
        __android_log_print(6,iVar1,DAT_000b0620 + 0xb012a,*(undefined4 *)(this + 0x68),pEVar7,
                            "m_startVisionInternal",0x1075,uVar3);
        uVar9 = 0x1076;
        __android_log_print(3,iVar1,DAT_000b0624 + 0xb014a,*(undefined4 *)(this + 0x68),pEVar7,
                            "m_startVisionInternal",0x1076,*(undefined4 *)(this + 0xb70));
      }
      uVar3 = (**(code **)(**(int **)(this + 0x60) + 0xa4))
                        (*(int **)(this + 0x60),0x9a300d,*(undefined4 *)(this + 0xb74),0);
      if (0x7fffffff < uVar3) {
        iVar1 = DAT_000b0628 + 0xb0180;
        __android_log_print(6,iVar1,DAT_000b062c + 0xb0186,*(undefined4 *)(this + 0x68),pEVar7,
                            "m_startVisionInternal",0x107b,uVar3);
        uVar9 = 0x107c;
        __android_log_print(3,iVar1,DAT_000b0630 + 0xb01a6,*(undefined4 *)(this + 0x68),pEVar7,
                            "m_startVisionInternal",0x107c,*(undefined4 *)(this + 0xb74));
      }
      uVar3 = (**(code **)(**(int **)(this + 0x60) + 0xa4))
                        (*(int **)(this + 0x60),0x800009a,*(undefined4 *)(this + 0xb78),0);
      if (0x7fffffff < uVar3) {
        iVar1 = DAT_000b0634 + 0xb01e0;
        __android_log_print(6,iVar1,DAT_000b0638 + 0xb01e6,*(undefined4 *)(this + 0x68),pEVar7,
                            "m_startVisionInternal",0x1081,uVar3);
        uVar9 = 0x1082;
        __android_log_print(3,iVar1,DAT_000b063c + 0xb0206,*(undefined4 *)(this + 0x68),pEVar7,
                            "m_startVisionInternal",0x1082,*(undefined4 *)(this + 0xb78));
      }
      uVar3 = (**(code **)(**(int **)(this + 0x60) + 0xa4))
                        (*(int **)(this + 0x60),0x800009b,*(undefined4 *)(this + 0xb7c),0);
      if (0x7fffffff < uVar3) {
        iVar1 = DAT_000b0640 + 0xb023a;
        __android_log_print(6,iVar1,DAT_000b0644 + 0xb0240,*(undefined4 *)(this + 0x68),pEVar7,
                            "m_startVisionInternal",0x1087,uVar3);
        uVar9 = 0x1088;
        __android_log_print(3,iVar1,DAT_000b0648 + 0xb0260,*(undefined4 *)(this + 0x68),pEVar7,
                            "m_startVisionInternal",0x1088,*(undefined4 *)(this + 0xb7c));
      }
      uVar3 = (**(code **)(**(int **)(this + 0x60) + 0xa4))
                        (*(int **)(this + 0x60),0x800009c,*(undefined4 *)(this + 0xb80),0);
      if (0x7fffffff < uVar3) {
        iVar1 = DAT_000b064c + 0xb0294;
        __android_log_print(6,iVar1,DAT_000b0650 + 0xb029a,*(undefined4 *)(this + 0x68),pEVar7,
                            "m_startVisionInternal",0x108d,uVar3);
        uVar9 = 0x108e;
        __android_log_print(3,iVar1,DAT_000b0654 + 0xb02ba,*(undefined4 *)(this + 0x68),pEVar7,
                            "m_startVisionInternal",0x108e,*(undefined4 *)(this + 0xb80));
      }
      uVar3 = (**(code **)(**(int **)(this + 0x60) + 0xa4))
                        (*(int **)(this + 0x60),0x800009d,*(undefined4 *)(this + 0xb84),0);
      if (0x7fffffff < uVar3) {
        iVar1 = DAT_000b0658 + 0xb02ec;
        __android_log_print(6,iVar1,DAT_000b065c + 0xb02f2,*(undefined4 *)(this + 0x68),pEVar7,
                            "m_startVisionInternal",0x1093,uVar3);
        uVar2 = *(undefined4 *)(this + 0xb84);
        uVar6 = *(undefined4 *)(this + 0x68);
        pcVar4 = (char *)(DAT_000b0660 + 0xb0310);
        uVar9 = 0x1094;
        goto LAB_000b03da;
      }
    }
    else {
      *(undefined4 *)(this + 0xb08) = 10;
      *(undefined4 *)(this + 0xb0c) = 0x2a;
      uVar3 = (**(code **)(**(int **)(this + 0x60) + 0xa4))(*(int **)(this + 0x60),0x9a3010,10,0);
      if (0x7fffffff < uVar3) {
        __android_log_print(6,DAT_000b059c + 0xb036c,DAT_000b05a0 + 0xb0362,
                            *(undefined4 *)(this + 0x68),pEVar7,"m_startVisionInternal",0x105c,uVar3
                           );
      }
      __android_log_print(3,DAT_000b05a4 + 0xb038a,"[CAM_ID(%d)][%s]-DEBUG(%s[%d]):m_visionFps(%d)",
                          *(undefined4 *)(this + 0x68),pEVar7,"m_startVisionInternal",0x105e,
                          *(undefined4 *)(this + 0xb08));
      uVar3 = (**(code **)(**(int **)(this + 0x60) + 0xa4))
                        (*(int **)(this + 0x60),0x9a3001,*(undefined4 *)(this + 0xb0c),0);
      if (0x7fffffff < uVar3) {
        __android_log_print(6,DAT_000b05d8 + 0xb03be,DAT_000b05dc + 0xb03b4,
                            *(undefined4 *)(this + 0x68),pEVar7,"m_startVisionInternal",0x1062,uVar3
                           );
      }
      uVar2 = *(undefined4 *)(this + 0xb0c);
      uVar6 = *(undefined4 *)(this + 0x68);
      pcVar4 = "[CAM_ID(%d)][%s]-DEBUG(%s[%d]):m_visionAe(%d)";
      uVar9 = 0x1064;
      iVar1 = DAT_000b05e0 + 0xb03dc;
LAB_000b03da:
      __android_log_print(3,iVar1,pcVar4,uVar6,pEVar7,"m_startVisionInternal",uVar9,uVar2);
    }
    uVar3 = 0;
    do {
      iVar1 = generateFrameVision(this,uVar3,&local_cc);
      if (iVar1 < 0) {
        uVar2 = *(undefined4 *)(this + 0x68);
        iVar1 = DAT_000b068c + 0xb04a0;
        iVar5 = DAT_000b0690 + 0xb04a6;
        uVar9 = 0x109b;
        goto LAB_000b04ec;
      }
      if (local_cc == (ExynosCameraFrame *)0x0) {
        uVar2 = *(undefined4 *)(this + 0x68);
        iVar1 = DAT_000b0684 + 0xb04b6;
        iVar5 = DAT_000b0688 + 0xb04bc;
        uVar9 = 0x109f;
        goto LAB_000b04ec;
      }
      *(int *)(this + 0x330) = *(int *)(this + 0x330) + 1;
      m_setupEntity(this,0,local_cc,(ExynosCameraBuffer *)0x0,(ExynosCameraBuffer *)0x0);
      (**(code **)(**(int **)(this + 0x60) + 0x44))
                (*(int **)(this + 0x60),*(undefined4 *)(this + 0x1bc),0);
      (**(code **)(**(int **)(this + 0x60) + 0x40))(*(int **)(this + 0x60),&local_cc,0);
      uVar3 = uVar3 + 1;
    } while (uVar3 < 5);
    iVar1 = (**(code **)(**(int **)(this + 0x60) + 0x30))();
    if (iVar1 < 0) {
      uVar2 = *(undefined4 *)(this + 0x68);
      iVar1 = DAT_000b067c + 0xb04c8;
      iVar5 = DAT_000b0680 + 0xb04ca;
    }
    else {
      iVar1 = (**(code **)(**(int **)(this + 0x60) + 0x34))();
      if (iVar1 < 0) {
        uVar2 = *(undefined4 *)(this + 0x68);
        iVar1 = DAT_000b0674 + 0xb04d8;
        iVar5 = DAT_000b0678 + 0xb04de;
      }
      else {
        iVar1 = (**(code **)(**(int **)(this + 0x60) + 0x3c))();
        if (-1 < iVar1) {
          this[0x54] = (ExynosCamera)0x1;
          ExynosCamera1Parameters::setPreviewRunning
                    (*(ExynosCamera1Parameters **)(this + 0x2c),true);
          pcVar4 = "m_startVisionInternal";
          uVar9 = 0x10c2;
          __android_log_print(4,DAT_000b0664 + 0xb0482,DAT_000b0668 + 0xb0488,
                              *(undefined4 *)(this + 0x68),pEVar7,"m_startVisionInternal",0x10c2);
          goto LAB_000b04f2;
        }
        uVar2 = *(undefined4 *)(this + 0x68);
        iVar1 = DAT_000b066c + 0xb04e8;
        iVar5 = DAT_000b0670 + 0xb04ee;
      }
    }
  }
LAB_000b04ec:
  pcVar4 = "m_startVisionInternal";
  __android_log_print(6,iVar1,iVar5,uVar2,pEVar7,"m_startVisionInternal",uVar9);
LAB_000b04f2:
  local_c8 = *(int *)(DAT_000b069c + 0xb04fa) + 8;
  gettimeofday(&tStack_bc,(__timezone_ptr_t)0x0);
  if (local_b4 == (ExynosCamera *)0x0) {
    iVar1 = DAT_000b06a8 + 0xb054c;
    iVar5 = DAT_000b06ac + 0xb054e;
  }
  else {
    iVar1 = DAT_000b06a0 + 0xb0542;
    iVar5 = DAT_000b06a4 + 0xb0544;
    pEVar7 = local_b4;
  }
  __android_log_print(3,iVar1,iVar5,
                      (tStack_bc.tv_sec - local_c4.tv_sec) * 1000 +
                      (tStack_bc.tv_usec / 1000 - local_c4.tv_usec / 1000),pEVar7,pcVar4,uVar9);
  iVar1 = **(int **)(DAT_000b06b0 + 0xb055a) - local_3c;
  if (iVar1 != 0) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(iVar1);
  }
  return;
}


