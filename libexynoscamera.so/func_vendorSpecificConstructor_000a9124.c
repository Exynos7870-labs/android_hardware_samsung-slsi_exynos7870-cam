/* Function: vendorSpecificConstructor   @   000a9124 */
/* Signature: undefined __stdcall vendorSpecificConstructor(int param_1, camera_device * param_2) */

/* android::ExynosCamera::vendorSpecificConstructor(int, camera_device*) */

void android::ExynosCamera::vendorSpecificConstructor(int param_1,camera_device *param_2)

{
  Thread *pTVar1;
  int *piVar2;
  int iVar3;
  ExynosCameraList<android::ExynosCameraFrame*> *pEVar4;
  ExynosCameraActivitySpecialCapture *this;
  SecCameraPreviewFrameScheduler *this_00;
  undefined4 uVar5;
  int iVar6;
  char *pcVar7;
  undefined4 uVar8;
  
  pTVar1 = operator_new(0x44);
  android::RefBase::RefBase((RefBase *)(pTVar1 + 0x3c));
  android::Thread::Thread(pTVar1,(bool)((char)*(undefined4 *)(DAT_000a92dc + 0xa9144) + '\x04'));
  iVar6 = DAT_000a92e4;
  piVar2 = (int *)(DAT_000a92e0 + 0xa9156);
  pTVar1[0x38] = (Thread)0x0;
  iVar3 = *piVar2;
  uVar5 = *(undefined4 *)(iVar6 + 0xa915c);
  *(int *)(pTVar1 + 0x3c) = iVar3 + 0x50;
  *(int *)pTVar1 = iVar3 + 0xc;
  *(int *)(pTVar1 + 0x24) = param_1;
  *(char **)(pTVar1 + 0x28) = "uniPluginThread";
  *(undefined4 *)(pTVar1 + 0x2c) = uVar5;
  *(undefined4 *)(pTVar1 + 0x30) = 0;
  *(undefined4 *)(pTVar1 + 0x34) = 0;
  sp<ExynosCameraThread<android::ExynosCameraMCPipe>>::operator=
            ((sp<ExynosCameraThread<android::ExynosCameraMCPipe>> *)(param_1 + 0xb18),
             (ExynosCameraThread *)pTVar1);
  if (*(int **)(param_1 + 0xb18) == (int *)0x0) {
    uVar8 = *(undefined4 *)(param_1 + 0x68);
    pcVar7 = "[CAM_ID(%d)][%s]-failed the m_uniPluginThread";
    iVar6 = DAT_000a9328 + 0xa91ac;
    uVar5 = 6;
  }
  else {
    (**(code **)(**(int **)(param_1 + 0xb18) + 0x1c))();
    uVar8 = *(undefined4 *)(param_1 + 0x68);
    pcVar7 = "[CAM_ID(%d)][%s]- uniPluginThread starts";
    iVar6 = DAT_000a92f8 + 0xa919c;
    uVar5 = 3;
  }
  __android_log_print(uVar5,iVar6,pcVar7,uVar8,param_1 + 0x78);
  m_createInternalBufferManager((ExynosCameraBufferManager **)param_1,(char *)(param_1 + 0x558));
  pEVar4 = operator_new(0x30);
  iVar6 = ExynosCameraList<android::ExynosCameraFrame*>::ExynosCameraList(pEVar4);
  *(int *)(param_1 + 0x5b0) = iVar6;
  *(undefined4 *)(iVar6 + 0x20) = 2000000000;
  *(undefined4 *)(iVar6 + 0x24) = 0;
  *(undefined2 *)(param_1 + 0x5cb) = 0;
  *(undefined4 *)(param_1 + 0xa0c) = 0;
  *(undefined4 *)(param_1 + 0xa9c) = 0;
  pEVar4 = operator_new(0x30);
  uVar5 = ExynosCameraList<android::ExynosCameraFrame*>::ExynosCameraList(pEVar4);
  *(undefined4 *)(param_1 + 0xafc) = uVar5;
  *(undefined4 *)(param_1 + 0xb00) = 0xffffffff;
  *(undefined4 *)(param_1 + 0xabc) = 0;
  *(undefined4 *)(param_1 + 0xac0) = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  *(undefined4 *)(param_1 + 0xac4) = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  *(undefined4 *)(param_1 + 0xac8) = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  iVar6 = getCameraId((ExynosCamera *)param_1);
  uVar5 = 0x10;
  if (iVar6 == 0) {
    uVar5 = 0x20;
  }
  *(undefined4 *)(param_1 + 0x9f8) = uVar5;
  this = (ExynosCameraActivitySpecialCapture *)
         ExynosCameraBufferManager::getAllocatedBufferCount
                   (*(ExynosCameraBufferManager **)(param_1 + 0x5c));
  ExynosCameraActivitySpecialCapture::resetOISCaptureFcount(this);
  *(undefined1 *)(param_1 + 0x58) = 0;
  this_00 = operator_new(0x60);
  SecCameraPreviewFrameScheduler::SecCameraPreviewFrameScheduler(this_00,0);
  sp<android::GraphicBuffer>::operator=
            ((sp<android::GraphicBuffer> *)(param_1 + 0xb58),(GraphicBuffer *)this_00);
  pTVar1 = operator_new(0x44);
  android::RefBase::RefBase((RefBase *)(pTVar1 + 0x3c));
  android::Thread::Thread(pTVar1,(bool)((char)*(undefined4 *)(DAT_000a9360 + 0xa925c) + '\x04'));
  iVar6 = DAT_000a9368;
  piVar2 = (int *)(DAT_000a9364 + 0xa926c);
  pTVar1[0x38] = (Thread)0x0;
  iVar3 = *piVar2;
  uVar5 = *(undefined4 *)(iVar6 + 0xa9272);
  *(int *)(pTVar1 + 0x3c) = iVar3 + 0x50;
  *(int *)pTVar1 = iVar3 + 0xc;
  iVar6 = DAT_000a936c;
  *(int *)(pTVar1 + 0x24) = param_1;
  *(undefined4 *)(pTVar1 + 0x2c) = uVar5;
  *(undefined4 *)(pTVar1 + 0x30) = 0;
  *(int *)(pTVar1 + 0x28) = iVar6 + 0xa9286;
  *(undefined4 *)(pTVar1 + 0x34) = 0;
  sp<ExynosCameraThread<android::ExynosCameraMCPipe>>::operator=
            ((sp<ExynosCameraThread<android::ExynosCameraMCPipe>> *)(param_1 + 0x9f4),
             (ExynosCameraThread *)pTVar1);
  __android_log_print(3,DAT_000a938c + 0xa92a2,DAT_000a9390 + 0xa92a8,
                      *(undefined4 *)(param_1 + 0x68),param_1 + 0x78,"vendorSpecificConstructor");
  __strncpy_chk2(param_1 + 0x178,&DAT_000a9394,5,5,5);
  __strncpy_chk2(param_1 + 0x17d,&DAT_000a9394,5,5,5);
  *(undefined4 *)(param_1 + 0xb88) = 0xffffffff;
  return;
}


