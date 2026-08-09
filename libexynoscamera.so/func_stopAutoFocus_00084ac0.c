/* Function: stopAutoFocus   @   00084ac0 */
/* Signature: undefined __thiscall stopAutoFocus(ExynosCameraActivityControl * this) */

/* android::ExynosCameraActivityControl::stopAutoFocus() */

void __thiscall
android::ExynosCameraActivityControl::stopAutoFocus(ExynosCameraActivityControl *this)

{
  int iVar1;
  
  iVar1 = ExynosCameraActivityAutofocus::flagLockAutofocus
                    (*(ExynosCameraActivityAutofocus **)(this + 8));
  if (iVar1 == 1) {
    ExynosCameraActivityAutofocus::unlockAutofocus(*(ExynosCameraActivityAutofocus **)(this + 8));
  }
  iVar1 = ExynosCameraActivityAutofocus::flagAutofocusStart
                    (*(ExynosCameraActivityAutofocus **)(this + 8));
  if (iVar1 != 1) {
    return;
  }
  ExynosCameraActivityAutofocus::stopAutofocus(*(ExynosCameraActivityAutofocus **)(this + 8));
  return;
}


