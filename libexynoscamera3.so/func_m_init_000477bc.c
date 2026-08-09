/* Function: m_init   @   000477bc */
/* Signature: undefined __thiscall m_init(CreateWorker * this) */

/* android::CreateWorker::m_init() */

undefined4 __thiscall android::CreateWorker::m_init(CreateWorker *this)

{
  int iVar1;
  ExynosCameraList<android::ExynosCameraFrame*> *pEVar2;
  undefined4 uVar3;
  pthread_mutex_t *__mutex;
  Thread *this_00;
  
  iVar1 = *(int *)(this + 0x10c);
  if (iVar1 == 2) {
    this_00 = operator_new(0x44);
    android::RefBase::RefBase((RefBase *)(this_00 + 0x3c));
    android::Thread::Thread(this_00,(bool)((char)*(undefined4 *)(DAT_000478a0 + 0x47802) + '\x04'));
    iVar1 = DAT_000478a4;
    this_00[0x38] = (Thread)0x0;
    iVar1 = *(int *)(iVar1 + 0x4781a);
    *(int *)(this_00 + 0x3c) = iVar1 + 0x50;
    *(int *)this_00 = iVar1 + 0xc;
    *(CreateWorker **)(this_00 + 0x24) = this;
    *(char **)(this_00 + 0x28) = "Create Frame Thread";
    *(undefined4 *)(this_00 + 0x2c) = 0x34;
    *(undefined4 *)(this_00 + 0x30) = 1;
    *(undefined4 *)(this_00 + 0x34) = 0xfffffff8;
    sp<ExynosCameraThread<android::ExynosCameraMCPipe>>::operator=
              ((sp<ExynosCameraThread<android::ExynosCameraMCPipe>> *)(this + 0x108),
               (ExynosCameraThread *)this_00);
    pEVar2 = operator_new(0x30);
    iVar1 = ExynosCameraList<android::ExynosCameraFrame*>::ExynosCameraList(pEVar2);
    *(int *)(this + 0x11c) = iVar1;
    *(undefined4 *)(iVar1 + 0x20) = 500000000;
    *(undefined4 *)(iVar1 + 0x24) = 0;
    __mutex = operator_new(4);
  }
  else {
    if (iVar1 != 1) {
      *(undefined4 *)(this + 0x11c) = 0;
      *(undefined4 *)(this + 0x120) = 0;
      __android_log_print(6,DAT_000478c0 + 0x47890,DAT_000478c4 + 0x47892,*(undefined4 *)(this + 4),
                          this + 8,DAT_000478bc + 0x47886,0x13b,iVar1);
      return 0xffffffff;
    }
    pEVar2 = operator_new(0x30);
    uVar3 = ExynosCameraList<android::ExynosCameraFrame*>::ExynosCameraList(pEVar2);
    *(undefined4 *)(this + 0x11c) = uVar3;
    __mutex = operator_new(4);
  }
  pthread_mutex_init(__mutex,(pthread_mutexattr_t *)0x0);
  *(pthread_mutex_t **)(this + 0x120) = __mutex;
  return 0;
}


