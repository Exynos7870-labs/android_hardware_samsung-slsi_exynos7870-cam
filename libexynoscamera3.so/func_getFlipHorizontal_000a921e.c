/* Function: getFlipHorizontal   @   000a921e */
/* Signature: undefined __thiscall getFlipHorizontal(ExynosCamera3Parameters * this) */

/* android::ExynosCamera3Parameters::getFlipHorizontal() */

undefined4 __thiscall
android::ExynosCamera3Parameters::getFlipHorizontal(ExynosCamera3Parameters *this)

{
  undefined4 uVar1;
  
  if (*(int *)(this + 0x805c) == 0x1b) {
    uVar1 = 0;
  }
  else {
    uVar1 = *(undefined4 *)(this + 0x8000);
  }
  return uVar1;
}


