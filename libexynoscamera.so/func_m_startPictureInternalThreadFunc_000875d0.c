/* Function: m_startPictureInternalThreadFunc   @   000875d0 */
/* Signature: undefined __thiscall m_startPictureInternalThreadFunc(ExynosCamera * this) */

/* android::ExynosCamera::m_startPictureInternalThreadFunc() */

undefined4 __thiscall android::ExynosCamera::m_startPictureInternalThreadFunc(ExynosCamera *this)

{
  uint uVar1;
  
  uVar1 = m_startPictureInternal(this);
  if (0x7fffffff < uVar1) {
    __android_log_print(6,DAT_00087628 + 0x875fc,"[CAM_ID(%d)][%s]-ERR(%s[%d]):m_setBuffers failed",
                        *(undefined4 *)(this + 0x68),this + 0x78,"m_startPictureInternalThreadFunc",
                        0xba5);
  }
  return 0;
}


