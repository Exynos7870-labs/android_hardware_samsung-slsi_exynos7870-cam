/* Function: getHdrBuffer   @   0007cc90 */
/* Signature: undefined __thiscall getHdrBuffer(ExynosCameraActivitySpecialCapture * this, int param_1) */

/* android::ExynosCameraActivitySpecialCapture::getHdrBuffer(int) */

undefined4 __thiscall
android::ExynosCameraActivitySpecialCapture::getHdrBuffer
          (ExynosCameraActivitySpecialCapture *this,int param_1)

{
  __android_log_print(3,DAT_0007ccbc + 0x7ccaa,DAT_0007ccc0 + 0x7cca4,"getHdrBuffer",0x228,param_1);
  return *(undefined4 *)(this + param_1 * 4 + 0xd8);
}


