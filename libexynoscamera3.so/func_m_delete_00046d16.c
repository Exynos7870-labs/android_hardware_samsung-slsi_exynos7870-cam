/* Function: m_delete   @   00046d16 */
/* Signature: undefined __thiscall m_delete(FrameWorker * this, ExynosCameraFrame * param_1) */

/* android::FrameWorker::m_delete(android::ExynosCameraFrame*) */

undefined4 __thiscall android::FrameWorker::m_delete(FrameWorker *this,ExynosCameraFrame *param_1)

{
  void *pvVar1;
  
  if (param_1 != (ExynosCameraFrame *)0x0) {
    pvVar1 = (void *)ExynosCameraFrame::~ExynosCameraFrame(param_1);
    operator_delete(pvVar1);
  }
  return 0;
}


