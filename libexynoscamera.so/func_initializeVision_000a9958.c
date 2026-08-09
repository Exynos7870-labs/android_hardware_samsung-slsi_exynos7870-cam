/* Function: initializeVision   @   000a9958 */
/* Signature: undefined __thiscall initializeVision(ExynosCamera * this) */

/* android::ExynosCamera::initializeVision() */

void __thiscall android::ExynosCamera::initializeVision(ExynosCamera *this)

{
  Thread *pTVar1;
  int *piVar2;
  int iVar3;
  ExynosCamera1Parameters *this_00;
  ExynosCameraList<android::ExynosCameraFrame*> *this_01;
  int iVar4;
  uint uVar5;
  undefined4 uVar6;
  int iVar7;
  ExynosCamera *pEVar8;
  
  iVar7 = DAT_000a9b2c + 0xa996e;
  pEVar8 = this + 0x78;
  __android_log_print(4,iVar7,DAT_000a9b30 + 0xa997c,*(undefined4 *)(this + 0x68),pEVar8,
                      "initializeVision",399);
  pTVar1 = operator_new(0x44);
  android::RefBase::RefBase((RefBase *)(pTVar1 + 0x3c));
  android::Thread::Thread(pTVar1,(bool)((char)*(undefined4 *)(DAT_000a9b34 + 0xa999c) + '\x04'));
  iVar4 = DAT_000a9b3c;
  piVar2 = (int *)(DAT_000a9b38 + 0xa99b2);
  pTVar1[0x38] = (Thread)0x0;
  iVar3 = *piVar2;
  uVar6 = *(undefined4 *)(iVar4 + 0xa99b8);
  *(int *)(pTVar1 + 0x3c) = iVar3 + 0x50;
  *(int *)pTVar1 = iVar3 + 0xc;
  *(ExynosCamera **)(pTVar1 + 0x24) = this;
  *(char **)(pTVar1 + 0x28) = "mainThreadQSetupFLITE";
  *(undefined4 *)(pTVar1 + 0x2c) = uVar6;
  *(undefined4 *)(pTVar1 + 0x30) = 0;
  *(undefined4 *)(pTVar1 + 0x34) = 0xfffffff8;
  sp<ExynosCameraThread<android::ExynosCameraMCPipe>>::operator=
            ((sp<ExynosCameraThread<android::ExynosCameraMCPipe>> *)(this + 0x238),
             (ExynosCameraThread *)pTVar1);
  this_00 = operator_new(0x84a0);
  uVar6 = ExynosCamera1Parameters::ExynosCamera1Parameters
                    (this_00,*(int *)(this + 0x6c),(bool)this[0x59],0);
  *(undefined4 *)(this + 0x2c) = uVar6;
  __android_log_print(3,iVar7,"[CAM_ID(%d)][%s]-DEBUG(%s):Parameters(Id=%d) created",
                      *(undefined4 *)(this + 0x68),pEVar8,"initializeVision",
                      *(undefined4 *)(this + 0x6c));
  *(undefined4 *)(this + 0x60) = 0;
  *(undefined4 *)(this + 0x38) = 0;
  *(undefined4 *)(this + 0x3c) = 0;
  *(undefined4 *)(this + 0x348) = 0;
  m_createInternalBufferManager((ExynosCameraBufferManager **)this,(char *)(this + 0x4c8));
  m_createInternalBufferManager((ExynosCameraBufferManager **)this,(char *)(this + 0x314));
  this_01 = operator_new(0x30);
  iVar4 = ExynosCameraList<android::ExynosCameraFrame*>::ExynosCameraList(this_01);
  *(int *)(this + 0x1bc) = iVar4;
  *(undefined4 *)(iVar4 + 0x20) = 2000000000;
  *(undefined4 *)(iVar4 + 0x24) = 0;
  uVar5 = ion_open();
  *(uint *)(this + 0xb10) = uVar5;
  if (0x7fffffff < uVar5) {
    __android_log_print(6,DAT_000a9bac + 0xa9a5c,DAT_000a9bb0 + 0xa9a5e,"initializeVision");
    *(undefined4 *)(this + 0xb10) = 0xffffffff;
  }
  this[0x54] = (ExynosCamera)0x0;
  this[0xadc] = (ExynosCamera)0x0;
  *(undefined4 *)(this + 0x50) = 0;
  *(undefined4 *)(this + 400) = 0;
  *(undefined4 *)(this + 0x330) = 0;
  *(undefined4 *)(this + 0xae0) = 0;
  *(undefined4 *)(this + 0xb08) = 0;
  *(undefined4 *)(this + 0xb0c) = 0;
  m_setConfigInform(this);
  m_setFrameManager(this);
  pTVar1 = operator_new(0x44);
  android::RefBase::RefBase((RefBase *)(pTVar1 + 0x3c));
  android::Thread::Thread(pTVar1,(bool)((char)*(undefined4 *)(DAT_000a9bb4 + 0xa9aaa) + '\x04'));
  iVar4 = DAT_000a9bbc;
  piVar2 = (int *)(DAT_000a9bb8 + 0xa9aba);
  pTVar1[0x38] = (Thread)0x0;
  iVar3 = *piVar2;
  uVar6 = *(undefined4 *)(iVar4 + 0xa9ac0);
  *(int *)(pTVar1 + 0x3c) = iVar3 + 0x50;
  *(int *)pTVar1 = iVar3 + 0xc;
  *(ExynosCamera **)(pTVar1 + 0x24) = this;
  *(char **)(pTVar1 + 0x28) = "VisionThread";
  *(undefined4 *)(pTVar1 + 0x2c) = uVar6;
  *(undefined4 *)(pTVar1 + 0x30) = 0;
  *(undefined4 *)(pTVar1 + 0x34) = 0xfffffff8;
  sp<ExynosCameraThread<android::ExynosCameraMCPipe>>::operator=
            ((sp<ExynosCameraThread<android::ExynosCameraMCPipe>> *)(this + 0xb04),
             (ExynosCameraThread *)pTVar1);
  iVar4 = DAT_000a9bd0 + 0xa9af0;
  __android_log_print(3,iVar4,DAT_000a9bd4 + 0xa9af2,*(undefined4 *)(this + 0x68),pEVar8,
                      "initializeVision");
  __android_log_print(4,iVar4,DAT_000a9bd8 + 0xa9b0c,*(undefined4 *)(this + 0x68),pEVar8,
                      "initializeVision",0x1c8);
  return;
}


