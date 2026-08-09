/* Function: ~ExynosCameraThread   @   00075f3c */
/* Signature: undefined __thiscall ~ExynosCameraThread(ExynosCameraThread<android::ExynosCameraPipeSTK_PREVIEW> * this) */

/* ExynosCameraThread<android::ExynosCameraPipeSTK_PREVIEW>::~ExynosCameraThread() */

void __thiscall
ExynosCameraThread<android::ExynosCameraPipeSTK_PREVIEW>::~ExynosCameraThread
          (ExynosCameraThread<android::ExynosCameraPipeSTK_PREVIEW> *this)

{
  android::Thread::~Thread((Thread *)this);
  android::RefBase::~RefBase((RefBase *)(this + 0x3c));
                    /* WARNING: Could not recover jumptable at 0x000cb840. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)(DAT_000cb844 + 0xcb848))(this);
  return;
}


