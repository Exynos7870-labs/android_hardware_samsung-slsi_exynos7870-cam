/* Function: GrallocExynosCameraBufferManager   @   0007a51c */
/* Signature: undefined __thiscall GrallocExynosCameraBufferManager(GrallocExynosCameraBufferManager * this) */

/* android::GrallocExynosCameraBufferManager::GrallocExynosCameraBufferManager() */

GrallocExynosCameraBufferManager * __thiscall
android::GrallocExynosCameraBufferManager::GrallocExynosCameraBufferManager
          (GrallocExynosCameraBufferManager *this)

{
  int *piVar1;
  Thread *this_00;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  
  ExynosCameraBufferManager::ExynosCameraBufferManager((ExynosCameraBufferManager *)this);
  piVar1 = (int *)(DAT_0007a5c8 + 0x7a530);
  *(undefined4 *)(this + 0x11c0) = 0;
  *(int *)this = *piVar1 + 8;
  ExynosCameraBufferManager::init((ExynosCameraBufferManager *)this);
  *(undefined4 *)(this + 0x11b9) = 0;
  *(undefined4 *)(this + 0x11b5) = 0;
  *(undefined4 *)(this + 0x1104) = 0;
  *(undefined4 *)(this + 0x11a8) = 0;
  *(undefined4 *)(this + 0x11ac) = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  *(undefined4 *)(this + 0x11b0) = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  *(undefined4 *)(this + 0x11b4) = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  this_00 = operator_new(0x44);
  android::RefBase::RefBase((RefBase *)(this_00 + 0x3c));
  android::Thread::Thread(this_00,(bool)((char)*(undefined4 *)(DAT_0007a5cc + 0x7a574) + '\x04'));
  iVar4 = DAT_0007a5d4;
  piVar1 = (int *)(DAT_0007a5d0 + 0x7a584);
  this_00[0x38] = (Thread)0x0;
  iVar2 = *piVar1;
  uVar3 = *(undefined4 *)(iVar4 + 0x7a58a);
  *(int *)(this_00 + 0x3c) = iVar2 + 0x50;
  *(int *)this_00 = iVar2 + 0xc;
  *(GrallocExynosCameraBufferManager **)(this_00 + 0x24) = this;
  *(char **)(this_00 + 0x28) = "GrallocBufferCollector";
  *(undefined4 *)(this_00 + 0x2c) = uVar3;
  *(undefined4 *)(this_00 + 0x30) = 0;
  *(undefined4 *)(this_00 + 0x34) = 0;
  sp<ExynosCameraThread<android::ExynosCameraMCPipe>>::operator=
            ((sp<ExynosCameraThread<android::ExynosCameraMCPipe>> *)(this + 0x11c0),
             (ExynosCameraThread *)this_00);
  iVar4 = 0;
  do {
    *(undefined4 *)(this + iVar4 * 4 + 0x1108) = 0;
    this[iVar4 + 0x1188] = (GrallocExynosCameraBufferManager)0x0;
    iVar4 = iVar4 + 1;
  } while (iVar4 != 0x20);
  return this;
}


