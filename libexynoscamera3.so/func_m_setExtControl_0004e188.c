/* Function: m_setExtControl   @   0004e188 */
/* Signature: undefined __stdcall m_setExtControl(v4l2_ext_controls * param_1) */

/* android::ExynosCameraNode::m_setExtControl(v4l2_ext_controls*) */

uint android::ExynosCameraNode::m_setExtControl(v4l2_ext_controls *param_1)

{
  uint uVar1;
  
  if (*(int *)(param_1 + 0x11d4) == 999) {
    uVar1 = 0;
  }
  else {
    uVar1 = exynos_v4l2_s_ext_ctrl(*(undefined4 *)(param_1 + 0x21c));
    if (0x7fffffff < uVar1) {
      __android_log_print(6,DAT_0004e1ec + 0x4e1ce,DAT_0004e1f0 + 0x4e1d0,
                          *(undefined4 *)(param_1 + 0x214),param_1 + 0x12,"m_setExtControl",
                          *(undefined4 *)(param_1 + 0x21c),uVar1);
    }
  }
  return uVar1;
}


