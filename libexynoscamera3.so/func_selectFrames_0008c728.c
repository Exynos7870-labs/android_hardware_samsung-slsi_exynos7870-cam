/* Function: selectFrames   @   0008c728 */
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
  ExynosCameraGraphicBufferAllocator *this_02;
  undefined4 uVar2;
  undefined4 uVar3;
  char *pcVar4;
  ExynosCameraFrameSelector *pEVar5;
  undefined8 uVar6;
  undefined4 uVar7;
  FLASH_STEP aFStack_28 [4];
  int local_24;
  
  local_24 = **(int **)(DAT_0008c9a4 + 0x8c73a);
  this_00 = (ExynosCameraActivityAutofocus *)
            ExynosCamera3Request::getFrameCount(*(ExynosCamera3Request **)(this + 0x6c));
  ExynosCameraBufferManager::getAllocatedBufferCount(*(ExynosCameraBufferManager **)(this + 0x6c));
  *(int *)(this + 0x70) = param_1;
  this_01 = (ExynosCameraActivityFlash *)
            ExynosCamera3RequestResult::getFrameCount(*(ExynosCamera3RequestResult **)(this + 0x6c))
  ;
  ExynosCameraActivityFlash::getFlashStep(this_01,aFStack_28);
  iVar1 = ExynosCameraActivityFlash::getNeedCaptureFlash(this_01);
  pEVar5 = this + 100;
  if ((iVar1 == 1) && (iVar1 = (**(code **)(**(int **)pEVar5 + 0x124))(), iVar1 == 0)) {
    this_02 = (ExynosCameraGraphicBufferAllocator *)
              m_selectFlashFrame(this,param_2,param_3,param_4,param_5);
    if (this_02 == (ExynosCameraGraphicBufferAllocator *)0x0) {
      if (this[0x7c] == (ExynosCameraFrameSelector)0x0) {
        uVar7 = 0x2a8;
        iVar1 = DAT_0008ca38 + 0x8c860;
        pcVar4 = (char *)(DAT_0008ca3c + 0x8c862);
LAB_0008c860:
        __android_log_print(6,iVar1,pcVar4,"selectFrames",uVar7);
LAB_0008c868:
        this_02 = (ExynosCameraGraphicBufferAllocator *)
                  m_selectNormalFrame(this,param_2,param_3,param_4,param_5);
        if (this_02 != (ExynosCameraGraphicBufferAllocator *)0x0) goto LAB_0008c87e;
      }
LAB_0008c95c:
      __android_log_print(6,DAT_0008ca48 + 0x8c96c,DAT_0008ca4c + 0x8c96e,"selectFrames",0x319);
      goto LAB_0008c974;
    }
  }
  else {
    iVar1 = (**(code **)(**(int **)pEVar5 + 0x9c))();
    if ((iVar1 == 0) && (iVar1 = (**(code **)(**(int **)pEVar5 + 0x118))(), iVar1 != 9)) {
      iVar1 = ExynosCameraActivityAutofocus::getRecordingHint(this_00);
      if (((iVar1 == 0) && (iVar1 = (**(code **)(**(int **)pEVar5 + 0x128))(), iVar1 == 0)) &&
         ((iVar1 = (**(code **)(**(int **)pEVar5 + 0x118))(), iVar1 < 2 ||
          ((iVar1 = (**(code **)(**(int **)pEVar5 + 0x118))(), iVar1 == 10 ||
           (iVar1 = (**(code **)(**(int **)pEVar5 + 0x118))(), iVar1 == 0x22)))))) {
        iVar1 = (**(code **)(**(int **)pEVar5 + 0x124))();
        if (iVar1 < 1) {
          uVar6 = (**(code **)(**(int **)pEVar5 + 0x88))();
          if ((uint)((char *)uVar6 <
                    "XXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXX..." /* TRUNCATED STRING LITERAL */
                    ) <= (uint)-(int)((ulonglong)uVar6 >> 0x20)) goto LAB_0008c868;
          this_02 = (ExynosCameraGraphicBufferAllocator *)
                    m_selectFocusedFrame(this,param_2,param_3,param_4,param_5);
          if (this_02 == (ExynosCameraGraphicBufferAllocator *)0x0) {
            if (this[0x7c] == (ExynosCameraFrameSelector)0x0) {
              uVar7 = 0x30d;
              iVar1 = DAT_0008c9a8 + 0x8c9a0;
              goto LAB_0008c99e;
            }
            goto LAB_0008c95c;
          }
        }
        else {
          this_02 = (ExynosCameraGraphicBufferAllocator *)
                    m_selectBurstFrame(this,param_2,param_3,param_4,param_5);
          if (this_02 == (ExynosCameraGraphicBufferAllocator *)0x0) {
            if (this[0x7c] == (ExynosCameraFrameSelector)0x0) {
              uVar7 = 0x2f3;
              iVar1 = DAT_0008c9e4 + 0x8c924;
LAB_0008c99e:
              pcVar4 = "ERR(%s[%d]:select focused frame Faile!";
              goto LAB_0008c860;
            }
            goto LAB_0008c95c;
          }
        }
      }
      else {
        iVar1 = ExynosCameraActivityAutofocus::getRecordingHint(this_00);
        if ((iVar1 == 1) && (iVar1 = (**(code **)(**(int **)pEVar5 + 0xa0))(), iVar1 == 0)) {
          __android_log_print(3,DAT_0008c9e8 + 0x8c802,
                              "DEBUG(%s[%d]):HACK: Applying AFManager recordingHint(true)",
                              "selectFrames",0x2c1);
        }
        this_02 = (ExynosCameraGraphicBufferAllocator *)
                  m_selectNormalFrame(this,param_2,param_3,param_4,param_5);
        if (this_02 == (ExynosCameraGraphicBufferAllocator *)0x0) {
          __android_log_print(6,DAT_0008ca28 + 0x8c82c,DAT_0008ca2c + 0x8c82e,"selectFrames",0x2d8);
          goto LAB_0008c95c;
        }
      }
    }
    else {
      this_02 = (ExynosCameraGraphicBufferAllocator *)
                m_selectHdrFrame((int)this,SUB41(param_2,0),(uint)param_3,param_4);
      if (this_02 == (ExynosCameraGraphicBufferAllocator *)0x0) {
        if (this[0x7c] == (ExynosCameraFrameSelector)0x0) {
          uVar7 = 0x2b0;
          iVar1 = DAT_0008ca30 + 0x8c7c6;
          pcVar4 = (char *)(DAT_0008ca34 + 0x8c7c8);
          goto LAB_0008c860;
        }
        goto LAB_0008c95c;
      }
    }
  }
LAB_0008c87e:
  uVar7 = (**(code **)(**(int **)pEVar5 + 0x114))();
  uVar2 = ExynosCameraGraphicBufferAllocator::getGrallocUsage(this_02);
  uVar6 = ExynosCameraFrame::getTimeStamp((ExynosCameraFrame *)this_02);
  uVar3 = __aeabi_ldivmod((int)uVar6,(int)((ulonglong)uVar6 >> 0x20),&DAT_000f4240,0);
  __android_log_print(3,DAT_0008ca40 + 0x8c8be,DAT_0008ca44 + 0x8c8b6,"selectFrames",0x31c,uVar7,
                      uVar2,uVar3);
LAB_0008c974:
  this[0x84] = (ExynosCameraFrameSelector)0x0;
  iVar1 = **(int **)(DAT_0008ca50 + 0x8c982) - local_24;
  if (iVar1 != 0) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(iVar1);
  }
  return;
}


