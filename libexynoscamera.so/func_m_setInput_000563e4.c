/* Function: m_setInput   @   000563e4 */
/* Signature: undefined __thiscall m_setInput(ExynosCameraNode * this, int param_1) */

/* android::ExynosCameraNode::m_setInput(int) */

uint __thiscall android::ExynosCameraNode::m_setInput(ExynosCameraNode *this,int param_1)

{
  uint uVar1;
  
  if (*(int *)(this + 0x11d4) == 999) {
    uVar1 = 0;
  }
  else {
    uVar1 = exynos_v4l2_s_input(*(undefined4 *)(this + 0x21c),param_1);
    if (0x7fffffff < uVar1) {
      __android_log_print(6,DAT_00056448 + 0x5642e,DAT_0005644c + 0x56430,
                          *(undefined4 *)(this + 0x214),this + 0x12,"m_setInput",
                          *(undefined4 *)(this + 0x21c),param_1,uVar1);
    }
  }
  return uVar1;
}


