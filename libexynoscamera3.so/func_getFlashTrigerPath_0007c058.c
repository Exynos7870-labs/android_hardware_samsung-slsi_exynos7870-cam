/* Function: getFlashTrigerPath   @   0007c058 */
/* Signature: undefined __thiscall getFlashTrigerPath(ExynosCameraActivityFlash * this, FLASH_TRIGGER * param_1) */

/* android::ExynosCameraActivityFlash::getFlashTrigerPath(android::ExynosCameraActivityFlash::FLASH_TRIGGER*)
    */

undefined4 __thiscall
android::ExynosCameraActivityFlash::getFlashTrigerPath
          (ExynosCameraActivityFlash *this,FLASH_TRIGGER *param_1)

{
  *(undefined4 *)param_1 = *(undefined4 *)(this + 0x8c);
  return 1;
}


