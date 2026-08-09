/* Function: m_release   @   00083334 */
/* Signature: undefined __thiscall m_release(SecCameraPreviewFrameScheduler * this) */

/* android::SecCameraPreviewFrameScheduler::m_release() */

void __thiscall
android::SecCameraPreviewFrameScheduler::m_release(SecCameraPreviewFrameScheduler *this)

{
  int *piVar1;
  
  __android_log_print(3,DAT_00083374 + 0x83354,"(%s[%d] m_vsyncPeriod=%lld, Drop Count %d)",
                      "m_release",0xe3);
  piVar1 = *(int **)(this + 0x58);
  if (piVar1 != (int *)0x0) {
    android::RefBase::decStrong((void *)((int)piVar1 + *(int *)(*piVar1 + -0xc)));
    *(undefined4 *)(this + 0x58) = 0;
  }
  return;
}


