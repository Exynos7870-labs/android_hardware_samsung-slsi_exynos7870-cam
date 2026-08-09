/* Function: ~ExynosCameraThread   @   00071970 */
/* Signature: undefined __thiscall ~ExynosCameraThread(ExynosCameraThread<android::ExynosCameraPipeFlite> * this) */

/* virtual thunk to ExynosCameraThread<android::ExynosCameraPipeFlite>::~ExynosCameraThread() */

void __thiscall
ExynosCameraThread<android::ExynosCameraPipeFlite>::~ExynosCameraThread
          (ExynosCameraThread<android::ExynosCameraPipeFlite> *this)

{
  int iVar1;
  
  iVar1 = android::Thread::~Thread((Thread *)(this + *(int *)(*(int *)this + -0xc)));
                    /* WARNING: Could not recover jumptable at 0x000b63d8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)(DAT_000b63dc + 0xb63e0))(iVar1 + 0x3c);
  return;
}


