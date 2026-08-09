/* Function: m_setControl   @   0004dfac */
/* Signature: undefined __thiscall m_setControl(ExynosCameraNode * this, uint param_1, int param_2) */

/* android::ExynosCameraNode::m_setControl(unsigned int, int) */

uint __thiscall
android::ExynosCameraNode::m_setControl(ExynosCameraNode *this,uint param_1,int param_2)

{
  uint uVar1;
  
  if (*(int *)(this + 0x11d4) == 999) {
    uVar1 = 0;
  }
  else {
    uVar1 = exynos_v4l2_s_ctrl(*(undefined4 *)(this + 0x21c),param_1,param_2);
    if (0x7fffffff < uVar1) {
      __android_log_print(6,DAT_0004e018 + 0x4dffc,DAT_0004e01c + 0x4e000,
                          *(undefined4 *)(this + 0x214),this + 0x12,"m_setControl",
                          *(undefined4 *)(this + 0x21c),uVar1,param_1,param_2);
    }
  }
  return uVar1;
}


