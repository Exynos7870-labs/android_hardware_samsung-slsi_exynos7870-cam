/* Function: getHdrBuffer   @   0007efa0 */
/* Signature: undefined __thiscall getHdrBuffer(ExynosCameraActivitySpecialCapture * this, int param_1) */

/* android::ExynosCameraActivitySpecialCapture::getHdrBuffer(int) */

undefined4 __thiscall
android::ExynosCameraActivitySpecialCapture::getHdrBuffer
          (ExynosCameraActivitySpecialCapture *this,int param_1)

{
  __android_log_print(3,DAT_0007efcc + 0x7efba,DAT_0007efd0 + 0x7efb4,"getHdrBuffer",0x228,param_1);
  return *(undefined4 *)(this + param_1 * 4 + 0xd8);
}


