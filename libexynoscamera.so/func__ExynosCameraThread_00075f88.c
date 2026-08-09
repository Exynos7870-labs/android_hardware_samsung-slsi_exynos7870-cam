/* Function: ~ExynosCameraThread   @   00075f88 */
/* Signature: undefined __thiscall ~ExynosCameraThread(ExynosCameraThread<android::ExynosCameraPipeSTK_PREVIEW> * this) */

/* virtual thunk to ExynosCameraThread<android::ExynosCameraPipeSTK_PREVIEW>::~ExynosCameraThread()
    */

void __thiscall
ExynosCameraThread<android::ExynosCameraPipeSTK_PREVIEW>::~ExynosCameraThread
          (ExynosCameraThread<android::ExynosCameraPipeSTK_PREVIEW> *this)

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


