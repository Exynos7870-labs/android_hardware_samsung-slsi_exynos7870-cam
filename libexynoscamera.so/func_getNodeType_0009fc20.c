/* Function: getNodeType   @   0009fc20 */
/* Signature: undefined __thiscall getNodeType(ExynosCameraFrameFactory3aaIspM2MTpu * this, uint param_1) */

/* android::ExynosCameraFrameFactory3aaIspM2MTpu::getNodeType(unsigned int) */

undefined4 __thiscall
android::ExynosCameraFrameFactory3aaIspM2MTpu::getNodeType
          (ExynosCameraFrameFactory3aaIspM2MTpu *this,uint param_1)

{
  if ((param_1 < 0x19) && ((0x10202ffU >> (param_1 & 0xff) & 1) != 0)) {
    return *(undefined4 *)(DAT_0009fc54 + 0x9fc38 + param_1 * 4);
  }
                    /* WARNING: Subroutine does not return */
  __android_log_assert
            (0,DAT_0009fc58 + 0x9fc52,"ASSERT(%s[%d]):Unexpected pipe_id(%d), assert!!!!",
             "getNodeType",0x47,param_1);
}


