/* Function: setAutoFocusMacroPosition   @   0008ea5a */
/* Signature: undefined __thiscall setAutoFocusMacroPosition(ExynosCameraActivityControl * this, int param_1, int param_2) */

/* android::ExynosCameraActivityControl::setAutoFocusMacroPosition(int, int) */

void __thiscall
android::ExynosCameraActivityControl::setAutoFocusMacroPosition
          (ExynosCameraActivityControl *this,int param_1,int param_2)

{
  int iVar1;
  
  iVar1 = param_2;
  if (param_2 != 2) {
    iVar1 = 0;
  }
  if (param_2 == 1) {
    iVar1 = param_2;
  }
  ExynosCameraActivityAutofocus::setMacroPosition
            (*(ExynosCameraActivityAutofocus **)(this + 8),iVar1);
  if (((param_1 != param_2) &&
      (((iVar1 = ExynosCamera3Parameters::getCameraId(*(ExynosCamera3Parameters **)(this + 8)),
        iVar1 == 0x40 ||
        (iVar1 = ExynosCamera3Parameters::getCameraId(*(ExynosCamera3Parameters **)(this + 8)),
        iVar1 == 0x20)) ||
       (iVar1 = ExynosCamera3Parameters::getCameraId(*(ExynosCamera3Parameters **)(this + 8)),
       iVar1 == 0x100)))) &&
     ((iVar1 = ExynosCameraActivityAutofocus::flagAutofocusStart
                         (*(ExynosCameraActivityAutofocus **)(this + 8)), iVar1 == 1 &&
      (iVar1 = ExynosCameraActivityAutofocus::flagLockAutofocus
                         (*(ExynosCameraActivityAutofocus **)(this + 8)), iVar1 == 0)))) {
    ExynosCameraActivityAutofocus::stopAutofocus(*(ExynosCameraActivityAutofocus **)(this + 8));
    ExynosCameraActivityAutofocus::startAutofocus(*(ExynosCameraActivityAutofocus **)(this + 8));
  }
  return;
}


