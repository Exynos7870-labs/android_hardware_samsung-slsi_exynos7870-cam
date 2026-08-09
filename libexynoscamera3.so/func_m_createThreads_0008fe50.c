/* Function: m_createThreads   @   0008fe50 */
/* Signature: undefined __thiscall m_createThreads(ExynosCamera3 * this) */

/* android::ExynosCamera3::m_createThreads() */

void __thiscall android::ExynosCamera3::m_createThreads(ExynosCamera3 *this)

{
  Thread *pTVar1;
  int *piVar2;
  int iVar3;
  bool bVar4;
  undefined4 uVar5;
  int iVar6;
  ExynosCamera3 *pEVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  
  pTVar1 = operator_new(0x44);
  android::RefBase::RefBase((RefBase *)(pTVar1 + 0x3c));
  bVar4 = (bool)((char)*(undefined4 *)(DAT_00090498 + 0x8fe72) + '\x04');
  android::Thread::Thread(pTVar1,bVar4);
  iVar6 = DAT_000904a0;
  piVar2 = (int *)(DAT_0009049c + 0x8fe8e);
  pTVar1[0x38] = (Thread)0x0;
  uVar5 = *(undefined4 *)(iVar6 + 0x8fe94);
  iVar9 = *piVar2 + 0x50;
  iVar3 = *piVar2 + 0xc;
  *(int *)(pTVar1 + 0x3c) = iVar9;
  *(int *)pTVar1 = iVar3;
  iVar6 = DAT_000904a4;
  *(ExynosCamera3 **)(pTVar1 + 0x24) = this;
  *(undefined4 *)(pTVar1 + 0x2c) = uVar5;
  *(undefined4 *)(pTVar1 + 0x30) = 0;
  *(int *)(pTVar1 + 0x28) = iVar6 + 0x8feae;
  *(undefined4 *)(pTVar1 + 0x34) = 0;
  sp<ExynosCameraThread<android::ExynosCameraMCPipe>>::operator=
            ((sp<ExynosCameraThread<android::ExynosCameraMCPipe>> *)(this + 0x274),
             (ExynosCameraThread *)pTVar1);
  pEVar7 = this + 0x8c;
  __android_log_print(3,DAT_000904ac + 0x8fee2,DAT_000904b0 + 0x8fee6,*(undefined4 *)(this + 0x88),
                      pEVar7,DAT_000904a8 + 0x8fede,0x34b,DAT_000904a8 + 0x8fede);
  pTVar1 = operator_new(0x44);
  android::RefBase::RefBase((RefBase *)(pTVar1 + 0x3c));
  android::Thread::Thread(pTVar1,bVar4);
  *(undefined4 *)(pTVar1 + 0x2c) = *(undefined4 *)(DAT_000904b4 + 0x8ff10);
  *(int *)(pTVar1 + 0x28) = DAT_000904b8 + 0x8ff1a;
  pTVar1[0x38] = (Thread)0x0;
  *(int *)(pTVar1 + 0x3c) = iVar9;
  *(int *)pTVar1 = iVar3;
  *(ExynosCamera3 **)(pTVar1 + 0x24) = this;
  *(undefined4 *)(pTVar1 + 0x30) = 0;
  *(undefined4 *)(pTVar1 + 0x34) = 0;
  sp<ExynosCameraThread<android::ExynosCameraMCPipe>>::operator=
            ((sp<ExynosCameraThread<android::ExynosCameraMCPipe>> *)(this + 0x27c),
             (ExynosCameraThread *)pTVar1);
  __android_log_print(3,DAT_00090604 + 0x8ff58,DAT_000904bc + 0x8ff4c,*(undefined4 *)(this + 0x88),
                      pEVar7,DAT_000905f0 + 0x8ff44,0x34f);
  pTVar1 = operator_new(0x44);
  android::RefBase::RefBase((RefBase *)(pTVar1 + 0x3c));
  android::Thread::Thread(pTVar1,bVar4);
  *(undefined4 *)(pTVar1 + 0x2c) = *(undefined4 *)(DAT_000904c0 + 0x8ff7e);
  *(int *)(pTVar1 + 0x28) = DAT_000904c4 + 0x8ff88;
  pTVar1[0x38] = (Thread)0x0;
  *(int *)(pTVar1 + 0x3c) = iVar9;
  *(int *)pTVar1 = iVar3;
  *(ExynosCamera3 **)(pTVar1 + 0x24) = this;
  *(undefined4 *)(pTVar1 + 0x30) = 0;
  *(undefined4 *)(pTVar1 + 0x34) = 0;
  sp<ExynosCameraThread<android::ExynosCameraMCPipe>>::operator=
            ((sp<ExynosCameraThread<android::ExynosCameraMCPipe>> *)(this + 0x280),
             (ExynosCameraThread *)pTVar1);
  __android_log_print(3,DAT_00090608 + 0x8ffc6,DAT_000904c8 + 0x8ffba,*(undefined4 *)(this + 0x88),
                      pEVar7,DAT_00090620 + 0x8ffb2,0x352);
  pTVar1 = operator_new(0x44);
  android::RefBase::RefBase((RefBase *)(pTVar1 + 0x3c));
  android::Thread::Thread(pTVar1,bVar4);
  *(undefined4 *)(pTVar1 + 0x2c) = *(undefined4 *)(DAT_000904cc + 0x8fff0);
  *(int *)(pTVar1 + 0x28) = DAT_000904d0 + 0x8fffa;
  pTVar1[0x38] = (Thread)0x0;
  *(int *)(pTVar1 + 0x3c) = iVar9;
  *(int *)pTVar1 = iVar3;
  *(ExynosCamera3 **)(pTVar1 + 0x24) = this;
  *(undefined4 *)(pTVar1 + 0x30) = 0;
  *(undefined4 *)(pTVar1 + 0x34) = 0;
  sp<ExynosCameraThread<android::ExynosCameraMCPipe>>::operator=
            ((sp<ExynosCameraThread<android::ExynosCameraMCPipe>> *)(this + 0x288),
             (ExynosCameraThread *)pTVar1);
  iVar10 = DAT_000905fc + 0x90028;
  __android_log_print(3,DAT_0009060c + 0x90032,DAT_000904d4 + 0x9002e,*(undefined4 *)(this + 0x88),
                      pEVar7,iVar10,0x355);
  pTVar1 = operator_new(0x44);
  android::RefBase::RefBase((RefBase *)(pTVar1 + 0x3c));
  android::Thread::Thread(pTVar1,bVar4);
  *(undefined4 *)(pTVar1 + 0x2c) = *(undefined4 *)(DAT_000904d8 + 0x9005e);
  *(int *)(pTVar1 + 0x28) = DAT_000904dc + 0x90068;
  pTVar1[0x38] = (Thread)0x0;
  *(int *)(pTVar1 + 0x3c) = iVar9;
  *(int *)pTVar1 = iVar3;
  *(ExynosCamera3 **)(pTVar1 + 0x24) = this;
  *(undefined4 *)(pTVar1 + 0x30) = 0;
  *(undefined4 *)(pTVar1 + 0x34) = 0;
  sp<ExynosCameraThread<android::ExynosCameraMCPipe>>::operator=
            ((sp<ExynosCameraThread<android::ExynosCameraMCPipe>> *)(this + 0x28c),
             (ExynosCameraThread *)pTVar1);
  iVar6 = DAT_00090610 + 0x9009c;
  __android_log_print(3,iVar6,DAT_000904e0 + 0x90096,*(undefined4 *)(this + 0x88),pEVar7,iVar10,
                      0x358);
  pTVar1 = operator_new(0x44);
  android::RefBase::RefBase((RefBase *)(pTVar1 + 0x3c));
  android::Thread::Thread(pTVar1,bVar4);
  *(undefined4 *)(pTVar1 + 0x2c) = *(undefined4 *)(DAT_000904e4 + 0x900c8);
  *(int *)(pTVar1 + 0x28) = DAT_000904e8 + 0x900d2;
  pTVar1[0x38] = (Thread)0x0;
  *(int *)(pTVar1 + 0x3c) = iVar9;
  *(int *)pTVar1 = iVar3;
  *(ExynosCamera3 **)(pTVar1 + 0x24) = this;
  *(undefined4 *)(pTVar1 + 0x30) = 0;
  *(undefined4 *)(pTVar1 + 0x34) = 0;
  sp<ExynosCameraThread<android::ExynosCameraMCPipe>>::operator=
            ((sp<ExynosCameraThread<android::ExynosCameraMCPipe>> *)(this + 0x298),
             (ExynosCameraThread *)pTVar1);
  __android_log_print(3,iVar6,DAT_000904ec + 0x90104,*(undefined4 *)(this + 0x88),pEVar7,
                      DAT_000905dc + 0x90100,0x35b);
  pTVar1 = operator_new(0x44);
  android::RefBase::RefBase((RefBase *)(pTVar1 + 0x3c));
  android::Thread::Thread(pTVar1,bVar4);
  *(undefined4 *)(pTVar1 + 0x2c) = *(undefined4 *)(DAT_000904f0 + 0x90132);
  *(int *)(pTVar1 + 0x28) = DAT_000904f4 + 0x9013c;
  pTVar1[0x38] = (Thread)0x0;
  *(int *)(pTVar1 + 0x3c) = iVar9;
  *(int *)pTVar1 = iVar3;
  *(ExynosCamera3 **)(pTVar1 + 0x24) = this;
  *(undefined4 *)(pTVar1 + 0x30) = 0;
  *(undefined4 *)(pTVar1 + 0x34) = 0;
  sp<ExynosCameraThread<android::ExynosCameraMCPipe>>::operator=
            ((sp<ExynosCameraThread<android::ExynosCameraMCPipe>> *)(this + 0x29c),
             (ExynosCameraThread *)pTVar1);
  __android_log_print(3,iVar6,DAT_000904f8 + 0x9016c,*(undefined4 *)(this + 0x88),pEVar7,
                      DAT_000905e0 + 0x90168,0x35e);
  pTVar1 = operator_new(0x44);
  android::RefBase::RefBase((RefBase *)(pTVar1 + 0x3c));
  android::Thread::Thread(pTVar1,bVar4);
  *(undefined4 *)(pTVar1 + 0x2c) = *(undefined4 *)(DAT_000904fc + 0x90198);
  *(int *)(pTVar1 + 0x28) = DAT_00090500 + 0x901a0;
  pTVar1[0x38] = (Thread)0x0;
  *(int *)(pTVar1 + 0x3c) = iVar9;
  *(int *)pTVar1 = iVar3;
  *(ExynosCamera3 **)(pTVar1 + 0x24) = this;
  *(undefined4 *)(pTVar1 + 0x30) = 0;
  *(undefined4 *)(pTVar1 + 0x34) = 0;
  sp<ExynosCameraThread<android::ExynosCameraMCPipe>>::operator=
            ((sp<ExynosCameraThread<android::ExynosCameraMCPipe>> *)(this + 0x2a0),
             (ExynosCameraThread *)pTVar1);
  __android_log_print(3,iVar6,DAT_00090504 + 0x901d2,*(undefined4 *)(this + 0x88),pEVar7,
                      DAT_00090618 + 0x901ce,0x361);
  pTVar1 = operator_new(0x44);
  android::RefBase::RefBase((RefBase *)(pTVar1 + 0x3c));
  android::Thread::Thread(pTVar1,bVar4);
  *(undefined4 *)(pTVar1 + 0x2c) = *(undefined4 *)(DAT_00090508 + 0x90200);
  *(int *)(pTVar1 + 0x28) = DAT_0009050c + 0x90208;
  pTVar1[0x38] = (Thread)0x0;
  *(int *)(pTVar1 + 0x3c) = iVar9;
  *(int *)pTVar1 = iVar3;
  *(ExynosCamera3 **)(pTVar1 + 0x24) = this;
  *(undefined4 *)(pTVar1 + 0x30) = 0;
  *(undefined4 *)(pTVar1 + 0x34) = 0;
  sp<ExynosCameraThread<android::ExynosCameraMCPipe>>::operator=
            ((sp<ExynosCameraThread<android::ExynosCameraMCPipe>> *)(this + 0x290),
             (ExynosCameraThread *)pTVar1);
  __android_log_print(3,DAT_000905f8 + 0x90242,DAT_00090510 + 0x90238,*(undefined4 *)(this + 0x88),
                      pEVar7,DAT_000905f4 + 0x90230,0x364);
  pTVar1 = operator_new(0x44);
  android::RefBase::RefBase((RefBase *)(pTVar1 + 0x3c));
  android::Thread::Thread(pTVar1,bVar4);
  *(undefined4 *)(pTVar1 + 0x2c) = *(undefined4 *)(DAT_00090514 + 0x90268);
  *(int *)(pTVar1 + 0x28) = DAT_00090518 + 0x90270;
  pTVar1[0x38] = (Thread)0x0;
  *(int *)(pTVar1 + 0x3c) = iVar9;
  *(int *)pTVar1 = iVar3;
  *(ExynosCamera3 **)(pTVar1 + 0x24) = this;
  *(undefined4 *)(pTVar1 + 0x30) = 0;
  *(undefined4 *)(pTVar1 + 0x34) = 0;
  sp<ExynosCameraThread<android::ExynosCameraMCPipe>>::operator=
            ((sp<ExynosCameraThread<android::ExynosCameraMCPipe>> *)(this + 0x294),
             (ExynosCameraThread *)pTVar1);
  __android_log_print(3,DAT_0009061c + 0x902a8,DAT_000905ec + 0x9029e,*(undefined4 *)(this + 0x88),
                      pEVar7,DAT_00090614 + 0x90296,0x367);
  pTVar1 = operator_new(0x44);
  android::RefBase::RefBase((RefBase *)(pTVar1 + 0x3c));
  android::Thread::Thread(pTVar1,bVar4);
  *(undefined4 *)(pTVar1 + 0x2c) = *(undefined4 *)(DAT_0009051c + 0x902d0);
  *(int *)(pTVar1 + 0x28) = DAT_00090520 + 0x902d8;
  pTVar1[0x38] = (Thread)0x0;
  *(int *)(pTVar1 + 0x3c) = iVar9;
  *(int *)pTVar1 = iVar3;
  *(ExynosCamera3 **)(pTVar1 + 0x24) = this;
  *(undefined4 *)(pTVar1 + 0x30) = 0;
  *(undefined4 *)(pTVar1 + 0x34) = 0;
  sp<ExynosCameraThread<android::ExynosCameraMCPipe>>::operator=
            ((sp<ExynosCameraThread<android::ExynosCameraMCPipe>> *)(this + 0x2a4),
             (ExynosCameraThread *)pTVar1);
  iVar10 = DAT_00090624 + 0x90302;
  __android_log_print(3,DAT_000905e4 + 0x9030c,DAT_00090524 + 0x90308,*(undefined4 *)(this + 0x88),
                      pEVar7,iVar10,0x36a);
  pTVar1 = operator_new(0x44);
  android::RefBase::RefBase((RefBase *)(pTVar1 + 0x3c));
  android::Thread::Thread(pTVar1,bVar4);
  iVar6 = DAT_00090528;
  pTVar1[0x38] = (Thread)0x0;
  uVar5 = *(undefined4 *)(iVar6 + 0x9033a);
  *(int *)(pTVar1 + 0x3c) = iVar9;
  *(int *)pTVar1 = iVar3;
  *(ExynosCamera3 **)(pTVar1 + 0x24) = this;
  *(char **)(pTVar1 + 0x28) = "startPictureBufferThread";
  *(undefined4 *)(pTVar1 + 0x2c) = uVar5;
  *(undefined4 *)(pTVar1 + 0x30) = 0;
  *(undefined4 *)(pTVar1 + 0x34) = 0;
  sp<ExynosCameraThread<android::ExynosCameraMCPipe>>::operator=
            ((sp<ExynosCameraThread<android::ExynosCameraMCPipe>> *)(this + 0x2a8),
             (ExynosCameraThread *)pTVar1);
  __android_log_print(3,DAT_000905e8 + 0x9036c,DAT_00090548 + 0x90366,*(undefined4 *)(this + 0x88),
                      pEVar7,iVar10,0x36d);
  pTVar1 = operator_new(0x44);
  android::RefBase::RefBase((RefBase *)(pTVar1 + 0x3c));
  android::Thread::Thread(pTVar1,bVar4);
  iVar6 = DAT_0009054c;
  pTVar1[0x38] = (Thread)0x0;
  uVar5 = *(undefined4 *)(iVar6 + 0x90398);
  *(int *)(pTVar1 + 0x3c) = iVar9;
  *(int *)pTVar1 = iVar3;
  *(ExynosCamera3 **)(pTVar1 + 0x24) = this;
  *(char **)(pTVar1 + 0x28) = "FrameFactoryStartThread";
  *(undefined4 *)(pTVar1 + 0x2c) = uVar5;
  *(undefined4 *)(pTVar1 + 0x30) = 0;
  *(undefined4 *)(pTVar1 + 0x34) = 0;
  sp<ExynosCameraThread<android::ExynosCameraMCPipe>>::operator=
            ((sp<ExynosCameraThread<android::ExynosCameraMCPipe>> *)(this + 0x2b0),
             (ExynosCameraThread *)pTVar1);
  iVar8 = DAT_00090600 + 0x903ca;
  __android_log_print(3,iVar8,DAT_00090568 + 0x903ce,*(undefined4 *)(this + 0x88),pEVar7,iVar10,
                      0x370);
  pTVar1 = operator_new(0x44);
  android::RefBase::RefBase((RefBase *)(pTVar1 + 0x3c));
  android::Thread::Thread(pTVar1,bVar4);
  iVar6 = DAT_0009056c;
  pTVar1[0x38] = (Thread)0x0;
  uVar5 = *(undefined4 *)(iVar6 + 0x903fa);
  *(int *)(pTVar1 + 0x3c) = iVar9;
  *(int *)pTVar1 = iVar3;
  *(ExynosCamera3 **)(pTVar1 + 0x24) = this;
  *(char **)(pTVar1 + 0x28) = "InternalFrameThread";
  *(undefined4 *)(pTVar1 + 0x2c) = uVar5;
  *(undefined4 *)(pTVar1 + 0x30) = 0;
  *(undefined4 *)(pTVar1 + 0x34) = 0;
  sp<ExynosCameraThread<android::ExynosCameraMCPipe>>::operator=
            ((sp<ExynosCameraThread<android::ExynosCameraMCPipe>> *)(this + 0x278),
             (ExynosCameraThread *)pTVar1);
  __android_log_print(3,iVar8,DAT_00090584 + 0x9042a,*(undefined4 *)(this + 0x88),pEVar7,
                      DAT_000905d4 + 0x90426,0x373);
  pTVar1 = operator_new(0x44);
  android::RefBase::RefBase((RefBase *)(pTVar1 + 0x3c));
  android::Thread::Thread(pTVar1,bVar4);
  iVar6 = DAT_00090588;
  *(int *)(pTVar1 + 0x3c) = iVar9;
  pTVar1[0x38] = (Thread)0x0;
  uVar5 = *(undefined4 *)(iVar6 + 0x90458);
  *(int *)pTVar1 = iVar3;
  *(ExynosCamera3 **)(pTVar1 + 0x24) = this;
  *(char **)(pTVar1 + 0x28) = "MonitorThread";
  *(undefined4 *)(pTVar1 + 0x2c) = uVar5;
  *(undefined4 *)(pTVar1 + 0x30) = 0;
  *(undefined4 *)(pTVar1 + 0x34) = 0;
  sp<ExynosCameraThread<android::ExynosCameraMCPipe>>::operator=
            ((sp<ExynosCameraThread<android::ExynosCameraMCPipe>> *)(this + 0x2b4),
             (ExynosCameraThread *)pTVar1);
  __android_log_print(3,iVar8,"[CAM_ID(%d)][%s]-DEBUG(%s[%d]):MonitorThread created",
                      *(undefined4 *)(this + 0x88),pEVar7,DAT_000905d8 + 0x90486,0x376);
  return;
}


