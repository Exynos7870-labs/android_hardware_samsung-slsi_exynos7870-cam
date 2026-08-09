/* Function: m_sendRawCaptureResult   @   00099f20 */
/* Signature: undefined __thiscall m_sendRawCaptureResult(ExynosCamera3 * this, ExynosCameraFrame * param_1, uint param_2, bool param_3) */

/* android::ExynosCamera3::m_sendRawCaptureResult(android::ExynosCameraFrame*, unsigned int, bool)
    */

void __thiscall
android::ExynosCamera3::m_sendRawCaptureResult
          (ExynosCamera3 *this,ExynosCameraFrame *param_1,uint param_2,bool param_3)

{
  int iVar1;
  uint uVar2;
  int *piVar3;
  undefined4 uVar4;
  char *pcVar5;
  ExynosCameraRequestManager *pEVar6;
  undefined4 uVar7;
  int *local_b8;
  int *local_b4;
  int *local_b0;
  undefined1 auStack_ac [4];
  undefined1 auStack_a8 [4];
  undefined4 local_a4;
  undefined4 local_a0;
  undefined4 local_9c;
  ExynosCameraStream *local_98;
  undefined4 local_94 [29];
  int local_20;
  
  local_20 = **(int **)(DAT_0009a108 + 0x99f32);
  local_98 = (ExynosCameraStream *)0x0;
  ExynosCameraBuffer::ExynosCameraBuffer((ExynosCameraBuffer *)local_94);
  local_b0 = (int *)0x0;
  iVar1 = ExynosCameraStreamManager::getStream
                    (*(ExynosCameraStreamManager **)(this + 0x10),0,&local_98);
  if (iVar1 < 0) {
    uVar4 = 0xc5e;
    iVar1 = DAT_0009a168 + 0x99f8a;
    pcVar5 = (char *)(DAT_0009a16c + 0x99f8c);
  }
  else {
    iVar1 = (**(code **)(*(int *)local_98 + 0x1c))(local_98,auStack_ac);
    if (iVar1 < 0) {
      uVar4 = 0xc66;
      iVar1 = DAT_0009a160 + 0x99f9a;
      pcVar5 = (char *)(DAT_0009a164 + 0x99f9c);
    }
    else {
      if (param_3) {
        iVar1 = ExynosCameraFrame::getSrcBuffer(param_1,param_2,(ExynosCameraBuffer *)local_94);
      }
      else {
        iVar1 = ExynosCameraFrame::getDstBuffer(param_1,param_2,(ExynosCameraBuffer *)local_94,0);
      }
      if (iVar1 < 0) {
        ExynosCameraGraphicBufferAllocator::getGrallocUsage
                  ((ExynosCameraGraphicBufferAllocator *)param_1);
        uVar4 = 0xc71;
        pcVar5 = (char *)(DAT_0009a15c + 0x9a0bc);
        iVar1 = DAT_0009a158 + 0x9a0c4;
      }
      else {
        iVar1 = (**(code **)(**(int **)(this + 0x74) + 0x14))
                          (*(int **)(this + 0x74),auStack_a8,local_94[0]);
        if (iVar1 < 0) {
          pcVar5 = "ERR(%s[%d]):Buffer index error(%d)!!";
          uVar4 = 0xc79;
          iVar1 = DAT_0009a12c + 0x9a0d6;
        }
        else {
          local_a0 = 0xffffffff;
          local_a4 = 0;
          local_9c = 0xffffffff;
          pEVar6 = *(ExynosCameraRequestManager **)(this + 4);
          uVar2 = ExynosCameraGraphicBufferAllocator::getGrallocUsage
                            ((ExynosCameraGraphicBufferAllocator *)param_1);
          piVar3 = (int *)ExynosCameraRequestManager::getServiceRequest(pEVar6,uVar2);
          uVar7 = *(undefined4 *)(this + 4);
          uVar4 = ExynosCameraGraphicBufferAllocator::getGrallocUsage
                            ((ExynosCameraGraphicBufferAllocator *)param_1);
          ExynosCameraRequestManager::createResultRequest((sp *)&local_b4,uVar7,uVar4,1,0,0);
          sp<android::ExynosCameraRequestResult>::operator=
                    ((sp<android::ExynosCameraRequestResult> *)&local_b0,(sp *)&local_b4);
          if (local_b4 != (int *)0x0) {
            android::RefBase::decStrong((void *)((int)local_b4 + *(int *)(*local_b4 + -0xc)));
          }
          (**(code **)(*local_b0 + 0x24))(local_b0,auStack_ac);
          ExynosCameraRequestManager::callbackSequencerLock
                    (*(ExynosCameraRequestManager **)(this + 4));
          (**(code **)(*piVar3 + 0x8c))(piVar3);
          pEVar6 = *(ExynosCameraRequestManager **)(this + 4);
          local_b8 = local_b0;
          if (local_b0 != (int *)0x0) {
            android::RefBase::incStrong((void *)((int)local_b0 + *(int *)(*local_b0 + -0xc)));
          }
          ExynosCameraRequestManager::callbackRequest(pEVar6,&local_b8);
          if (local_b8 != (int *)0x0) {
            android::RefBase::decStrong((void *)((int)local_b8 + *(int *)(*local_b8 + -0xc)));
          }
          ExynosCameraRequestManager::callbackSequencerUnlock
                    (*(ExynosCameraRequestManager **)(this + 4));
          (**(code **)(*piVar3 + 8))(piVar3);
          (**(code **)(*piVar3 + 0x5c))(piVar3);
          (**(code **)(*piVar3 + 0x94))(piVar3);
          uVar4 = 0xc9b;
          pcVar5 = (char *)(DAT_0009a110 + 0x9a0a4);
          iVar1 = DAT_0009a10c + 0x9a0a8;
        }
      }
    }
  }
  __android_log_print(6,iVar1,pcVar5,"m_sendRawCaptureResult",uVar4);
  if (local_b0 != (int *)0x0) {
    android::RefBase::decStrong((void *)((int)local_b0 + *(int *)(*local_b0 + -0xc)));
  }
  iVar1 = **(int **)(DAT_0009a170 + 0x9a0f6) - local_20;
  if (iVar1 != 0) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(iVar1);
  }
  return;
}


