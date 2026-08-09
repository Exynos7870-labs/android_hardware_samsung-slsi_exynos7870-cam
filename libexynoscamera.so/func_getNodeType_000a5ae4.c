/* Function: getNodeType   @   000a5ae4 */
/* Signature: undefined __thiscall getNodeType(ExynosCameraFrameReprocessingFactory * this, uint param_1) */

/* android::ExynosCameraFrameReprocessingFactory::getNodeType(unsigned int) */

undefined4 __thiscall
android::ExynosCameraFrameReprocessingFactory::getNodeType
          (ExynosCameraFrameReprocessingFactory *this,uint param_1)

{
  uint uVar1;
  
  uVar1 = param_1 - 200;
  if ((uVar1 < 0x17) && ((0x7821fbU >> (uVar1 & 0xff) & 1) != 0)) {
    return *(undefined4 *)(DAT_000a5b20 + 0xa5b00 + uVar1 * 4);
  }
                    /* WARNING: Subroutine does not return */
  __android_log_assert
            (0,DAT_000a5b24 + 0xa5b1c,"ASSERT(%s[%d]):Unexpected pipe_id(%d), assert!!!!",
             "getNodeType",0x4f6,param_1);
}


