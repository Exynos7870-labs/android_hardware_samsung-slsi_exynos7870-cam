/* Function: m_sendZSLCaptureResult   @   0009a174 */
/* Signature: undefined __stdcall m_sendZSLCaptureResult(ExynosCameraFrame * param_1, uint param_2, bool param_3) */

/* android::ExynosCamera3::m_sendZSLCaptureResult(android::ExynosCameraFrame*, unsigned int, bool)
    */

void android::ExynosCamera3::m_sendZSLCaptureResult
               (ExynosCameraFrame *param_1,uint param_2,bool param_3)

{
  int iVar1;
  uint uVar2;
  int *piVar3;
  int iVar4;
  undefined4 uVar5;
  ExynosCameraRequestManager *pEVar6;
  undefined4 uVar7;
  undefined4 *puVar8;
  int *local_50;
  int *local_4c;
  uint local_48;
  int *local_44;
  undefined1 auStack_40 [4];
  undefined4 local_3c;
  undefined4 local_38;
  undefined4 local_34;
  undefined4 local_30;
  ExynosCameraStream *local_2c;
  int local_28;
  
  local_28 = **(int **)(DAT_0009a380 + 0x9a186);
  local_2c = (ExynosCameraStream *)0x0;
  local_48 = 0;
  local_44 = (int *)0x0;
  iVar1 = ExynosCameraStreamManager::getStream
                    (*(ExynosCameraStreamManager **)(param_1 + 0x10),6,&local_2c);
  if (iVar1 < 0) {
    uVar5 = *(undefined4 *)(param_1 + 0x88);
    iVar1 = DAT_0009a3ac + 0x9a32e;
    uVar7 = 0xcb9;
    iVar4 = DAT_0009a3b0 + 0x9a332;
  }
  else {
    iVar1 = (**(code **)(*(int *)local_2c + 0x1c))(local_2c,auStack_40);
    if (iVar1 < 0) {
      uVar5 = *(undefined4 *)(param_1 + 0x88);
      uVar7 = 0xcc1;
      iVar1 = DAT_0009a3a4 + 0x9a34e;
      iVar4 = DAT_0009a3a8 + 0x9a350;
    }
    else {
      pEVar6 = *(ExynosCameraRequestManager **)(param_1 + 4);
      uVar2 = ExynosCameraGraphicBufferAllocator::getGrallocUsage
                        ((ExynosCameraGraphicBufferAllocator *)param_2);
      piVar3 = (int *)ExynosCameraRequestManager::getServiceRequest(pEVar6,uVar2);
      iVar1 = (**(code **)(*piVar3 + 0x5c))(piVar3);
      iVar4 = (**(code **)(*piVar3 + 0x60))(piVar3);
      if (iVar1 != 0) {
        puVar8 = (undefined4 *)(iVar4 + 4);
        do {
          local_2c = *(ExynosCameraStream **)(puVar8[-1] + 0x18);
          (**(code **)(*(int *)local_2c + 0x24))(local_2c,&local_48);
          iVar4 = (int)((longlong)(int)local_48 * -0x6db6db6d + ((ulonglong)local_48 << 0x20) >>
                       0x20);
          if (local_48 + ((iVar4 >> 2) - (iVar4 >> 0x1f)) * -7 == 6) {
            local_3c = *puVar8;
          }
          puVar8 = puVar8 + 5;
          iVar1 = iVar1 + -1;
        } while (iVar1 != 0);
      }
      local_34 = 0xffffffff;
      local_38 = 0;
      local_30 = 0xffffffff;
      uVar7 = *(undefined4 *)(param_1 + 4);
      uVar5 = ExynosCameraGraphicBufferAllocator::getGrallocUsage
                        ((ExynosCameraGraphicBufferAllocator *)param_2);
      ExynosCameraRequestManager::createResultRequest((sp *)&local_4c,uVar7,uVar5,1,0,0);
      sp<android::ExynosCameraRequestResult>::operator=
                ((sp<android::ExynosCameraRequestResult> *)&local_44,(sp *)&local_4c);
      if (local_4c != (int *)0x0) {
        android::RefBase::decStrong((void *)((int)local_4c + *(int *)(*local_4c + -0xc)));
      }
      (**(code **)(*local_44 + 0x24))(local_44,auStack_40);
      ExynosCameraRequestManager::callbackSequencerLock
                (*(ExynosCameraRequestManager **)(param_1 + 4));
      (**(code **)(*piVar3 + 0x8c))(piVar3);
      pEVar6 = *(ExynosCameraRequestManager **)(param_1 + 4);
      local_50 = local_44;
      if (local_44 != (int *)0x0) {
        android::RefBase::incStrong((void *)((int)local_44 + *(int *)(*local_44 + -0xc)));
      }
      ExynosCameraRequestManager::callbackRequest(pEVar6,&local_50);
      if (local_50 != (int *)0x0) {
        android::RefBase::decStrong((void *)((int)local_50 + *(int *)(*local_50 + -0xc)));
      }
      ExynosCameraRequestManager::callbackSequencerUnlock
                (*(ExynosCameraRequestManager **)(param_1 + 4));
      uVar5 = *(undefined4 *)(param_1 + 0x88);
      (**(code **)(*piVar3 + 8))(piVar3);
      (**(code **)(*piVar3 + 0x5c))(piVar3);
      (**(code **)(*piVar3 + 0x94))(piVar3);
      uVar7 = 0xce8;
      iVar1 = DAT_0009a39c + 0x9a312;
      iVar4 = DAT_0009a3a0 + 0x9a314;
    }
  }
  __android_log_print(6,iVar1,iVar4,uVar5,param_1 + 0x8c,"m_sendZSLCaptureResult",uVar7);
  if (local_44 != (int *)0x0) {
    android::RefBase::decStrong((void *)((int)local_44 + *(int *)(*local_44 + -0xc)));
  }
  iVar1 = **(int **)(DAT_0009a3b4 + 0x9a36e) - local_28;
  if (iVar1 == 0) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(iVar1);
}


