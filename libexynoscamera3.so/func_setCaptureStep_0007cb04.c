/* Function: setCaptureStep   @   0007cb04 */
/* Signature: undefined __thiscall setCaptureStep(ExynosCameraActivitySpecialCapture * this, SCAPTURE_STEP param_1) */

/* android::ExynosCameraActivitySpecialCapture::setCaptureStep(android::ExynosCameraActivitySpecialCapture::SCAPTURE_STEP)
    */

undefined4 __thiscall
android::ExynosCameraActivitySpecialCapture::setCaptureStep
          (ExynosCameraActivitySpecialCapture *this,int param_2)

{
  *(int *)(this + 0x1c) = param_2;
  if (param_2 == 0) {
    this[0x60] = (ExynosCameraActivitySpecialCapture)0x0;
    *(undefined4 *)(this + 0x30) = 0;
    *(undefined4 *)(this + 0x34) = 0xffffffff;
    *(undefined4 *)(this + 0x38) = 0xffffffff;
    *(undefined4 *)(this + 0x3c) = 0xffffffff;
    *(undefined4 *)(this + 0x40) = 0;
    *(undefined4 *)(this + 0x20) = 0;
    *(undefined4 *)(this + 0x24) = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
    *(undefined4 *)(this + 0x28) = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
    *(undefined4 *)(this + 0x2c) = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  }
  __android_log_print(3,DAT_0007cb4c + 0x7cb42,DAT_0007cb50 + 0x7cb3c,"setCaptureStep",0x1fc,param_2
                     );
  return 1;
}


