/* Function: m_getControl   @   0004e094 */
/* Signature: undefined __thiscall m_getControl(ExynosCameraNode * this, uint param_1, int * param_2) */

/* android::ExynosCameraNode::m_getControl(unsigned int, int*) */

uint __thiscall
android::ExynosCameraNode::m_getControl(ExynosCameraNode *this,uint param_1,int *param_2)

{
  uint uVar1;
  
  if (*(int *)(this + 0x11d4) == 999) {
    uVar1 = 0;
  }
  else {
    uVar1 = exynos_v4l2_g_ctrl(*(undefined4 *)(this + 0x21c),param_1,param_2);
    if (0x7fffffff < uVar1) {
      __android_log_print(6,DAT_0004e104 + 0x4e0ea,DAT_0004e108 + 0x4e0e8,
                          *(undefined4 *)(this + 0x214),this + 0x12,"m_getControl",
                          *(undefined4 *)(this + 0x21c),uVar1,param_1,*param_2);
    }
  }
  return uVar1;
}


