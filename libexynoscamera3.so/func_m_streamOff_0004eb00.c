/* Function: m_streamOff   @   0004eb00 */
/* Signature: undefined __thiscall m_streamOff(ExynosCameraNode * this) */

/* android::ExynosCameraNode::m_streamOff() */

int __thiscall android::ExynosCameraNode::m_streamOff(ExynosCameraNode *this)

{
  int iVar1;
  
  if (*(int *)(this + 0x11d4) == 999) {
    iVar1 = 0;
  }
  else {
    iVar1 = exynos_v4l2_streamoff(*(undefined4 *)(this + 0x21c),*(undefined4 *)(this + 0x2f4));
    if (iVar1 < 0) {
      __android_log_print(6,DAT_0004eb6c + 0x4eb54,DAT_0004eb70 + 0x4eb56,
                          *(undefined4 *)(this + 0x214),this + 0x12,"m_streamOff",
                          *(undefined4 *)(this + 0x21c),*(undefined4 *)(this + 0x2f4),iVar1);
      return iVar1;
    }
  }
  *(undefined4 *)(this + 0xc) = 6;
  return iVar1;
}


