/* Function: m_manageLongExposureFrameHoldList   @   00080a80 */
/* Signature: undefined __thiscall m_manageLongExposureFrameHoldList(ExynosCameraFrameSelector * this, ExynosCameraFrame * param_1, int param_2, bool param_3, int param_4) */

/* android::ExynosCameraFrameSelector::m_manageLongExposureFrameHoldList(android::ExynosCameraFrame*,
   int, bool, int) */

void __thiscall
android::ExynosCameraFrameSelector::m_manageLongExposureFrameHoldList
          (ExynosCameraFrameSelector *this,ExynosCameraFrame *param_1,int param_2,bool param_3,
          int param_4)

{
  int iVar1;
  int iVar2;
  ExynosCameraActivitySpecialCapture *this_00;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined *puVar7;
  int iVar8;
  uint uVar9;
  camera2_dm acStack_18c0 [624];
  uint local_1650;
  ExynosCameraBuffer aEStack_a0 [72];
  int aiStack_58 [13];
  
  iVar1 = **(int **)(DAT_00080c34 + 0x80a98);
  ExynosCameraBuffer::ExynosCameraBuffer(aEStack_a0);
  iVar2 = (**(code **)(**(int **)(this + 0x9c) + 0x98))();
  this_00 = (ExynosCameraActivitySpecialCapture *)
            ExynosCameraBufferManager::getAllocatedBufferCount
                      (*(ExynosCameraBufferManager **)(this + 0xa4));
  iVar3 = ExynosCameraActivitySpecialCapture::getOISCaptureFcount(this_00);
  iVar4 = m_getBufferFromFrame(this,param_1,param_2,param_3,aEStack_a0,param_4);
  if (iVar4 != 0) {
    puVar7 = &DAT_00080c3c;
    if (param_3) {
      puVar7 = &DAT_00080c38;
    }
    __android_log_print(6,DAT_00080c40 + 0x80b0a,DAT_00080c44 + 0x80b00,
                        "m_manageLongExposureFrameHoldList",0x174,param_2,puVar7,aEStack_a0);
  }
  iVar4 = (**(code **)(**(int **)(this + 0x9c) + 0xc))();
  if (iVar4 == 1) {
    iVar4 = ExynosCameraBuffer::getMetaPlaneIndex(aEStack_a0);
    if (aiStack_58[iVar4] != 0) {
      uVar9 = *(uint *)(aiStack_58[iVar4] + 0x29a0);
      goto LAB_00080b88;
    }
    uVar5 = 0x17d;
    iVar4 = DAT_00080c74 + 0x80b6c;
    iVar8 = DAT_00080c78 + 0x80b6e;
  }
  else {
    iVar4 = ExynosCamera1Parameters::getPerFrameInfoReprocessingPure3AA
                      ((ExynosCamera1Parameters *)param_1);
    if (iVar4 == 1) {
      ExynosCameraFrame::getDynamicMeta(param_1,acStack_18c0);
      uVar9 = local_1650;
      goto LAB_00080b88;
    }
    iVar4 = ExynosCameraBuffer::getMetaPlaneIndex(aEStack_a0);
    if (aiStack_58[iVar4] != 0) {
      uVar9 = *(uint *)(aiStack_58[iVar4] + 4);
      goto LAB_00080b88;
    }
    iVar4 = DAT_00080c6c + 0x80b7a;
    uVar5 = 0x188;
    iVar8 = DAT_00080c70 + 0x80b7e;
  }
  __android_log_print(6,iVar4,iVar8,"m_manageLongExposureFrameHoldList",uVar5);
  uVar9 = 0;
LAB_00080b88:
  if ((iVar3 - 1U < uVar9) && (*(int *)(this + 0xb8) <= iVar2)) {
    uVar5 = ExynosCameraGraphicBufferAllocator::getGrallocUsage
                      ((ExynosCameraGraphicBufferAllocator *)param_1);
    uVar6 = ExynosCameraList<unsigned_int>::getSizeOfProcessQ
                      ((ExynosCameraList<unsigned_int> *)(this + 0x68));
    __android_log_print(4,DAT_00080c7c + 0x80bfc,DAT_00080c80 + 0x80bf6,
                        "m_manageLongExposureFrameHoldList",399,iVar3,uVar9,uVar5,uVar6);
    m_pushQ(this,(ExynosCameraList *)(this + 0x68),param_1,true);
    *(int *)(this + 0xb8) = *(int *)(this + 0xb8) + 1;
  }
  else {
    uVar5 = ExynosCameraGraphicBufferAllocator::getGrallocUsage
                      ((ExynosCameraGraphicBufferAllocator *)param_1);
    __android_log_print(4,DAT_00080c84 + 0x80bb6,DAT_00080c88 + 0x80bae,
                        "m_manageLongExposureFrameHoldList",0x197,iVar3,uVar9,uVar5);
    m_LockedFrameComplete(this,param_1,param_2,param_3,param_4);
  }
  iVar1 = **(int **)(DAT_00080c8c + 0x80c1e) - iVar1;
  if (iVar1 != 0) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(iVar1);
  }
  return;
}


