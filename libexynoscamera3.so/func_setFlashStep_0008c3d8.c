/* Function: setFlashStep   @   0008c3d8 */
/* Signature: undefined __thiscall setFlashStep(ExynosCameraActivityFlash * this, FLASH_STEP param_1) */

/* android::ExynosCameraActivityFlash::setFlashStep(android::ExynosCameraActivityFlash::FLASH_STEP)
    */

undefined4 __thiscall
android::ExynosCameraActivityFlash::setFlashStep(ExynosCameraActivityFlash *this,undefined4 param_2)

{
  int iVar1;
  
  *(undefined4 *)(this + 0x88) = param_2;
  switch(param_2) {
  case 0:
    this[0x34] = (ExynosCameraActivityFlash)0x0;
    this[0x58] = (ExynosCameraActivityFlash)0x0;
    this[0x5a] = (ExynosCameraActivityFlash)0x0;
    this[0x3d] = (ExynosCameraActivityFlash)0x0;
    this[0x3c] = (ExynosCameraActivityFlash)0x0;
    *(undefined4 *)(this + 0x68) = 0;
    *(undefined4 *)(this + 0x6c) = 0;
    *(undefined4 *)(this + 0x38) = 0xffffffff;
    *(undefined4 *)(this + 0x84) = 0;
    __android_log_print(3,DAT_0008c51c + 0x8c42c,"DEBUG(%s[%d]):flashStepVal=%d","setFlashStep",
                        0x31e,0);
    return 1;
  default:
    iVar1 = DAT_0008c520 + 0x8c43e;
    goto LAB_0008c4d2;
  case 3:
    this[0x5a] = (ExynosCameraActivityFlash)0x1;
    this[0x3f] = (ExynosCameraActivityFlash)0x0;
    this[0x3c] = (ExynosCameraActivityFlash)0x0;
    *(undefined4 *)(this + 0x50) = 0x19;
    if (((*(uint *)(this + 0x84) & 0xfffffffe) == 8) && ((*(uint *)(this + 0x8c) | 2) == 3)) {
      *(undefined4 *)(this + 0x84) = 0;
    }
    break;
  case 4:
    if (*(int *)(this + 0x8c) == 1) {
      this[0x1a] = (ExynosCameraActivityFlash)0x1;
    }
    break;
  case 5:
    this[0x3c] = (ExynosCameraActivityFlash)0x1;
    setShouldCheckedFcount(this,*(int *)(this + 0x30) + 1);
    this[0x34] = (ExynosCameraActivityFlash)0x0;
    *(undefined4 *)(this + 0x38) = 0xf;
    goto LAB_0008c4ae;
  case 6:
    this[0x34] = (ExynosCameraActivityFlash)0x0;
    this[0x5a] = (ExynosCameraActivityFlash)0x0;
    this[0x3c] = (ExynosCameraActivityFlash)0x0;
    *(undefined4 *)(this + 0x38) = 0xffffffff;
    break;
  case 7:
    this[0x59] = (ExynosCameraActivityFlash)0x1;
    this[0x58] = (ExynosCameraActivityFlash)0x1;
    this[0x19] = (ExynosCameraActivityFlash)0x1;
    this[0x5a] = (ExynosCameraActivityFlash)0x0;
LAB_0008c4ae:
    *(undefined4 *)(this + 0x4c) = 0;
  }
  iVar1 = DAT_0008c4e8 + 0x8c4d4;
LAB_0008c4d2:
  __android_log_print(3,iVar1,"DEBUG(%s[%d]):flashStepVal=%d","setFlashStep",0x31e,param_2);
  *(undefined4 *)(this + 0x20) = 0;
  return 1;
}


