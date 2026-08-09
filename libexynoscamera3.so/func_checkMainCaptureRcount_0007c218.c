/* Function: checkMainCaptureRcount   @   0007c218 */
/* Signature: undefined __thiscall checkMainCaptureRcount(ExynosCameraActivityFlash * this, int param_1) */

/* android::ExynosCameraActivityFlash::checkMainCaptureRcount(int) */

undefined4 __thiscall
android::ExynosCameraActivityFlash::checkMainCaptureRcount
          (ExynosCameraActivityFlash *this,int param_1)

{
  undefined4 uVar1;
  
  uVar1 = 0xffffffff;
  if (param_1 < *(int *)(this + 0x24)) {
    uVar1 = 1;
  }
  if (*(int *)(this + 0x24) == param_1) {
    uVar1 = 0;
  }
  return uVar1;
}


