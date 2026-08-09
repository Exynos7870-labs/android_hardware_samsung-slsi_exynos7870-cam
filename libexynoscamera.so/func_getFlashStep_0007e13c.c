/* Function: getFlashStep   @   0007e13c */
/* Signature: undefined __thiscall getFlashStep(ExynosCameraActivityFlash * this, FLASH_STEP * param_1) */

/* android::ExynosCameraActivityFlash::getFlashStep(android::ExynosCameraActivityFlash::FLASH_STEP*)
    */

undefined4 __thiscall
android::ExynosCameraActivityFlash::getFlashStep
          (ExynosCameraActivityFlash *this,FLASH_STEP *param_1)

{
  *(undefined4 *)param_1 = *(undefined4 *)(this + 0x88);
  return 1;
}


