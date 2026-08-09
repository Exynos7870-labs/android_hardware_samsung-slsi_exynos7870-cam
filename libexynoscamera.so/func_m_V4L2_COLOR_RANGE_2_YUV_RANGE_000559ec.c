/* Function: m_V4L2_COLOR_RANGE_2_YUV_RANGE   @   000559ec */
/* Signature: undefined __thiscall m_V4L2_COLOR_RANGE_2_YUV_RANGE(ExynosCameraNode * this, int param_1) */

/* android::ExynosCameraNode::m_V4L2_COLOR_RANGE_2_YUV_RANGE(int) */

undefined4 __thiscall
android::ExynosCameraNode::m_V4L2_COLOR_RANGE_2_YUV_RANGE(ExynosCameraNode *this,int param_1)

{
  if (param_1 == 7) {
    return 0;
  }
  if (param_1 != 4) {
    __android_log_print(6,DAT_00055a48 + 0x55a1e,DAT_00055a4c + 0x55a1c,
                        *(undefined4 *)(this + 0x214),this + 0x12,"m_V4L2_COLOR_RANGE_2_YUV_RANGE",
                        0x71a,param_1);
    return 0;
  }
  return 1;
}


