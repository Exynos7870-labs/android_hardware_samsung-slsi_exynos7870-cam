/* Function: m_V4L2_COLOR_RANGE_2_YUV_RANGE   @   0004da34 */
/* Signature: undefined __thiscall m_V4L2_COLOR_RANGE_2_YUV_RANGE(ExynosCameraNode * this, int param_1) */

/* android::ExynosCameraNode::m_V4L2_COLOR_RANGE_2_YUV_RANGE(int) */

undefined4 __thiscall
android::ExynosCameraNode::m_V4L2_COLOR_RANGE_2_YUV_RANGE(ExynosCameraNode *this,int param_1)

{
  if (param_1 == 7) {
    return 0;
  }
  if (param_1 != 4) {
    __android_log_print(6,DAT_0004da90 + 0x4da66,DAT_0004da94 + 0x4da64,
                        *(undefined4 *)(this + 0x214),this + 0x12,"m_V4L2_COLOR_RANGE_2_YUV_RANGE",
                        0x71a,param_1);
    return 0;
  }
  return 1;
}


