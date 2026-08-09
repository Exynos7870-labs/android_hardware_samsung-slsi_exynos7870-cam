/* Function: GrallocExynosCameraBufferManager   @   00078368 */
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
  piVar1 = (int *)(DAT_00078414 + 0x7837c);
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
  android::Thread::Thread(this_00,(bool)((char)*(undefined4 *)(DAT_00078418 + 0x783c0) + '\x04'));
  iVar4 = DAT_00078420;
  piVar1 = (int *)(DAT_0007841c + 0x783d0);
  this_00[0x38] = (Thread)0x0;
  iVar2 = *piVar1;
  uVar3 = *(undefined4 *)(iVar4 + 0x783d6);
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


