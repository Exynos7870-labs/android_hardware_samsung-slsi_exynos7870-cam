/* Function: m_startPictureBufferThreadFunc   @   00087660 */
/* Signature: undefined __thiscall m_startPictureBufferThreadFunc(ExynosCamera * this) */

/* android::ExynosCamera::m_startPictureBufferThreadFunc() */

undefined4 __thiscall android::ExynosCamera::m_startPictureBufferThreadFunc(ExynosCamera *this)

{
  uint uVar1;
  
  uVar1 = m_setPictureBuffer(this);
  if (0x7fffffff < uVar1) {
    __android_log_print(6,DAT_000876b4 + 0x8768c,
                        "[CAM_ID(%d)][%s]-ERR(%s[%d]):m_setPictureBuffer failed",
                        *(undefined4 *)(this + 0x68),this + 0x78,"m_startPictureBufferThreadFunc",
                        0x110e);
  }
  return 0;
}


