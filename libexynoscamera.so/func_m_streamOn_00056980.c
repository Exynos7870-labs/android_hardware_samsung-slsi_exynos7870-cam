/* Function: m_streamOn   @   00056980 */
/* Signature: undefined __thiscall m_streamOn(ExynosCameraNode * this) */

/* android::ExynosCameraNode::m_streamOn() */

int __thiscall android::ExynosCameraNode::m_streamOn(ExynosCameraNode *this)

{
  int iVar1;
  
  if (*(int *)(this + 0x11d4) == 999) {
    iVar1 = 0;
  }
  else {
    iVar1 = exynos_v4l2_streamon(*(undefined4 *)(this + 0x21c),*(undefined4 *)(this + 0x2f4));
    if (iVar1 < 0) {
      __android_log_print(6,DAT_000569ec + 0x569d4,DAT_000569f0 + 0x569d6,
                          *(undefined4 *)(this + 0x214),this + 0x12,"m_streamOn",
                          *(undefined4 *)(this + 0x21c),*(undefined4 *)(this + 0x2f4),iVar1);
      return iVar1;
    }
  }
  *(undefined4 *)(this + 0xc) = 1;
  return iVar1;
}


