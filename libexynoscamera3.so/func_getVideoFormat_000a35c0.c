/* Function: getVideoFormat   @   000a35c0 */
/* Signature: undefined __thiscall getVideoFormat(ExynosCamera3Parameters * this) */

/* android::ExynosCamera3Parameters::getVideoFormat() */

undefined4 __thiscall
android::ExynosCamera3Parameters::getVideoFormat(ExynosCamera3Parameters *this)

{
  undefined4 uVar1;
  
  uVar1 = 0x32314d4e;
  if (this[0x83b2] != (ExynosCamera3Parameters)0x0) {
    uVar1 = 0x31324d4e;
  }
  return uVar1;
}


