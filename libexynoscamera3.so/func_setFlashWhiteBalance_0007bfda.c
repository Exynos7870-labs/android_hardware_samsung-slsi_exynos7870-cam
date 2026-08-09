/* Function: setFlashWhiteBalance   @   0007bfda */
/* Signature: undefined __thiscall setFlashWhiteBalance(ExynosCameraActivityFlash * this, aa_awbmode param_1) */

/* android::ExynosCameraActivityFlash::setFlashWhiteBalance(aa_awbmode) */

undefined4 __thiscall
android::ExynosCameraActivityFlash::setFlashWhiteBalance
          (ExynosCameraActivityFlash *this,undefined4 param_2)

{
  *(undefined4 *)(this + 0x7c) = param_2;
  return 1;
}


