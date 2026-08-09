/* Function: ExynosCameraBufferManager   @   00074e40 */
/* Signature: undefined __thiscall ExynosCameraBufferManager(ExynosCameraBufferManager * this) */

/* android::ExynosCameraBufferManager::ExynosCameraBufferManager() */

ExynosCameraBufferManager * __thiscall
android::ExynosCameraBufferManager::ExynosCameraBufferManager(ExynosCameraBufferManager *this)

{
  void *pvVar1;
  Thread *this_00;
  int *piVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  
  *(int *)this = *(int *)(DAT_00074f00 + 0x74e4a) + 8;
  pthread_mutex_init((pthread_mutex_t *)(this + 0x1c),(pthread_mutexattr_t *)0x0);
  iVar5 = 0x30;
  do {
    ExynosCameraBuffer::ExynosCameraBuffer((ExynosCameraBuffer *)(this + iVar5));
    iVar5 = iVar5 + 0x74;
  } while (iVar5 != 0xeb0);
  *(int *)(this + 0xfb4) = *(int *)(DAT_00074f04 + 0x74e70) + 8;
  pvVar1 = operator_new__(0xc);
  *(void **)(this + 0xfb8) = pvVar1;
  *(void **)((int)pvVar1 + 4) = pvVar1;
  *(void **)((int)pvVar1 + 8) = pvVar1;
  pthread_mutex_init((pthread_mutex_t *)(this + 0xfbc),(pthread_mutexattr_t *)0x0);
  ExynosCameraGraphicBufferAllocator::ExynosCameraGraphicBufferAllocator
            ((ExynosCameraGraphicBufferAllocator *)(this + 0xfc8));
  *(undefined4 *)(this + 0x1100) = 0;
  this[0x19] = (ExynosCameraBufferManager)0x0;
  *(undefined4 *)(this + 0xfb0) = 0;
  init(this);
  this_00 = operator_new(0x44);
  android::RefBase::RefBase((RefBase *)(this_00 + 0x3c));
  android::Thread::Thread(this_00,(bool)((char)*(undefined4 *)(DAT_00074f08 + 0x74ec2) + '\x04'));
  iVar5 = DAT_00074f10;
  piVar2 = (int *)(DAT_00074f0c + 0x74ed2);
  this_00[0x38] = (Thread)0x0;
  iVar3 = *piVar2;
  uVar4 = *(undefined4 *)(iVar5 + 0x74ed8);
  *(int *)(this_00 + 0x3c) = iVar3 + 0x50;
  *(int *)this_00 = iVar3 + 0xc;
  *(ExynosCameraBufferManager **)(this_00 + 0x24) = this;
  *(char **)(this_00 + 0x28) = "allocationThreadFunc";
  *(undefined4 *)(this_00 + 0x2c) = uVar4;
  *(undefined4 *)(this_00 + 0x30) = 0;
  *(undefined4 *)(this_00 + 0x34) = 0;
  sp<ExynosCameraThread<android::ExynosCameraMCPipe>>::operator=
            ((sp<ExynosCameraThread<android::ExynosCameraMCPipe>> *)(this + 0x1100),
             (ExynosCameraThread *)this_00);
  return this;
}


