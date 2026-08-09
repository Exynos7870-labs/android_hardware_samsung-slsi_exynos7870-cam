/* Function: setFlashMode   @   0008eae8 */
/* Signature: undefined __thiscall setFlashMode(ExynosCameraActivityControl * this, int param_1) */

/* android::ExynosCameraActivityControl::setFlashMode(int) */

undefined4 __thiscall
android::ExynosCameraActivityControl::setFlashMode(ExynosCameraActivityControl *this,int param_1)

{
  ExynosCameraActivityFlash *pEVar1;
  undefined4 uVar2;
  
  if (param_1 < 4) {
    if (param_1 != 1) {
      if (param_1 == 2) {
        ExynosCameraActivityFlash::setFlashReq(*(ExynosCameraActivityFlash **)(this + 0xc),1);
        return 1;
      }
LAB_0008eb12:
      __android_log_print(6,DAT_0008eb3c + 0x8eb20,"ERR(%s):Unsupported value(%d)","setFlashMode",
                          param_1);
      return 0;
    }
    pEVar1 = *(ExynosCameraActivityFlash **)(this + 0xc);
    uVar2 = 0;
  }
  else if (param_1 == 4) {
    pEVar1 = *(ExynosCameraActivityFlash **)(this + 0xc);
    uVar2 = 2;
  }
  else {
    if (param_1 != 0x10) goto LAB_0008eb12;
    pEVar1 = *(ExynosCameraActivityFlash **)(this + 0xc);
    uVar2 = 5;
  }
  ExynosCameraActivityFlash::setFlashReq(pEVar1,uVar2);
  return 1;
}


