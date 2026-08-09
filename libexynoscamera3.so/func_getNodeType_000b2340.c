/* Function: getNodeType   @   000b2340 */
/* Signature: undefined __thiscall getNodeType(ExynosCamera3FrameFactoryPreview * this, uint param_1) */

/* android::ExynosCamera3FrameFactoryPreview::getNodeType(unsigned int) */

undefined4 __thiscall
android::ExynosCamera3FrameFactoryPreview::getNodeType
          (ExynosCamera3FrameFactoryPreview *this,uint param_1)

{
  if ((param_1 < 0x17) && ((0x4243ffU >> (param_1 & 0xff) & 1) != 0)) {
    return *(undefined4 *)(DAT_000b2378 + 0xb2358 + param_1 * 4);
  }
                    /* WARNING: Subroutine does not return */
  __android_log_assert
            (0,DAT_000b237c + 0xb2374,"ASSERT(%s[%d]):Unexpected pipe_id(%d), assert!!!!",
             "getNodeType",0xa06,param_1);
}


