/* Function: m_duplicateBufferThreadFunc   @   00091b3c */
/* Signature: undefined __thiscall m_duplicateBufferThreadFunc(ExynosCamera3 * this) */

/* android::ExynosCamera3::m_duplicateBufferThreadFunc() */

void __thiscall android::ExynosCamera3::m_duplicateBufferThreadFunc(ExynosCamera3 *this)

{
  ExynosCameraGraphicBufferAllocator EVar1;
  ExynosCameraGraphicBufferAllocator EVar2;
  int iVar3;
  uint uVar4;
  int *piVar5;
  int iVar6;
  undefined4 uVar7;
  uint uVar8;
  ExynosCameraRequestManager *pEVar9;
  undefined4 uVar10;
  int *local_130;
  int *local_12c;
  int *local_128;
  int *local_124;
  undefined1 auStack_120 [4];
  undefined1 auStack_11c [4];
  undefined4 local_118;
  undefined4 local_114;
  undefined4 local_110;
  ExynosCameraStream *local_10c;
  ExynosCameraFrame *local_108;
  undefined4 local_104 [29];
  int local_90 [29];
  int local_1c;
  
  local_1c = **(int **)(DAT_00091e28 + 0x91b4c);
  local_108 = (ExynosCameraFrame *)0x0;
  ExynosCameraBuffer::ExynosCameraBuffer((ExynosCameraBuffer *)local_90);
  ExynosCameraBuffer::ExynosCameraBuffer((ExynosCameraBuffer *)local_104);
  local_10c = (ExynosCameraStream *)0x0;
  local_128 = (int *)0x0;
  local_124 = (int *)0x0;
  iVar3 = ExynosCameraList<android::ExynosCameraFrame*>::waitAndPopProcessQ
                    (*(ExynosCameraList<android::ExynosCameraFrame*> **)(this + 0x248),&local_108);
  if (iVar3 < 0) {
    if (iVar3 == -0x6e) {
      __android_log_print(5,DAT_00091e80 + 0x91c18,DAT_00091e84 + 0x91c1a,
                          *(undefined4 *)(this + 0x88),this + 0x8c,"m_duplicateBufferThreadFunc",
                          0x1acb);
    }
    else {
      __android_log_print(6,DAT_00091e78 + 0x91c56,DAT_00091e7c + 0x91c58,
                          *(undefined4 *)(this + 0x88),this + 0x8c,"m_duplicateBufferThreadFunc",
                          0x1acd,iVar3);
    }
    goto LAB_00091cd4;
  }
  if (local_108 == (ExynosCameraFrame *)0x0) {
    uVar7 = *(undefined4 *)(this + 0x88);
    iVar3 = DAT_00091e70 + 0x91c3a;
    uVar10 = 0x1ad4;
    iVar6 = DAT_00091e74 + 0x91c3e;
LAB_00091cb8:
    __android_log_print(6,iVar3,iVar6,uVar7,this + 0x8c,"m_duplicateBufferThreadFunc",uVar10);
  }
  else {
    uVar8 = *(uint *)(local_108 + 0x831c);
    iVar3 = ExynosCameraStreamManager::getStream
                      (*(ExynosCameraStreamManager **)(this + 0x10),*(int *)(local_108 + 0x8318),
                       &local_10c);
    if (iVar3 < 0) {
      uVar7 = *(undefined4 *)(this + 0x88);
      uVar10 = 0x1adf;
      iVar3 = DAT_00091e68 + 0x91c78;
      iVar6 = DAT_00091e6c + 0x91c7a;
      goto LAB_00091cb8;
    }
    iVar3 = (**(code **)(*(int *)local_10c + 0x1c))(local_10c,auStack_120);
    if (iVar3 < 0) {
      uVar7 = *(undefined4 *)(this + 0x88);
      uVar10 = 0x1ae5;
      iVar3 = DAT_00091e60 + 0x91c96;
      iVar6 = DAT_00091e64 + 0x91c98;
      goto LAB_00091cb8;
    }
    (**(code **)(*(int *)local_10c + 0x5c))(local_10c,&local_128);
    iVar3 = ExynosCameraFrame::getDstBuffer(local_108,uVar8,(ExynosCameraBuffer *)local_104,0);
    if (iVar3 < 0) {
      uVar7 = *(undefined4 *)(this + 0x88);
      uVar10 = 0x1aee;
      iVar3 = DAT_00091e58 + 0x91cb8;
      iVar6 = DAT_00091e5c + 0x91cba;
      goto LAB_00091cb8;
    }
    iVar3 = (**(code **)(*local_128 + 0x14))(local_128,auStack_11c,local_104[0]);
    if (iVar3 != 0) {
      uVar7 = *(undefined4 *)(this + 0x88);
      uVar10 = 0x1af4;
      iVar6 = DAT_00091e4c + 0x91bf2;
      iVar3 = DAT_00091e48 + 0x91bf6;
      goto LAB_00091cb8;
    }
    local_114 = 0xffffffff;
    local_118 = 0;
    local_110 = 0xffffffff;
    pEVar9 = *(ExynosCameraRequestManager **)(this + 4);
    uVar4 = ExynosCameraGraphicBufferAllocator::getGrallocUsage
                      ((ExynosCameraGraphicBufferAllocator *)local_108);
    piVar5 = (int *)ExynosCameraRequestManager::getServiceRequest(pEVar9,uVar4);
    uVar10 = *(undefined4 *)(this + 4);
    uVar7 = ExynosCameraGraphicBufferAllocator::getGrallocUsage
                      ((ExynosCameraGraphicBufferAllocator *)local_108);
    ExynosCameraRequestManager::createResultRequest((sp *)&local_12c,uVar10,uVar7,1,0,0);
    sp<android::ExynosCameraRequestResult>::operator=
              ((sp<android::ExynosCameraRequestResult> *)&local_124,(sp *)&local_12c);
    if (local_12c != (int *)0x0) {
      android::RefBase::decStrong((void *)((int)local_12c + *(int *)(*local_12c + -0xc)));
    }
    (**(code **)(*local_124 + 0x24))(local_124,auStack_120);
    ExynosCameraRequestManager::callbackSequencerLock(*(ExynosCameraRequestManager **)(this + 4));
    (**(code **)(*piVar5 + 0x8c))(piVar5);
    (**(code **)(*piVar5 + 0x98))(piVar5);
    iVar3 = (**(code **)(*piVar5 + 0x5c))(piVar5);
    EVar1 = *(ExynosCameraGraphicBufferAllocator *)(local_108 + 0x8304);
    EVar2 = *(ExynosCameraGraphicBufferAllocator *)(local_108 + 0x8308);
    iVar6 = (**(code **)(*piVar5 + 0xa0))(piVar5);
    if (((((iVar3 - ((byte)EVar1 & 1)) - ((byte)EVar2 & 1) == iVar6) &&
         (ExynosCameraFrame::getSrcBuffer(local_108,uVar8,(ExynosCameraBuffer *)local_90),
         -1 < local_90[0])) &&
        (*(ExynosCameraBufferManager **)(this + 0x54) != (ExynosCameraBufferManager *)0x0)) &&
       (uVar8 = ExynosCameraBufferManager::putBuffer
                          (*(ExynosCameraBufferManager **)(this + 0x54),local_90[0],0),
       0x7fffffff < uVar8)) {
      __android_log_print(6,DAT_00091e50 + 0x91de8,DAT_00091e54 + 0x91dea,
                          *(undefined4 *)(this + 0x88),this + 0x8c,"m_duplicateBufferThreadFunc",
                          0x1b1c);
    }
    pEVar9 = *(ExynosCameraRequestManager **)(this + 4);
    local_130 = local_124;
    if (local_124 != (int *)0x0) {
      android::RefBase::incStrong((void *)((int)local_124 + *(int *)(*local_124 + -0xc)));
    }
    ExynosCameraRequestManager::callbackRequest(pEVar9,&local_130);
    if (local_130 != (int *)0x0) {
      android::RefBase::decStrong((void *)((int)local_130 + *(int *)(*local_130 + -0xc)));
    }
    ExynosCameraRequestManager::callbackSequencerUnlock(*(ExynosCameraRequestManager **)(this + 4));
  }
  if (local_108 != (ExynosCameraFrame *)0x0) {
    ExynosCameraFrame::decRef(local_108);
    ExynosCameraFrameManager::deleteFrame(*(ExynosCameraFrameManager **)(this + 0x1b8),local_108);
    local_108 = (ExynosCameraFrame *)0x0;
  }
LAB_00091cd4:
  if (local_124 != (int *)0x0) {
    android::RefBase::decStrong((void *)((int)local_124 + *(int *)(*local_124 + -0xc)));
  }
  iVar3 = **(int **)(DAT_00091e88 + 0x91cee) - local_1c;
  if (iVar3 != 0) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(iVar3);
  }
  return;
}


