/* Function: setFlashExposure   @   0007e124 */
/* Signature: undefined __thiscall setFlashExposure(ExynosCameraActivityFlash * this, aa_aemode param_1) */

/* android::ExynosCameraActivityFlash::setFlashExposure(aa_aemode) */

undefined4 __thiscall
android::ExynosCameraActivityFlash::setFlashExposure
          (ExynosCameraActivityFlash *this,undefined4 param_2)

{
  *(undefined4 *)(this + 0x78) = param_2;
  return 1;
}


