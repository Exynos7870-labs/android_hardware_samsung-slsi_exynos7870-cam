/* Function: setFlashStatus   @   0007e118 */
/* Signature: undefined __thiscall setFlashStatus(ExynosCameraActivityFlash * this, FLASH_STATUS param_1) */

/* android::ExynosCameraActivityFlash::setFlashStatus(android::ExynosCameraActivityFlash::FLASH_STATUS)
    */

undefined4 __thiscall
android::ExynosCameraActivityFlash::setFlashStatus
          (ExynosCameraActivityFlash *this,undefined4 param_2)

{
  *(undefined4 *)(this + 0x84) = param_2;
  return 1;
}


