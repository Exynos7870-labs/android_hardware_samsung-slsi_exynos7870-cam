/* Function: m_reqBuffers   @   00055cd0 */
/* Signature: undefined __thiscall m_reqBuffers(ExynosCameraNode * this, int * param_1) */

/* android::ExynosCameraNode::m_reqBuffers(int*) */

int __thiscall android::ExynosCameraNode::m_reqBuffers(ExynosCameraNode *this,int *param_1)

{
  int iVar1;
  
  if (*(int *)(this + 0x11d4) == 999) {
    iVar1 = 0;
  }
  else {
    iVar1 = exynos_v4l2_reqbufs(*(undefined4 *)(this + 0x21c),this + 0x2f0);
    if (iVar1 < 0) {
      __android_log_print(6,DAT_00055d48 + 0x55d2c,DAT_00055d4c + 0x55d2e,
                          *(undefined4 *)(this + 0x214),this + 0x12,"m_reqBuffers",
                          *(undefined4 *)(this + 0x21c),*(undefined4 *)(this + 0x2f0),iVar1);
      return iVar1;
    }
  }
  *(int *)(this + 8) = *(int *)(this + 0x2f0);
  *param_1 = *(int *)(this + 0x2f0);
  return iVar1;
}


