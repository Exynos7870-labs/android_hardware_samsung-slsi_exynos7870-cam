/* Function: getNodeType   @   000a254c */
/* Signature: undefined __thiscall getNodeType(ExynosCameraFrameFactory3aaIspOtfTpu * this, uint param_1) */

/* android::ExynosCameraFrameFactory3aaIspOtfTpu::getNodeType(unsigned int) */

undefined4 __thiscall
android::ExynosCameraFrameFactory3aaIspOtfTpu::getNodeType
          (ExynosCameraFrameFactory3aaIspOtfTpu *this,uint param_1)

{
  if ((param_1 < 0x19) && ((0x10202ffU >> (param_1 & 0xff) & 1) != 0)) {
    return *(undefined4 *)(DAT_000a2580 + 0xa2564 + param_1 * 4);
  }
                    /* WARNING: Subroutine does not return */
  __android_log_assert
            (0,DAT_000a2584 + 0xa257e,"ASSERT(%s[%d]):Unexpected pipe_id(%d), assert!!!!",
             "getNodeType",0x47,param_1);
}


