/* Function: m_setBuffersThreadFunc   @   00087530 */
/* Signature: undefined __thiscall m_setBuffersThreadFunc(ExynosCamera * this) */

/* android::ExynosCamera::m_setBuffersThreadFunc() */

undefined4 __thiscall android::ExynosCamera::m_setBuffersThreadFunc(ExynosCamera *this)

{
  uint uVar1;
  
  uVar1 = m_setBuffers(this);
  if ((int)uVar1 < 0) {
    __android_log_print(6,DAT_0008758c + 0x87560,
                        "[CAM_ID(%d)][%s]-ERR(%s[%d]):m_setBuffers failed, releaseBuffer",
                        *(undefined4 *)(this + 0x68),this + 0x78,"m_setBuffersThreadFunc",0xb92);
    m_releaseBuffers(this);
  }
  this[0x34c] = (ExynosCamera)(uVar1 < 0x80000000);
  return 0;
}


