/* Function: getNodeType   @   000b45a8 */
/* Signature: undefined __thiscall getNodeType(ExynosCamera3FrameReprocessingFactory * this, uint param_1) */

/* android::ExynosCamera3FrameReprocessingFactory::getNodeType(unsigned int) */

undefined4 __thiscall
android::ExynosCamera3FrameReprocessingFactory::getNodeType
          (ExynosCamera3FrameReprocessingFactory *this,uint param_1)

{
  uint uVar1;
  
  uVar1 = param_1 - 200;
  if ((uVar1 < 0x17) && ((0x7821fbU >> (uVar1 & 0xff) & 1) != 0)) {
    return *(undefined4 *)(DAT_000b45e4 + 0xb45c4 + uVar1 * 4);
  }
                    /* WARNING: Subroutine does not return */
  __android_log_assert
            (0,DAT_000b45e8 + 0xb45e0,"ASSERT(%s[%d]):Unexpected pipe_id(%d), assert!!!!",
             "getNodeType",0x4c3,param_1);
}


