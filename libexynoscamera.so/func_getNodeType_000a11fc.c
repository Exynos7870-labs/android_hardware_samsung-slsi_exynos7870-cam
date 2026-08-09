/* Function: getNodeType   @   000a11fc */
/* Signature: undefined __thiscall getNodeType(ExynosCameraFrameFactory3aaIspOtf * this, uint param_1) */

/* android::ExynosCameraFrameFactory3aaIspOtf::getNodeType(unsigned int) */

undefined4 __thiscall
android::ExynosCameraFrameFactory3aaIspOtf::getNodeType
          (ExynosCameraFrameFactory3aaIspOtf *this,uint param_1)

{
  if ((param_1 < 0x19) && ((0x10243ffU >> (param_1 & 0xff) & 1) != 0)) {
    return *(undefined4 *)(DAT_000a1230 + 0xa1214 + param_1 * 4);
  }
                    /* WARNING: Subroutine does not return */
  __android_log_assert
            (0,DAT_000a1234 + 0xa122e,"ASSERT(%s[%d]):Unexpected pipe_id(%d), assert!!!!",
             "getNodeType",0x4d,param_1);
}


