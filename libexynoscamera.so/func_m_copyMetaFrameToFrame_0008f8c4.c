/* Function: m_copyMetaFrameToFrame   @   0008f8c4 */
/* Signature: undefined __thiscall m_copyMetaFrameToFrame(ExynosCamera * this, ExynosCameraFrame * param_1, ExynosCameraFrame * param_2, bool param_3, bool param_4) */

/* android::ExynosCamera::m_copyMetaFrameToFrame(android::ExynosCameraFrame*,
   android::ExynosCameraFrame*, bool, bool) */

undefined4 __thiscall
android::ExynosCamera::m_copyMetaFrameToFrame
          (ExynosCamera *this,ExynosCameraFrame *param_1,ExynosCameraFrame *param_2,bool param_3,
          bool param_4)

{
  undefined3 in_stack_00000001;
  
  pthread_mutex_lock((pthread_mutex_t *)(this + 0xb5c));
  __aeabi_memclr(*(undefined4 *)(this + 0xb60),0x7df0);
  if (param_3) {
    ExynosCameraFrame::getDynamicMeta(param_1,*(camera2_shot_ext **)(this + 0xb60));
    ExynosCameraFrame::storeDynamicMeta(param_2,*(camera2_shot_ext **)(this + 0xb60));
  }
  if (_param_4 == 1) {
    ExynosCameraFrame::getUserDynamicMeta(param_1,*(camera2_shot_ext **)(this + 0xb60));
    ExynosCameraFrame::storeUserDynamicMeta(param_2,*(camera2_shot_ext **)(this + 0xb60));
  }
  pthread_mutex_unlock((pthread_mutex_t *)(this + 0xb5c));
  return 0;
}


