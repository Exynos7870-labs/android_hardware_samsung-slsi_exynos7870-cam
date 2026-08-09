/* Function: setOISCaptureMode   @   00084e7e */
/* Signature: undefined __thiscall setOISCaptureMode(ExynosCameraActivityControl * this, bool param_1) */

/* android::ExynosCameraActivityControl::setOISCaptureMode(bool) */

void __thiscall
android::ExynosCameraActivityControl::setOISCaptureMode
          (ExynosCameraActivityControl *this,bool param_1)

{
  undefined4 uVar1;
  
  if (param_1) {
    uVar1 = 3;
  }
  else {
    uVar1 = 0;
  }
                    /* WARNING: Could not recover jumptable at 0x000cc010. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)(DAT_000cc014 + 0xcc018))(*(undefined4 *)(this + 0x10),uVar1);
  return;
}


