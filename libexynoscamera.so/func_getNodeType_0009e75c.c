/* Function: getNodeType   @   0009e75c */
/* Signature: undefined __thiscall getNodeType(ExynosCameraFrameFactory3aaIspM2M * this, uint param_1) */

/* android::ExynosCameraFrameFactory3aaIspM2M::getNodeType(unsigned int) */

undefined4 __thiscall
android::ExynosCameraFrameFactory3aaIspM2M::getNodeType
          (ExynosCameraFrameFactory3aaIspM2M *this,uint param_1)

{
  if ((param_1 < 0x19) && ((0x10202ffU >> (param_1 & 0xff) & 1) != 0)) {
    return *(undefined4 *)(DAT_0009e790 + 0x9e774 + param_1 * 4);
  }
                    /* WARNING: Subroutine does not return */
  __android_log_assert
            (0,DAT_0009e794 + 0x9e78e,"ASSERT(%s[%d]):Unexpected pipe_id(%d), assert!!!!",
             "getNodeType",0x47,param_1);
}


