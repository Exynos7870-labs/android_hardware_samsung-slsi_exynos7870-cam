/* Function: m_clrBuffers   @   0004de78 */
/* Signature: undefined __thiscall m_clrBuffers(ExynosCameraNode * this, int * param_1) */

/* android::ExynosCameraNode::m_clrBuffers(int*) */

int __thiscall android::ExynosCameraNode::m_clrBuffers(ExynosCameraNode *this,int *param_1)

{
  int iVar1;
  int iVar2;
  
  if (*(int *)(this + 8) == 0) {
    __android_log_print(6,DAT_0004df30 + 0x4ded6,DAT_0004df34 + 0x4ded8,
                        *(undefined4 *)(this + 0x214),this + 0x12,"m_clrBuffers",
                        *(undefined4 *)(this + 0x21c),*(undefined4 *)(this + 0x2f0));
    iVar1 = 0;
    iVar2 = 0;
    *(undefined4 *)(this + 0x2f0) = 0;
  }
  else {
    iVar1 = 0;
    *(undefined4 *)(this + 0x2f0) = 0;
    iVar2 = 0;
    if (*(int *)(this + 0x11d4) != 999) {
      iVar2 = exynos_v4l2_reqbufs(*(undefined4 *)(this + 0x21c),this + 0x2f0);
      if (iVar2 < 0) {
        __android_log_print(6,DAT_0004df28 + 0x4df10,DAT_0004df2c + 0x4df12,
                            *(undefined4 *)(this + 0x214),this + 0x12,"m_clrBuffers",
                            *(undefined4 *)(this + 0x21c),*(undefined4 *)(this + 0x2f0),iVar2);
        return iVar2;
      }
      iVar1 = *(int *)(this + 0x2f0);
    }
  }
  *(int *)(this + 8) = iVar1;
  *param_1 = iVar1;
  return iVar2;
}


