/* Function: ~SecCameraPreviewFrameScheduler   @   000833b0 */
/* Signature: undefined __thiscall ~SecCameraPreviewFrameScheduler(SecCameraPreviewFrameScheduler * this) */

/* android::SecCameraPreviewFrameScheduler::~SecCameraPreviewFrameScheduler() */

void __thiscall
android::SecCameraPreviewFrameScheduler::~SecCameraPreviewFrameScheduler
          (SecCameraPreviewFrameScheduler *this)

{
  int *piVar1;
  
  *(int *)this = *(int *)(DAT_000833ec + 0x833ba) + 8;
  m_release(this);
  piVar1 = *(int **)(this + 0x58);
  if (piVar1 != (int *)0x0) {
    android::RefBase::decStrong((void *)((int)piVar1 + *(int *)(*piVar1 + -0xc)));
  }
  pthread_mutex_destroy((pthread_mutex_t *)(this + 0x44));
                    /* WARNING: Could not recover jumptable at 0x000cb860. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)(DAT_000cb864 + 0xcb868))(this);
  return;
}


