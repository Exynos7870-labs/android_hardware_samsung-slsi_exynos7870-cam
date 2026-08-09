/* Function: selectFrames   @   00081060 */
/* Signature: undefined __thiscall selectFrames(ExynosCameraFrameSelector * this, int param_1, int param_2, bool param_3, int param_4, int param_5) */

/* android::ExynosCameraFrameSelector::selectFrames(int, int, bool, int, int) */

void __thiscall
android::ExynosCameraFrameSelector::selectFrames
          (ExynosCameraFrameSelector *this,int param_1,int param_2,bool param_3,int param_4,
          int param_5)

{
  ExynosCameraActivityAutofocus *this_00;
  ExynosCameraActivityFlash *this_01;
  int iVar1;
  int iVar2;
  ExynosCameraGraphicBufferAllocator *this_02;
  undefined4 uVar3;
  undefined4 uVar4;
  uint uVar5;
  char *pcVar6;
  ExynosCameraFrameSelector *pEVar7;
  undefined8 uVar8;
  undefined4 uVar9;
  int local_2c;
  int local_28;
  
  local_28 = **(int **)(DAT_000813bc + 0x81072);
  this_00 = (ExynosCameraActivityAutofocus *)
            ExynosCameraScalableSensor::getMode(*(ExynosCameraScalableSensor **)(this + 0xa4));
  ExynosCameraBufferManager::getAllocatedBufferCount(*(ExynosCameraBufferManager **)(this + 0xa4));
  *(int *)(this + 0xa8) = param_1;
  this_01 = (ExynosCameraActivityFlash *)
            ExynosCameraActivityControl::getFlashMgr(*(ExynosCameraActivityControl **)(this + 0xa4))
  ;
  ExynosCameraActivityFlash::getFlashStep(this_01,(FLASH_STEP *)&local_2c);
  iVar1 = ExynosCameraActivityFlash::getNeedCaptureFlash(this_01);
  if (iVar1 == 0) {
    iVar2 = ExynosCameraActivityFlash::getFlashReq(this_01);
    iVar1 = iVar2;
    if (iVar2 == 5) {
      iVar1 = local_2c;
    }
    if (iVar2 == 5 && iVar1 == 9) goto LAB_000810c0;
LAB_000810d0:
    pEVar7 = this + 0x9c;
    iVar1 = (**(code **)(**(int **)pEVar7 + 0x9c))();
    if ((iVar1 == 0) && (iVar1 = (**(code **)(**(int **)pEVar7 + 0x118))(), iVar1 != 9)) {
      iVar1 = ExynosCameraActivityAutofocus::getRecordingHint(this_00);
      if (((iVar1 != 0) || (iVar1 = (**(code **)(**(int **)pEVar7 + 0x128))(), iVar1 != 0)) ||
         ((iVar1 = (**(code **)(**(int **)pEVar7 + 0x118))(), 1 < iVar1 &&
          ((iVar1 = (**(code **)(**(int **)pEVar7 + 0x118))(), iVar1 != 10 &&
           (iVar1 = (**(code **)(**(int **)pEVar7 + 0x118))(), iVar1 != 0x22)))))) {
        iVar1 = ExynosCameraActivityAutofocus::getRecordingHint(this_00);
        if ((iVar1 == 1) && (iVar1 = (**(code **)(**(int **)pEVar7 + 0xa0))(), iVar1 == 0)) {
          __android_log_print(3,DAT_00081400 + 0x81178,
                              "DEBUG(%s[%d]):HACK: Applying AFManager recordingHint(true)",
                              "selectFrames",0x2c1);
        }
        iVar1 = (**(code **)(**(int **)pEVar7 + 0x11c))();
        if (iVar1 == 1) {
          this_02 = (ExynosCameraGraphicBufferAllocator *)
                    m_selectOISNormalFrame(this,param_2,param_3,param_4,param_5);
          if (this_02 != (ExynosCameraGraphicBufferAllocator *)0x0) goto LAB_0008123a;
          if (this[0xb4] == (ExynosCameraFrameSelector)0x0) {
            __android_log_print(6,DAT_00081440 + 0x811b8,DAT_00081444 + 0x811ba,"selectFrames",0x2c8
                               );
            goto LAB_000811be;
          }
        }
        else {
LAB_000811be:
          this_02 = (ExynosCameraGraphicBufferAllocator *)
                    m_selectNormalFrame(this,param_2,param_3,param_4,param_5);
          if (this_02 != (ExynosCameraGraphicBufferAllocator *)0x0) goto LAB_0008123a;
        }
        __android_log_print(6,DAT_00081448 + 0x811e2,DAT_0008144c + 0x811e4,"selectFrames",0x2d8);
        goto LAB_00081374;
      }
      iVar1 = (**(code **)(**(int **)pEVar7 + 0x124))();
      if (iVar1 < 1) {
        uVar8 = (**(code **)(**(int **)pEVar7 + 0x88))();
        uVar5 = (uint)((ulonglong)uVar8 >> 0x20);
        iVar1 = (**(code **)(**(int **)pEVar7 + 0x11c))();
        if (uVar5 != 0 ||
            uVar5 < (
                    "XXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXX..." /* TRUNCATED STRING LITERAL */
                    < (char *)uVar8)) {
          if (iVar1 != 1) goto LAB_0008121e;
          this_02 = (ExynosCameraGraphicBufferAllocator *)
                    m_selectOISNormalFrame(this,param_2,param_3,param_4,param_5);
          goto LAB_0008122e;
        }
        if (iVar1 == 1) {
          this_02 = (ExynosCameraGraphicBufferAllocator *)
                    m_selectOISNormalFrame(this,param_2,param_3,param_4,param_5);
        }
        else {
          this_02 = (ExynosCameraGraphicBufferAllocator *)
                    m_selectFocusedFrame(this,param_2,param_3,param_4,param_5);
        }
        if (this_02 == (ExynosCameraGraphicBufferAllocator *)0x0) {
          if (this[0xb4] == (ExynosCameraFrameSelector)0x0) {
            uVar9 = 0x30d;
            iVar1 = DAT_000813c0 + 0x813b8;
            goto LAB_000813b6;
          }
          goto LAB_00081374;
        }
      }
      else {
        iVar1 = (**(code **)(**(int **)pEVar7 + 0x11c))();
        if (iVar1 == 1) {
          this_02 = (ExynosCameraGraphicBufferAllocator *)
                    m_selectOISBurstFrame(this,param_2,param_3,param_4,param_5);
        }
        else {
          this_02 = (ExynosCameraGraphicBufferAllocator *)
                    m_selectBurstFrame(this,param_2,param_3,param_4,param_5);
        }
        if (this_02 == (ExynosCameraGraphicBufferAllocator *)0x0) {
          if (this[0xb4] == (ExynosCameraFrameSelector)0x0) {
            uVar9 = 0x2f3;
            iVar1 = DAT_000813fc + 0x81340;
LAB_000813b6:
            pcVar6 = "ERR(%s[%d]:select focused frame Faile!";
            goto LAB_00081216;
          }
          goto LAB_00081374;
        }
      }
    }
    else {
      this_02 = (ExynosCameraGraphicBufferAllocator *)
                m_selectHdrFrame((int)this,SUB41(param_2,0),(uint)param_3,param_4);
      if (this_02 == (ExynosCameraGraphicBufferAllocator *)0x0) {
        if (this[0xb4] == (ExynosCameraFrameSelector)0x0) {
          uVar9 = 0x2b0;
          iVar1 = DAT_00081450 + 0x8111a;
          pcVar6 = (char *)(DAT_00081454 + 0x8111c);
LAB_00081216:
          __android_log_print(6,iVar1,pcVar6,"selectFrames",uVar9);
LAB_0008121e:
          this_02 = (ExynosCameraGraphicBufferAllocator *)
                    m_selectNormalFrame(this,param_2,param_3,param_4,param_5);
LAB_0008122e:
          if (this_02 != (ExynosCameraGraphicBufferAllocator *)0x0) goto LAB_0008123a;
        }
LAB_00081374:
        __android_log_print(6,DAT_00081468 + 0x81384,DAT_0008146c + 0x81386,"selectFrames",0x319);
        goto LAB_0008138c;
      }
    }
  }
  else {
LAB_000810c0:
    iVar1 = (**(code **)(**(int **)(this + 0x9c) + 0x124))();
    if (iVar1 != 0) goto LAB_000810d0;
    iVar1 = (**(code **)(**(int **)(this + 0x9c) + 0x114))();
    if (iVar1 == 1) {
      this_02 = (ExynosCameraGraphicBufferAllocator *)
                m_selectFlashFrameV2(this,param_2,param_3,param_4,param_5);
    }
    else {
      this_02 = (ExynosCameraGraphicBufferAllocator *)
                m_selectFlashFrame(this,param_2,param_3,param_4,param_5);
    }
    if (this_02 == (ExynosCameraGraphicBufferAllocator *)0x0) {
      if (this[0xb4] == (ExynosCameraFrameSelector)0x0) {
        uVar9 = 0x2a8;
        iVar1 = DAT_00081458 + 0x81216;
        pcVar6 = (char *)(DAT_0008145c + 0x81218);
        goto LAB_00081216;
      }
      goto LAB_00081374;
    }
  }
LAB_0008123a:
  uVar9 = (**(code **)(**(int **)(this + 0x9c) + 0x114))();
  uVar3 = ExynosCameraGraphicBufferAllocator::getGrallocUsage(this_02);
  uVar8 = ExynosCameraFrame::getTimeStamp((ExynosCameraFrame *)this_02);
  uVar4 = __aeabi_ldivmod((int)uVar8,(int)((ulonglong)uVar8 >> 0x20),&DAT_000f4240,0);
  __android_log_print(3,DAT_00081460 + 0x8127a,DAT_00081464 + 0x81272,"selectFrames",0x31c,uVar9,
                      uVar3,uVar4);
LAB_0008138c:
  this[0xbc] = (ExynosCameraFrameSelector)0x0;
  iVar1 = **(int **)(DAT_00081470 + 0x8139a) - local_28;
  if (iVar1 == 0) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(iVar1);
}


