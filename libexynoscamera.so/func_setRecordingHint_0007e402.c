/* Function: setRecordingHint   @   0007e402 */
/* Signature: undefined __thiscall setRecordingHint(ExynosCameraActivityFlash * this, bool param_1) */

/* android::ExynosCameraActivityFlash::setRecordingHint(bool) */

undefined4 __thiscall
android::ExynosCameraActivityFlash::setRecordingHint(ExynosCameraActivityFlash *this,bool param_1)

{
  ExynosCameraActivityFlash EVar1;
  
  this[0x3e] = (ExynosCameraActivityFlash)param_1;
  if ((param_1) || (*(int *)(this + 0x90) == 5)) {
    EVar1 = (ExynosCameraActivityFlash)0x0;
  }
  else {
    EVar1 = (ExynosCameraActivityFlash)0x1;
  }
  this[0x19] = EVar1;
  return 1;
}


