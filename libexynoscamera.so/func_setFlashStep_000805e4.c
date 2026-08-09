/* Function: setFlashStep   @   000805e4 */
/* Signature: undefined __thiscall setFlashStep(ExynosCameraActivityFlash * this, FLASH_STEP param_1) */

/* android::ExynosCameraActivityFlash::setFlashStep(android::ExynosCameraActivityFlash::FLASH_STEP)
    */

undefined4 __thiscall
android::ExynosCameraActivityFlash::setFlashStep(ExynosCameraActivityFlash *this,undefined4 param_2)

{
  undefined4 uVar1;
  int iVar2;
  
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
    __android_log_print(3,DAT_00080738 + 0x8063a,"DEBUG(%s[%d]):flashStepVal=%d","setFlashStep",
                        0x31e,0);
    return 1;
  default:
    iVar2 = DAT_0008073c + 0x8064c;
    goto LAB_000806ee;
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
    *(undefined4 *)(this + 0x4c) = 0;
    break;
  case 6:
    this[0x34] = (ExynosCameraActivityFlash)0x0;
    this[0x5a] = (ExynosCameraActivityFlash)0x0;
    this[0x3c] = (ExynosCameraActivityFlash)0x0;
    uVar1 = 0xffffffff;
    goto LAB_000806e0;
  case 7:
    this[0x59] = (ExynosCameraActivityFlash)0x1;
    this[0x58] = (ExynosCameraActivityFlash)0x1;
    this[0x19] = (ExynosCameraActivityFlash)0x1;
    this[0x5a] = (ExynosCameraActivityFlash)0x0;
    *(undefined4 *)(this + 0x4c) = 0;
    break;
  case 9:
    this[0x3c] = (ExynosCameraActivityFlash)0x0;
    *(undefined4 *)(this + 0x4c) = 0;
    uVar1 = 0xf;
LAB_000806e0:
    *(undefined4 *)(this + 0x38) = uVar1;
  }
  iVar2 = DAT_00080704 + 0x806f0;
LAB_000806ee:
  __android_log_print(3,iVar2,"DEBUG(%s[%d]):flashStepVal=%d","setFlashStep",0x31e,param_2);
  *(undefined4 *)(this + 0x20) = 0;
  return 1;
}


