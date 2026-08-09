/* Function: getCurrentState   @   0007d274 */
/* Signature: undefined __thiscall getCurrentState(ExynosCameraActivityAutofocus * this) */

/* android::ExynosCameraActivityAutofocus::getCurrentState() */

undefined4 __thiscall
android::ExynosCameraActivityAutofocus::getCurrentState(ExynosCameraActivityAutofocus *this)

{
  undefined4 uVar1;
  
  uVar1 = *(undefined4 *)(this + 0x40);
  if (this[0x18] != (ExynosCameraActivityAutofocus)0x0) {
    switch(*(undefined4 *)(this + 0x3c)) {
    case 2:
    case 4:
      uVar1 = 1;
      break;
    case 3:
    case 5:
      uVar1 = 2;
      break;
    case 6:
      uVar1 = 3;
      break;
    case 7:
      break;
    default:
      uVar1 = 0;
    }
  }
  *(undefined4 *)(this + 0x40) = uVar1;
  return uVar1;
}


