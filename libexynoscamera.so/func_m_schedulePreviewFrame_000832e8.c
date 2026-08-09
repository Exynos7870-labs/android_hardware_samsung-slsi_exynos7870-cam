/* Function: m_schedulePreviewFrame   @   000832e8 */
/* Signature: undefined __thiscall m_schedulePreviewFrame(SecCameraPreviewFrameScheduler * this, float param_1) */

/* android::SecCameraPreviewFrameScheduler::m_schedulePreviewFrame(float) */

void __thiscall
android::SecCameraPreviewFrameScheduler::m_schedulePreviewFrame
          (SecCameraPreviewFrameScheduler *this,float param_1)

{
  float in_r1;
  uint uVar1;
  longlong lVar2;
  
  if (*(float *)(this + 0x50) != in_r1) {
    m_reset(this,in_r1);
  }
  lVar2 = m_schedule(this);
  uVar1 = (uint)((ulonglong)(lVar2 + 999) >> 0x20);
  if (uVar1 == 0 && (0x7ce < (uint)(lVar2 + 999)) <= uVar1) {
    return;
  }
  __aeabi_ldivmod((int)lVar2,(int)((ulonglong)lVar2 >> 0x20),1000,0);
                    /* WARNING: Could not recover jumptable at 0x000cbfc0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)(DAT_000cbfc4 + 0xcbfc8))();
  return;
}


