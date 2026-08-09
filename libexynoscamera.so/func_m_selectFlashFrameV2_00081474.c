/* Function: m_selectFlashFrameV2   @   00081474 */
/* Signature: undefined __thiscall m_selectFlashFrameV2(ExynosCameraFrameSelector * this, int param_1, bool param_2, int param_3, int param_4) */

/* android::ExynosCameraFrameSelector::m_selectFlashFrameV2(int, bool, int, int) */

void __thiscall
android::ExynosCameraFrameSelector::m_selectFlashFrameV2
          (ExynosCameraFrameSelector *this,int param_1,bool param_2,int param_3,int param_4)

{
  bool bVar1;
  ExynosCameraActivityFlash *this_00;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  ExynosCameraFrame *pEVar7;
  undefined *puVar8;
  int iVar9;
  int iVar10;
  undefined4 uVar11;
  ExynosCameraFrame *local_a0;
  ExynosCameraBuffer aEStack_9c [72];
  int aiStack_54 [11];
  int local_28;
  
  iVar9 = 0;
  local_28 = **(int **)(DAT_0008174c + 0x81488);
  local_a0 = (ExynosCameraFrame *)0x0;
  ExynosCameraBuffer::ExynosCameraBuffer(aEStack_9c);
  this_00 = (ExynosCameraActivityFlash *)
            ExynosCameraActivityControl::getFlashMgr(*(ExynosCameraActivityControl **)(this + 0xa4))
  ;
  iVar2 = (**(code **)(**(int **)(this + 0x9c) + 0xd8))();
  iVar10 = 0;
  if (-0x17 < iVar2) {
    puVar8 = &DAT_00081754;
    if (param_2) {
      puVar8 = &DAT_00081750;
    }
    iVar10 = 0;
    iVar2 = 0;
    do {
      iVar3 = m_waitAndpopQ(this,(ExynosCameraList *)(this + 8),&local_a0,false,param_3);
      if ((iVar3 < 0) || (local_a0 == (ExynosCameraFrame *)0x0)) {
        uVar11 = 0x3c5;
        iVar9 = DAT_000817f4 + 0x816b4;
        uVar4 = 3;
        iVar2 = DAT_000817f0 + 0x816ba;
LAB_00081728:
        __android_log_print(uVar4,iVar2,iVar9,"m_selectFlashFrameV2",uVar11,iVar3);
LAB_0008172e:
        ExynosCameraActivityFlash::resetShotFcount(this_00);
LAB_00081732:
        pEVar7 = (ExynosCameraFrame *)0x0;
        goto LAB_00081734;
      }
      if (this[0xb4] != (ExynosCameraFrameSelector)0x0) {
        __android_log_print(3,DAT_00081758 + 0x816ca,DAT_0008175c + 0x816cc,"m_selectFlashFrameV2",
                            0x3c9);
        if (local_a0 != (ExynosCameraFrame *)0x0) {
          m_LockedFrameComplete(this,local_a0,param_1,param_2,param_4);
        }
        goto LAB_0008172e;
      }
      uVar4 = ExynosCameraGraphicBufferAllocator::getGrallocUsage
                        ((ExynosCameraGraphicBufferAllocator *)local_a0);
      iVar3 = DAT_00081804 + 0x81546;
      __android_log_print(3,iVar3,DAT_00081808 + 0x81550,"m_selectFlashFrameV2",0x3d0,uVar4);
      iVar9 = ExynosCameraActivityFlash::getShotFcount(this_00);
      iVar9 = iVar9 + 1;
      __android_log_print(3,iVar3,"DEBUG(%s):best frame count for flash capture : %d",
                          "m_selectFlashFrameV2",iVar9);
      if (iVar9 < 0) {
        __android_log_print(5,DAT_000817e8 + 0x816f4,DAT_000817ec + 0x816f6,"m_selectFlashFrameV2",
                            0x3d9,uVar4);
        goto LAB_00081732;
      }
      if (this[0xb4] != (ExynosCameraFrameSelector)0x0) {
        __android_log_print(3,DAT_000817ac + 0x8170c,DAT_000817b0 + 0x8170e,"m_selectFlashFrameV2",
                            0x3df,uVar4);
        goto LAB_0008172e;
      }
      iVar3 = param_4;
      iVar5 = m_getBufferFromFrame(this,local_a0,param_1,param_2,aEStack_9c,param_4);
      if (iVar5 != 0) {
        iVar3 = param_1;
        __android_log_print(6,DAT_0008181c + 0x815ae,DAT_00081820 + 0x815ba,"m_selectFlashFrameV2",
                            1000,param_1,puVar8,aEStack_9c);
      }
      iVar5 = m_isFrameMetaTypeShotExt(this);
      iVar6 = ExynosCameraBuffer::getMetaPlaneIndex(aEStack_9c);
      if (iVar5 == 1) {
        iVar5 = aiStack_54[iVar6];
        if (iVar5 == 0) {
          uVar4 = 0x3f1;
          iVar5 = DAT_0008180c + 0x81604;
LAB_00081610:
          __android_log_print(6,iVar5,"ERR(%s[%d]):selectedBuffer is null","m_selectFlashFrameV2",
                              uVar4,iVar3);
        }
        else {
          iVar10 = *(int *)(iVar5 + 0x29a0);
        }
      }
      else {
        iVar5 = aiStack_54[iVar6];
        if (iVar5 == 0) {
          uVar4 = 0x3f8;
          iVar5 = DAT_00081818 + 0x81612;
          goto LAB_00081610;
        }
        iVar10 = *(int *)(iVar5 + 4);
      }
      if (iVar9 != iVar10) {
        if (*(int *)(this + 0xa0) == 0) {
          uVar11 = 0x3fe;
          iVar2 = DAT_000817d8 + 0x81726;
          iVar9 = DAT_000817dc + 0x81728;
          uVar4 = 6;
          goto LAB_00081728;
        }
        m_frameComplete(this,local_a0,false,param_1,param_2,param_4,true);
        local_a0 = (ExynosCameraFrame *)0x0;
      }
      if ((1 < iVar9) && (iVar3 = iVar2, iVar9 <= iVar10)) goto LAB_00081684;
      iVar3 = iVar2 + 1;
      __android_log_print(3,DAT_00081810 + 0x81662,DAT_00081814 + 0x81664,"m_selectFlashFrameV2",
                          0x40e,iVar3);
      iVar9 = (**(code **)(**(int **)(this + 0x9c) + 0xd8))();
      bVar1 = iVar2 < iVar9 + 0x16;
      iVar2 = iVar3;
    } while (bVar1);
    iVar9 = 0;
LAB_00081684:
    if (0x16 < iVar3) {
      __android_log_print(5,DAT_000817e0 + 0x8169c,DAT_000817e4 + 0x8169e,"m_selectFlashFrameV2",
                          0x413,iVar3);
    }
  }
  __android_log_print(3,DAT_000817f8 + 0x814cc,DAT_000817fc + 0x814ce,"m_selectFlashFrameV2",0x417,
                      iVar9,iVar10);
  ExynosCameraActivityFlash::resetShotFcount(this_00);
  ExynosCameraActivityFlash::setFlashStep(this_00,10);
  pEVar7 = local_a0;
LAB_00081734:
  if (**(int **)(DAT_00081800 + 0x8173c) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(pEVar7);
}


