/* Function: m_setFmt   @   00056528 */
/* Signature: undefined __thiscall m_setFmt(ExynosCameraNode * this) */

/* android::ExynosCameraNode::m_setFmt() */

uint __thiscall android::ExynosCameraNode::m_setFmt(ExynosCameraNode *this)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  uint uVar5;
  ExynosCameraNode *pEVar6;
  
  pEVar6 = this + 0x12;
  if (this[0x2dc] == (ExynosCameraNode)0x0) {
    __android_log_print(6,DAT_00056634 + 0x5659e,DAT_00056638 + 0x56596,
                        *(undefined4 *)(this + 0x214),pEVar6,"m_setFmt",0);
    uVar5 = 0xffffffff;
  }
  else {
    uVar1 = *(undefined4 *)(this + 0x228);
    uVar2 = *(undefined4 *)(this + 0x22c);
    uVar3 = *(undefined4 *)(this + 0x230);
    uVar4 = *(undefined4 *)(this + 0x238);
    __android_log_print(3,DAT_000565ec + 0x5656a,DAT_000565f0 + 0x5656c,
                        *(undefined4 *)(this + 0x214),pEVar6,"m_setFmt",0x4be,
                        *(undefined4 *)(this + 0x2f4),uVar1,uVar2,uVar3,uVar4);
    *(undefined4 *)(this + 0x224) = *(undefined4 *)(this + 0x2f4);
    if (*(int *)(this + 0x11d4) == 999) {
      uVar5 = 0;
    }
    else {
      uVar5 = exynos_v4l2_s_fmt(*(undefined4 *)(this + 0x21c),this + 0x224);
      if (0x7fffffff < uVar5) {
        __android_log_print(6,DAT_000565f4 + 0x565ce,
                            "[CAM_ID(%d)][%s]-ERR(%s):exynos_v4l2_s_fmt(fd:%d) fail (%d)",
                            *(undefined4 *)(this + 0x214),pEVar6,"m_setFmt",
                            *(undefined4 *)(this + 0x21c),uVar5,uVar1,uVar2,uVar3,uVar4);
      }
    }
  }
  return uVar5;
}


