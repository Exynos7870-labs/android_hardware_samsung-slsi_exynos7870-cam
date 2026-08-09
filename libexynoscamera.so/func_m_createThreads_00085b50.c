/* Function: m_createThreads   @   00085b50 */
/* Signature: undefined __thiscall m_createThreads(ExynosCamera * this) */

/* android::ExynosCamera::m_createThreads() */

void __thiscall android::ExynosCamera::m_createThreads(ExynosCamera *this)

{
  Thread *pTVar1;
  int *piVar2;
  bool bVar3;
  undefined4 uVar4;
  int iVar5;
  undefined4 *puVar6;
  undefined4 *extraout_r1;
  char *extraout_r2;
  char *pcVar7;
  char *extraout_r2_00;
  sp<ExynosCameraThread<android::ExynosCameraMCPipe>> *this_00;
  int iVar8;
  ExynosCamera *pEVar9;
  int iVar10;
  int iVar11;
  undefined4 uVar12;
  char acStack_3c [20];
  int local_28;
  
  local_28 = **(int **)(DAT_000864f0 + 0x85b60);
  pTVar1 = operator_new(0x44);
  android::RefBase::RefBase((RefBase *)(pTVar1 + 0x3c));
  bVar3 = (bool)((char)*(undefined4 *)(DAT_000864f4 + 0x85b7e) + '\x04');
  android::Thread::Thread(pTVar1,bVar3);
  iVar10 = DAT_000864fc;
  piVar2 = (int *)(DAT_000864f8 + 0x85b9a);
  pTVar1[0x38] = (Thread)0x0;
  iVar5 = DAT_00086500;
  uVar4 = *(undefined4 *)(iVar10 + 0x85ba0);
  iVar8 = *piVar2 + 0x50;
  iVar11 = *piVar2 + 0xc;
  *(int *)(pTVar1 + 0x3c) = iVar8;
  *(int *)pTVar1 = iVar11;
  *(ExynosCamera **)(pTVar1 + 0x24) = this;
  *(undefined4 *)(pTVar1 + 0x2c) = uVar4;
  *(undefined4 *)(pTVar1 + 0x30) = 0;
  *(int *)(pTVar1 + 0x28) = iVar5 + 0x85bb4;
  *(undefined4 *)(pTVar1 + 0x34) = 0xfffffff8;
  sp<ExynosCameraThread<android::ExynosCameraMCPipe>>::operator=
            ((sp<ExynosCameraThread<android::ExynosCameraMCPipe>> *)(this + 0x1c0),
             (ExynosCameraThread *)pTVar1);
  pEVar9 = this + 0x78;
  iVar10 = DAT_00086504 + 0x85be4;
  __android_log_print(3,DAT_00086508 + 0x85be8,DAT_0008650c + 0x85bea,*(undefined4 *)(this + 0x68),
                      pEVar9,iVar10);
  pTVar1 = operator_new(0x44);
  android::RefBase::RefBase((RefBase *)(pTVar1 + 0x3c));
  android::Thread::Thread(pTVar1,bVar3);
  *(undefined4 *)(pTVar1 + 0x2c) = *(undefined4 *)(DAT_00086510 + 0x85c14);
  *(int *)(pTVar1 + 0x28) = DAT_00086514 + 0x85c1e;
  *(undefined4 *)(pTVar1 + 0x34) = 0xfffffffc;
  pTVar1[0x38] = (Thread)0x0;
  *(int *)(pTVar1 + 0x3c) = iVar8;
  *(int *)pTVar1 = iVar11;
  *(ExynosCamera **)(pTVar1 + 0x24) = this;
  *(undefined4 *)(pTVar1 + 0x30) = 0;
  sp<ExynosCameraThread<android::ExynosCameraMCPipe>>::operator=
            ((sp<ExynosCameraThread<android::ExynosCameraMCPipe>> *)(this + 0x1cc),
             (ExynosCameraThread *)pTVar1);
  __android_log_print(3,DAT_000866f4 + 0x85c4e,DAT_00086518 + 0x85c4c,*(undefined4 *)(this + 0x68),
                      pEVar9,iVar10);
  pTVar1 = operator_new(0x44);
  android::RefBase::RefBase((RefBase *)(pTVar1 + 0x3c));
  android::Thread::Thread(pTVar1,bVar3);
  *(undefined4 *)(pTVar1 + 0x2c) = *(undefined4 *)(DAT_0008651c + 0x85c7c);
  *(int *)(pTVar1 + 0x28) = DAT_00086520 + 0x85c86;
  pTVar1[0x38] = (Thread)0x0;
  *(int *)(pTVar1 + 0x3c) = iVar8;
  *(int *)pTVar1 = iVar11;
  *(ExynosCamera **)(pTVar1 + 0x24) = this;
  *(undefined4 *)(pTVar1 + 0x30) = 0;
  *(undefined4 *)(pTVar1 + 0x34) = 0xfffffff8;
  sp<ExynosCameraThread<android::ExynosCameraMCPipe>>::operator=
            ((sp<ExynosCameraThread<android::ExynosCameraMCPipe>> *)(this + 0x238),
             (ExynosCameraThread *)pTVar1);
  __android_log_print(3,DAT_00086700 + 0x85cba,DAT_00086524 + 0x85cb6,*(undefined4 *)(this + 0x68),
                      pEVar9,DAT_000866f8 + 0x85cb2);
  pTVar1 = operator_new(0x44);
  android::RefBase::RefBase((RefBase *)(pTVar1 + 0x3c));
  android::Thread::Thread(pTVar1,bVar3);
  *(undefined4 *)(pTVar1 + 0x2c) = *(undefined4 *)(DAT_00086528 + 0x85ce4);
  *(int *)(pTVar1 + 0x28) = DAT_0008652c + 0x85cee;
  *(undefined4 *)(pTVar1 + 0x34) = 0xfffffff8;
  pTVar1[0x38] = (Thread)0x0;
  *(int *)(pTVar1 + 0x3c) = iVar8;
  *(int *)pTVar1 = iVar11;
  *(ExynosCamera **)(pTVar1 + 0x24) = this;
  *(undefined4 *)(pTVar1 + 0x30) = 0;
  sp<ExynosCameraThread<android::ExynosCameraMCPipe>>::operator=
            ((sp<ExynosCameraThread<android::ExynosCameraMCPipe>> *)(this + 0x23c),
             (ExynosCameraThread *)pTVar1);
  iVar5 = DAT_00086708 + 0x85d22;
  __android_log_print(3,iVar5,DAT_00086530 + 0x85d1e,*(undefined4 *)(this + 0x68),pEVar9,
                      DAT_0008670c + 0x85d1a);
  pTVar1 = operator_new(0x44);
  android::RefBase::RefBase((RefBase *)(pTVar1 + 0x3c));
  android::Thread::Thread(pTVar1,bVar3);
  *(undefined4 *)(pTVar1 + 0x2c) = *(undefined4 *)(DAT_00086534 + 0x85d4e);
  *(int *)(pTVar1 + 0x28) = DAT_00086538 + 0x85d58;
  pTVar1[0x38] = (Thread)0x0;
  *(int *)(pTVar1 + 0x3c) = iVar8;
  *(int *)pTVar1 = iVar11;
  *(ExynosCamera **)(pTVar1 + 0x24) = this;
  *(undefined4 *)(pTVar1 + 0x30) = 0;
  *(undefined4 *)(pTVar1 + 0x34) = 0;
  sp<ExynosCameraThread<android::ExynosCameraMCPipe>>::operator=
            ((sp<ExynosCameraThread<android::ExynosCameraMCPipe>> *)(this + 0x2b0),
             (ExynosCameraThread *)pTVar1);
  __android_log_print(3,iVar5,DAT_0008653c + 0x85d84,*(undefined4 *)(this + 0x68),pEVar9,
                      DAT_00086714 + 0x85d80);
  pTVar1 = operator_new(0x44);
  android::RefBase::RefBase((RefBase *)(pTVar1 + 0x3c));
  android::Thread::Thread(pTVar1,bVar3);
  *(undefined4 *)(pTVar1 + 0x2c) = *(undefined4 *)(DAT_00086540 + 0x85dae);
  *(int *)(pTVar1 + 0x28) = DAT_00086544 + 0x85db8;
  pTVar1[0x38] = (Thread)0x0;
  *(int *)(pTVar1 + 0x3c) = iVar8;
  *(int *)pTVar1 = iVar11;
  *(ExynosCamera **)(pTVar1 + 0x24) = this;
  *(undefined4 *)(pTVar1 + 0x30) = 0;
  *(undefined4 *)(pTVar1 + 0x34) = 0;
  sp<ExynosCameraThread<android::ExynosCameraMCPipe>>::operator=
            ((sp<ExynosCameraThread<android::ExynosCameraMCPipe>> *)(this + 0x2b4),
             (ExynosCameraThread *)pTVar1);
  __android_log_print(3,iVar5,DAT_00086548 + 0x85de4,*(undefined4 *)(this + 0x68),pEVar9,
                      DAT_000866e8 + 0x85de0);
  pTVar1 = operator_new(0x44);
  android::RefBase::RefBase((RefBase *)(pTVar1 + 0x3c));
  android::Thread::Thread(pTVar1,bVar3);
  *(undefined4 *)(pTVar1 + 0x2c) = *(undefined4 *)(DAT_0008654c + 0x85e0e);
  *(int *)(pTVar1 + 0x28) = DAT_00086550 + 0x85e18;
  pTVar1[0x38] = (Thread)0x0;
  *(int *)(pTVar1 + 0x3c) = iVar8;
  *(int *)pTVar1 = iVar11;
  *(ExynosCamera **)(pTVar1 + 0x24) = this;
  *(undefined4 *)(pTVar1 + 0x30) = 0;
  *(undefined4 *)(pTVar1 + 0x34) = 0;
  sp<ExynosCameraThread<android::ExynosCameraMCPipe>>::operator=
            ((sp<ExynosCameraThread<android::ExynosCameraMCPipe>> *)(this + 0x2b8),
             (ExynosCameraThread *)pTVar1);
  __android_log_print(3,iVar5,"[CAM_ID(%d)][%s]-DEBUG(%s):startPictureBufferThread created",
                      *(undefined4 *)(this + 0x68),pEVar9,DAT_000866c8 + 0x85e40);
  pTVar1 = operator_new(0x44);
  android::RefBase::RefBase((RefBase *)(pTVar1 + 0x3c));
  android::Thread::Thread(pTVar1,bVar3);
  iVar10 = DAT_00086590;
  *(int *)(pTVar1 + 0x3c) = iVar8;
  pTVar1[0x38] = (Thread)0x0;
  uVar4 = *(undefined4 *)(iVar10 + 0x85e70);
  *(int *)pTVar1 = iVar11;
  *(ExynosCamera **)(pTVar1 + 0x24) = this;
  *(char **)(pTVar1 + 0x28) = "prePictureThread";
  *(undefined4 *)(pTVar1 + 0x2c) = uVar4;
  *(undefined4 *)(pTVar1 + 0x30) = 0;
  *(undefined4 *)(pTVar1 + 0x34) = 0;
  sp<ExynosCameraThread<android::ExynosCameraMCPipe>>::operator=
            ((sp<ExynosCameraThread<android::ExynosCameraMCPipe>> *)(this + 0x4d0),
             (ExynosCameraThread *)pTVar1);
  __android_log_print(3,iVar5,"[CAM_ID(%d)][%s]-DEBUG(%s):prePictureThread created",
                      *(undefined4 *)(this + 0x68),pEVar9,DAT_000866cc + 0x85e9e);
  iVar10 = (**(code **)(**(int **)(this + 0x2c) + 0x14))();
  if (iVar10 == 1) {
    pTVar1 = operator_new(0x44);
    android::RefBase::RefBase((RefBase *)(pTVar1 + 0x3c));
    android::Thread::Thread(pTVar1,(bool)((char)*(undefined4 *)(DAT_000865dc + 0x85ed0) + '\x04'));
    iVar10 = DAT_000865e4;
    piVar2 = (int *)(DAT_000865e0 + 0x85ee6);
    pTVar1[0x38] = (Thread)0x0;
    iVar5 = *piVar2;
    uVar4 = *(undefined4 *)(iVar10 + 0x85eec);
    *(int *)(pTVar1 + 0x3c) = iVar5 + 0x50;
    *(int *)pTVar1 = iVar5 + 0xc;
    iVar10 = DAT_000865e8 + 0x85f02;
    *(ExynosCamera **)(pTVar1 + 0x24) = this;
    *(undefined4 *)(pTVar1 + 0x2c) = uVar4;
    *(undefined4 *)(pTVar1 + 0x30) = 0;
    *(int *)(pTVar1 + 0x28) = iVar10;
    *(undefined4 *)(pTVar1 + 0x34) = 0;
    sp<ExynosCameraThread<android::ExynosCameraMCPipe>>::operator=
              ((sp<ExynosCameraThread<android::ExynosCameraMCPipe>> *)(this + 0x4d4),
               (ExynosCameraThread *)pTVar1);
    __android_log_print(3,DAT_000865f0 + 0x85f32,DAT_000865f4 + 0x85f2a,*(undefined4 *)(this + 0x68)
                        ,pEVar9,DAT_000865ec + 0x85f1e);
  }
  pTVar1 = operator_new(0x44);
  android::RefBase::RefBase((RefBase *)(pTVar1 + 0x3c));
  bVar3 = (bool)((char)*(undefined4 *)(DAT_000865f8 + 0x85f4e) + '\x04');
  android::Thread::Thread(pTVar1,bVar3);
  iVar10 = DAT_00086604;
  uVar4 = *(undefined4 *)(DAT_00086600 + 0x85f70);
  iVar5 = *(int *)(DAT_000865fc + 0x85f6a) + 0x50;
  iVar11 = *(int *)(DAT_000865fc + 0x85f6a) + 0xc;
  pTVar1[0x38] = (Thread)0x0;
  *(int *)(pTVar1 + 0x3c) = iVar5;
  *(int *)pTVar1 = iVar11;
  *(ExynosCamera **)(pTVar1 + 0x24) = this;
  *(undefined4 *)(pTVar1 + 0x2c) = uVar4;
  *(undefined4 *)(pTVar1 + 0x30) = 0;
  *(int *)(pTVar1 + 0x28) = iVar10 + 0x85f84;
  *(undefined4 *)(pTVar1 + 0x34) = 0;
  sp<ExynosCameraThread<android::ExynosCameraMCPipe>>::operator=
            ((sp<ExynosCameraThread<android::ExynosCameraMCPipe>> *)(this + 0x4d8),
             (ExynosCameraThread *)pTVar1);
  iVar8 = DAT_0008660c + 0x85fb2;
  __android_log_print(3,iVar8,DAT_00086610 + 0x85fbc,*(undefined4 *)(this + 0x68),pEVar9,
                      DAT_00086608 + 0x85fac);
  pTVar1 = operator_new(0x44);
  android::RefBase::RefBase((RefBase *)(pTVar1 + 0x3c));
  android::Thread::Thread(pTVar1,bVar3);
  *(undefined4 *)(pTVar1 + 0x2c) = *(undefined4 *)(DAT_00086614 + 0x85fe4);
  *(int *)(pTVar1 + 0x28) = DAT_00086618 + 0x85fee;
  pTVar1[0x38] = (Thread)0x0;
  *(int *)(pTVar1 + 0x3c) = iVar5;
  *(int *)pTVar1 = iVar11;
  *(ExynosCamera **)(pTVar1 + 0x24) = this;
  *(undefined4 *)(pTVar1 + 0x30) = 0;
  *(undefined4 *)(pTVar1 + 0x34) = 0;
  sp<ExynosCameraThread<android::ExynosCameraMCPipe>>::operator=
            ((sp<ExynosCameraThread<android::ExynosCameraMCPipe>> *)(this + 0x4dc),
             (ExynosCameraThread *)pTVar1);
  __android_log_print(3,iVar8,DAT_0008661c + 0x8601a,*(undefined4 *)(this + 0x68),pEVar9,
                      DAT_000866e0 + 0x86016);
  pTVar1 = operator_new(0x44);
  android::RefBase::RefBase((RefBase *)(pTVar1 + 0x3c));
  android::Thread::Thread(pTVar1,bVar3);
  *(undefined4 *)(pTVar1 + 0x2c) = *(undefined4 *)(DAT_00086620 + 0x86044);
  *(int *)(pTVar1 + 0x28) = DAT_00086624 + 0x8604e;
  pTVar1[0x38] = (Thread)0x0;
  *(int *)(pTVar1 + 0x3c) = iVar5;
  *(int *)pTVar1 = iVar11;
  *(ExynosCamera **)(pTVar1 + 0x24) = this;
  *(undefined4 *)(pTVar1 + 0x30) = 0;
  *(undefined4 *)(pTVar1 + 0x34) = 0;
  sp<ExynosCameraThread<android::ExynosCameraMCPipe>>::operator=
            ((sp<ExynosCameraThread<android::ExynosCameraMCPipe>> *)(this + 0x2ac),
             (ExynosCameraThread *)pTVar1);
  __android_log_print(3,iVar8,DAT_00086628 + 0x8607c,*(undefined4 *)(this + 0x68),pEVar9,
                      DAT_000866ec + 0x86078,0x1e7);
  pTVar1 = operator_new(0x44);
  android::RefBase::RefBase((RefBase *)(pTVar1 + 0x3c));
  android::Thread::Thread(pTVar1,bVar3);
  *(undefined4 *)(pTVar1 + 0x2c) = *(undefined4 *)(DAT_0008662c + 0x860aa);
  *(int *)(pTVar1 + 0x28) = DAT_00086630 + 0x860b4;
  pTVar1[0x38] = (Thread)0x0;
  *(int *)(pTVar1 + 0x3c) = iVar5;
  *(int *)pTVar1 = iVar11;
  *(ExynosCamera **)(pTVar1 + 0x24) = this;
  *(undefined4 *)(pTVar1 + 0x30) = 0;
  *(undefined4 *)(pTVar1 + 0x34) = 0;
  sp<ExynosCameraThread<android::ExynosCameraMCPipe>>::operator=
            ((sp<ExynosCameraThread<android::ExynosCameraMCPipe>> *)(this + 0x4c0),
             (ExynosCameraThread *)pTVar1);
  __android_log_print(3,iVar8,DAT_00086634 + 0x860e0,*(undefined4 *)(this + 0x68),pEVar9,
                      DAT_000866f0 + 0x860dc);
  pTVar1 = operator_new(0x44);
  android::RefBase::RefBase((RefBase *)(pTVar1 + 0x3c));
  android::Thread::Thread(pTVar1,bVar3);
  *(undefined4 *)(pTVar1 + 0x2c) = *(undefined4 *)(DAT_00086638 + 0x8610a);
  *(int *)(pTVar1 + 0x28) = DAT_0008663c + 0x86114;
  pTVar1[0x38] = (Thread)0x0;
  *(int *)(pTVar1 + 0x3c) = iVar5;
  *(int *)pTVar1 = iVar11;
  *(ExynosCamera **)(pTVar1 + 0x24) = this;
  *(undefined4 *)(pTVar1 + 0x30) = 0;
  *(undefined4 *)(pTVar1 + 0x34) = 0;
  sp<ExynosCameraThread<android::ExynosCameraMCPipe>>::operator=
            ((sp<ExynosCameraThread<android::ExynosCameraMCPipe>> *)(this + 0x2c0),
             (ExynosCameraThread *)pTVar1);
  __android_log_print(3,iVar8,DAT_00086640 + 0x86140,*(undefined4 *)(this + 0x68),pEVar9,
                      DAT_000866fc + 0x8613c);
  pTVar1 = operator_new(0x44);
  android::RefBase::RefBase((RefBase *)(pTVar1 + 0x3c));
  android::Thread::Thread(pTVar1,bVar3);
  *(undefined4 *)(pTVar1 + 0x2c) = *(undefined4 *)(DAT_00086644 + 0x8616a);
  *(int *)(pTVar1 + 0x28) = DAT_00086648 + 0x86174;
  pTVar1[0x38] = (Thread)0x0;
  *(int *)(pTVar1 + 0x3c) = iVar5;
  *(int *)pTVar1 = iVar11;
  *(ExynosCamera **)(pTVar1 + 0x24) = this;
  *(undefined4 *)(pTVar1 + 0x30) = 0;
  *(undefined4 *)(pTVar1 + 0x34) = 0;
  sp<ExynosCameraThread<android::ExynosCameraMCPipe>>::operator=
            ((sp<ExynosCameraThread<android::ExynosCameraMCPipe>> *)(this + 0x310),
             (ExynosCameraThread *)pTVar1);
  __android_log_print(3,iVar8,DAT_0008664c + 0x861a0,*(undefined4 *)(this + 0x68),pEVar9,
                      DAT_00086704 + 0x8619c);
  pTVar1 = operator_new(0x44);
  android::RefBase::RefBase((RefBase *)(pTVar1 + 0x3c));
  android::Thread::Thread(pTVar1,bVar3);
  *(undefined4 *)(pTVar1 + 0x2c) = *(undefined4 *)(DAT_00086650 + 0x861ca);
  *(int *)(pTVar1 + 0x28) = DAT_00086654 + 0x861d4;
  pTVar1[0x38] = (Thread)0x0;
  *(int *)(pTVar1 + 0x3c) = iVar5;
  *(int *)pTVar1 = iVar11;
  *(ExynosCamera **)(pTVar1 + 0x24) = this;
  *(undefined4 *)(pTVar1 + 0x30) = 0;
  *(undefined4 *)(pTVar1 + 0x34) = 0;
  sp<ExynosCameraThread<android::ExynosCameraMCPipe>>::operator=
            ((sp<ExynosCameraThread<android::ExynosCameraMCPipe>> *)(this + 0x9b0),
             (ExynosCameraThread *)pTVar1);
  __android_log_print(3,iVar8,DAT_00086658 + 0x86200,*(undefined4 *)(this + 0x68),pEVar9,
                      DAT_00086710 + 0x861fc);
  pTVar1 = operator_new(0x44);
  android::RefBase::RefBase((RefBase *)(pTVar1 + 0x3c));
  android::Thread::Thread(pTVar1,bVar3);
  *(undefined4 *)(pTVar1 + 0x2c) = *(undefined4 *)(DAT_0008665c + 0x8622a);
  *(int *)(pTVar1 + 0x28) = DAT_00086660 + 0x86234;
  pTVar1[0x38] = (Thread)0x0;
  *(int *)(pTVar1 + 0x3c) = iVar5;
  *(int *)pTVar1 = iVar11;
  *(ExynosCamera **)(pTVar1 + 0x24) = this;
  *(undefined4 *)(pTVar1 + 0x30) = 0;
  *(undefined4 *)(pTVar1 + 0x34) = 0;
  sp<ExynosCameraThread<android::ExynosCameraMCPipe>>::operator=
            ((sp<ExynosCameraThread<android::ExynosCameraMCPipe>> *)(this + 0x9c4),
             (ExynosCameraThread *)pTVar1);
  __android_log_print(3,iVar8,DAT_00086664 + 0x86260,*(undefined4 *)(this + 0x68),pEVar9,
                      DAT_000866e4 + 0x8625c);
  pTVar1 = operator_new(0x44);
  android::RefBase::RefBase((RefBase *)(pTVar1 + 0x3c));
  android::Thread::Thread(pTVar1,bVar3);
  *(undefined4 *)(pTVar1 + 0x2c) = *(undefined4 *)(DAT_00086668 + 0x8628a);
  *(int *)(pTVar1 + 0x28) = DAT_0008666c + 0x86294;
  pTVar1[0x38] = (Thread)0x0;
  *(int *)(pTVar1 + 0x3c) = iVar5;
  *(int *)pTVar1 = iVar11;
  *(ExynosCamera **)(pTVar1 + 0x24) = this;
  *(undefined4 *)(pTVar1 + 0x30) = 0;
  *(undefined4 *)(pTVar1 + 0x34) = 0;
  sp<ExynosCameraThread<android::ExynosCameraMCPipe>>::operator=
            ((sp<ExynosCameraThread<android::ExynosCameraMCPipe>> *)(this + 0x1b8),
             (ExynosCameraThread *)pTVar1);
  __android_log_print(3,iVar8,DAT_00086670 + 0x862be,*(undefined4 *)(this + 0x68),pEVar9,
                      DAT_000866c0 + 0x862ba);
  pTVar1 = operator_new(0x44);
  android::RefBase::RefBase((RefBase *)(pTVar1 + 0x3c));
  android::Thread::Thread(pTVar1,bVar3);
  iVar10 = DAT_00086674;
  *(int *)(pTVar1 + 0x3c) = iVar5;
  pTVar1[0x38] = (Thread)0x0;
  uVar4 = *(undefined4 *)(iVar10 + 0x862e8);
  *(int *)pTVar1 = iVar11;
  *(ExynosCamera **)(pTVar1 + 0x24) = this;
  *(undefined4 *)(pTVar1 + 0x2c) = uVar4;
  *(undefined4 *)(pTVar1 + 0x30) = 0;
  *(int *)(pTVar1 + 0x28) = DAT_00086678 + 0x862fc;
  *(undefined4 *)(pTVar1 + 0x34) = 0;
  sp<ExynosCameraThread<android::ExynosCameraMCPipe>>::operator=
            ((sp<ExynosCameraThread<android::ExynosCameraMCPipe>> *)(this + 0x544),
             (ExynosCameraThread *)pTVar1);
  __android_log_print(3,iVar8,DAT_0008667c + 0x86318,*(undefined4 *)(this + 0x68),pEVar9,
                      DAT_000866c4 + 0x86314);
  this_00 = (sp<ExynosCameraThread<android::ExynosCameraMCPipe>> *)(this + 0x9e8);
  iVar5 = 0;
  uVar4 = *(undefined4 *)(DAT_00086680 + 0x8632c);
  puVar6 = (undefined4 *)(DAT_00086688 + 0x86334);
  uVar12 = *puVar6;
  iVar10 = *(int *)(DAT_00086684 + 0x8633e);
  pcVar7 = extraout_r2;
  do {
    snprintf(acStack_3c,(uint)puVar6,pcVar7);
    pTVar1 = operator_new(0x44);
    android::RefBase::RefBase((RefBase *)(pTVar1 + 0x3c));
    android::Thread::Thread(pTVar1,(bool)((char)uVar4 + '\x04'));
    pTVar1[0x38] = (Thread)0x0;
    *(int *)(pTVar1 + 0x3c) = iVar10 + 0x50;
    *(int *)pTVar1 = iVar10 + 0xc;
    *(ExynosCamera **)(pTVar1 + 0x24) = this;
    *(char **)(pTVar1 + 0x28) = acStack_3c;
    *(undefined4 *)(pTVar1 + 0x2c) = uVar12;
    *(undefined4 *)(pTVar1 + 0x30) = 0;
    *(undefined4 *)(pTVar1 + 0x34) = 0;
    sp<ExynosCameraThread<android::ExynosCameraMCPipe>>::operator=
              (this_00,(ExynosCameraThread *)pTVar1);
    __android_log_print(3,DAT_000866d4 + 0x8639c,DAT_000866d8 + 0x863a8,*(undefined4 *)(this + 0x68)
                        ,pEVar9,DAT_000866d0 + 0x863a0,acStack_3c);
    iVar5 = iVar5 + 1;
    this_00 = this_00 + 4;
    puVar6 = extraout_r1;
    pcVar7 = extraout_r2_00;
  } while (iVar5 != 3);
  pTVar1 = operator_new(0x44);
  android::RefBase::RefBase((RefBase *)(pTVar1 + 0x3c));
  bVar3 = (bool)((char)*(undefined4 *)(DAT_0008668c + 0x863ce) + '\x04');
  android::Thread::Thread(pTVar1,bVar3);
  iVar10 = DAT_00086698;
  uVar4 = *(undefined4 *)(DAT_00086694 + 0x863ea);
  iVar5 = *(int *)(DAT_00086690 + 0x863e4) + 0x50;
  iVar8 = *(int *)(DAT_00086690 + 0x863e4) + 0xc;
  pTVar1[0x38] = (Thread)0x0;
  *(int *)(pTVar1 + 0x3c) = iVar5;
  *(int *)pTVar1 = iVar8;
  *(ExynosCamera **)(pTVar1 + 0x24) = this;
  *(undefined4 *)(pTVar1 + 0x2c) = uVar4;
  *(undefined4 *)(pTVar1 + 0x30) = 0;
  *(int *)(pTVar1 + 0x28) = iVar10 + 0x863fc;
  *(undefined4 *)(pTVar1 + 0x34) = 0;
  sp<ExynosCameraThread<android::ExynosCameraMCPipe>>::operator=
            ((sp<ExynosCameraThread<android::ExynosCameraMCPipe>> *)(this + 0xacc),
             (ExynosCameraThread *)pTVar1);
  iVar10 = DAT_000866a0 + 0x86426;
  __android_log_print(3,iVar10,DAT_000866a4 + 0x86430,*(undefined4 *)(this + 0x68),pEVar9,
                      DAT_0008669c + 0x86422);
  pTVar1 = operator_new(0x44);
  android::RefBase::RefBase((RefBase *)(pTVar1 + 0x3c));
  android::Thread::Thread(pTVar1,bVar3);
  *(undefined4 *)(pTVar1 + 0x2c) = *(undefined4 *)(DAT_000866a8 + 0x86456);
  *(int *)(pTVar1 + 0x28) = DAT_000866ac + 0x8645e;
  pTVar1[0x38] = (Thread)0x0;
  *(int *)(pTVar1 + 0x3c) = iVar5;
  *(int *)pTVar1 = iVar8;
  *(ExynosCamera **)(pTVar1 + 0x24) = this;
  *(undefined4 *)(pTVar1 + 0x30) = 0;
  *(undefined4 *)(pTVar1 + 0x34) = 0;
  sp<ExynosCameraThread<android::ExynosCameraMCPipe>>::operator=
            ((sp<ExynosCameraThread<android::ExynosCameraMCPipe>> *)(this + 0xb14),
             (ExynosCameraThread *)pTVar1);
  __android_log_print(3,iVar10,DAT_000866b0 + 0x8648a,*(undefined4 *)(this + 0x68),pEVar9,
                      DAT_000866dc + 0x86484);
  pTVar1 = operator_new(0x44);
  android::RefBase::RefBase((RefBase *)(pTVar1 + 0x3c));
  android::Thread::Thread(pTVar1,bVar3);
  iVar10 = DAT_000866b4;
  pTVar1[0x38] = (Thread)0x0;
  uVar4 = *(undefined4 *)(iVar10 + 0x864b6);
  *(int *)(pTVar1 + 0x3c) = iVar5;
  *(int *)pTVar1 = iVar8;
  *(ExynosCamera **)(pTVar1 + 0x24) = this;
  *(undefined4 *)(pTVar1 + 0x2c) = uVar4;
  *(undefined4 *)(pTVar1 + 0x30) = 0;
  *(int *)(pTVar1 + 0x28) = DAT_000866b8 + 0x864ca;
  *(undefined4 *)(pTVar1 + 0x34) = 0xfffffff8;
  sp<ExynosCameraThread<android::ExynosCameraMCPipe>>::operator=
            ((sp<ExynosCameraThread<android::ExynosCameraMCPipe>> *)(this + 700),
             (ExynosCameraThread *)pTVar1);
  if (**(int **)(DAT_000866bc + 0x864e0) != local_28) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


