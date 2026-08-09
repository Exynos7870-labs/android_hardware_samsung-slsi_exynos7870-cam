/* Function: m_setBuffersThreadFunc   @   000923bc */
/* Signature: undefined __thiscall m_setBuffersThreadFunc(ExynosCamera3 * this) */

/* android::ExynosCamera3::m_setBuffersThreadFunc() */

undefined4 __thiscall android::ExynosCamera3::m_setBuffersThreadFunc(ExynosCamera3 *this)

{
  uint uVar1;
  
  uVar1 = m_setBuffers(this);
  if (0x7fffffff < uVar1) {
    __android_log_print(6,DAT_0009240c + 0x923ea,"[CAM_ID(%d)][%s]-ERR(%s[%d]):m_setBuffers failed",
                        *(undefined4 *)(this + 0x88),this + 0x8c,"m_setBuffersThreadFunc",0x1de0);
  }
  return 0;
}


