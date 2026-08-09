/* Function: setFlashReq   @   0007dbf8 */
/* Signature: undefined __thiscall setFlashReq(ExynosCameraActivityFlash * this, FLASH_REQ param_1) */

/* android::ExynosCameraActivityFlash::setFlashReq(android::ExynosCameraActivityFlash::FLASH_REQ) */

undefined4 __thiscall
android::ExynosCameraActivityFlash::setFlashReq(ExynosCameraActivityFlash *this,int param_2)

{
  int iVar1;
  
  if (*(int *)(this + 0x90) != param_2) {
    *(int *)(this + 0x90) = param_2;
    setFlashStep(this,0);
    if (this[0x3e] == (ExynosCameraActivityFlash)0x0) {
      this[0x19] = (ExynosCameraActivityFlash)0x1;
    }
    __android_log_print(3,DAT_0007dc64 + 0x7dc34,"DEBUG(%s[%d]):flashReq=%d","setFlashReq",0x36d,
                        *(undefined4 *)(this + 0x90));
    param_2 = *(int *)(this + 0x90);
  }
  if (param_2 == 0) {
    this[0x19] = (ExynosCameraActivityFlash)0x0;
    iVar1 = 0x3f;
  }
  else {
    if (param_2 != 5) {
      if (param_2 != 2) {
        return 1;
      }
      this[0x18] = (ExynosCameraActivityFlash)0x1;
      return 1;
    }
    iVar1 = 0x19;
  }
  this[iVar1] = (ExynosCameraActivityFlash)0x0;
  return 1;
}


