/* Function: ~ExynosCameraThread   @   00070454 */
/* Signature: undefined __thiscall ~ExynosCameraThread(ExynosCameraThread<android::ExynosCameraPipe> * this) */

/* virtual thunk to ExynosCameraThread<android::ExynosCameraPipe>::~ExynosCameraThread() */

void __thiscall
ExynosCameraThread<android::ExynosCameraPipe>::~ExynosCameraThread
          (ExynosCameraThread<android::ExynosCameraPipe> *this)

{
  Thread *this_00;
  
  this_00 = (Thread *)(this + *(int *)(*(int *)this + -0xc));
  android::Thread::~Thread(this_00);
  android::RefBase::~RefBase((RefBase *)(this_00 + 0x3c));
                    /* WARNING: Could not recover jumptable at 0x000cb840. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)(DAT_000cb844 + 0xcb848))(this_00);
  return;
}


