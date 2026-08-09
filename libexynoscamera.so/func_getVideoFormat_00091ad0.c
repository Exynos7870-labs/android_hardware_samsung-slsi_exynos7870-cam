/* Function: getVideoFormat   @   00091ad0 */
/* Signature: undefined __thiscall getVideoFormat(ExynosCamera1Parameters * this) */

/* android::ExynosCamera1Parameters::getVideoFormat() */

undefined4 __thiscall
android::ExynosCamera1Parameters::getVideoFormat(ExynosCamera1Parameters *this)

{
  undefined4 uVar1;
  
  uVar1 = 0x32314d4e;
  if (this[0x8452] != (ExynosCamera1Parameters)0x0) {
    uVar1 = 0x31324d4e;
  }
  return uVar1;
}


