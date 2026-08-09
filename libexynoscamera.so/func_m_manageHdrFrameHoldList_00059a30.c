/* Function: m_manageHdrFrameHoldList   @   00059a30 */
/* Signature: undefined __thiscall m_manageHdrFrameHoldList(ExynosCameraFrameSelector * this, ExynosCameraFrame * param_1, int param_2, bool param_3, int param_4) */

/* android::ExynosCameraFrameSelector::m_manageHdrFrameHoldList(android::ExynosCameraFrame*, int,
   bool, int) */

void __thiscall
android::ExynosCameraFrameSelector::m_manageHdrFrameHoldList
          (ExynosCameraFrameSelector *this,ExynosCameraFrame *param_1,int param_2,bool param_3,
          int param_4)

{
  int iVar1;
  ExynosCameraActivitySpecialCapture *this_00;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined *puVar5;
  int iVar6;
  bool bVar7;
  undefined4 uVar8;
  ExynosCameraFrame *local_18c0 [156];
  int local_1650;
  ExynosCameraBuffer aEStack_a0 [72];
  int aiStack_58 [13];
  
  iVar1 = **(int **)(DAT_00059ba8 + 0x59a46);
  ExynosCameraBuffer::ExynosCameraBuffer(aEStack_a0);
  this_00 = (ExynosCameraActivitySpecialCapture *)
            ExynosCameraBufferManager::getAllocatedBufferCount
                      (*(ExynosCameraBufferManager **)(this + 0xa4));
  iVar2 = ExynosCameraActivitySpecialCapture::getHdrDropFcount(this_00);
  iVar3 = (**(code **)(**(int **)(this + 0x9c) + 0xd4))();
  iVar4 = m_getBufferFromFrame
                    ((ExynosCameraFrameSelector *)param_4,param_1,param_2,param_3,aEStack_a0,param_4
                    );
  if (iVar4 != 0) {
    puVar5 = &DAT_00059bb0;
    if (param_3) {
      puVar5 = &DAT_00059bac;
    }
    __android_log_print(6,DAT_00059bb4 + 0x59ab2,DAT_00059bb8 + 0x59aaa,"m_manageHdrFrameHoldList",
                        0x94,param_2,puVar5);
  }
  iVar4 = (**(code **)(**(int **)(this + 0x9c) + 0xc))();
  if (iVar4 == 1) {
    iVar4 = ExynosCameraBuffer::getMetaPlaneIndex(aEStack_a0);
    if (aiStack_58[iVar4] == 0) {
      uVar8 = 0x9d;
      iVar4 = DAT_00059c08 + 0x59b0a;
LAB_00059b12:
      __android_log_print(6,iVar4,"ERR(%s[%d]):fliteReprocessingBuffer is null",
                          "m_manageHdrFrameHoldList",uVar8);
      local_1650 = 0;
    }
    else {
      local_1650 = *(int *)(aiStack_58[iVar4] + 0x29a0);
    }
  }
  else {
    iVar4 = ExynosCamera1Parameters::getPerFrameInfoReprocessingPure3AA
                      ((ExynosCamera1Parameters *)param_1);
    if (iVar4 == 1) {
      ExynosCameraFrame::getDynamicMeta(param_1,(camera2_dm *)local_18c0);
    }
    else {
      iVar4 = ExynosCameraBuffer::getMetaPlaneIndex(aEStack_a0);
      if (aiStack_58[iVar4] == 0) {
        uVar8 = 0xa8;
        iVar4 = DAT_00059bd8 + 0x59b14;
        goto LAB_00059b12;
      }
      local_1650 = *(int *)(aiStack_58[iVar4] + 4);
    }
  }
  if (-1 < iVar2) {
    iVar6 = iVar3 + iVar2;
    iVar4 = iVar6 + 3;
    bVar7 = iVar4 == local_1650;
    if (!bVar7) {
      iVar4 = iVar6 + 1;
    }
    if ((bVar7 || iVar4 == local_1650) || (iVar6 + 2 == local_1650)) {
      __android_log_print(4,DAT_00059c0c + 0x59b70,DAT_00059c10 + 0x59b72,"m_manageHdrFrameHoldList"
                          ,0xb0,iVar2,iVar3,local_1650 - iVar6,iVar6,local_1650);
      local_18c0[0] = param_1;
      ExynosCameraFrame::frameLock(param_1);
      ExynosCameraList<android::ExynosCameraFrame*>::pushProcessQ
                ((ExynosCameraList<android::ExynosCameraFrame*> *)(this + 0x38),local_18c0);
      goto LAB_00059b88;
    }
  }
  m_frameComplete(this,param_1,false,param_2,param_3,param_4,true);
LAB_00059b88:
  iVar1 = **(int **)(DAT_00059c14 + 0x59b92) - iVar1;
  if (iVar1 != 0) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(iVar1);
  }
  return;
}


