/* Function: m_YUV_RANGE_2_V4L2_COLOR_RANGE   @   00055964 */
/* Signature: undefined __thiscall m_YUV_RANGE_2_V4L2_COLOR_RANGE(ExynosCameraNode * this, YUV_RANGE param_1) */

/* android::ExynosCameraNode::m_YUV_RANGE_2_V4L2_COLOR_RANGE(YUV_RANGE) */

undefined4 __thiscall
android::ExynosCameraNode::m_YUV_RANGE_2_V4L2_COLOR_RANGE(ExynosCameraNode *this,int param_2)

{
  if (param_2 == 0) {
    return 7;
  }
  if (param_2 != 1) {
    __android_log_print(6,DAT_000559c0 + 0x55990,DAT_000559c4 + 0x5598e,
                        *(undefined4 *)(this + 0x214),this + 0x12,"m_YUV_RANGE_2_V4L2_COLOR_RANGE",
                        0x706,param_2);
    return 0xffffffff;
  }
  return 4;
}


