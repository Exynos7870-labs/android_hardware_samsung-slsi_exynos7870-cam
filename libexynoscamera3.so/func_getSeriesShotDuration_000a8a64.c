/* Function: getSeriesShotDuration   @   000a8a64 */
/* Signature: undefined __thiscall getSeriesShotDuration(ExynosCamera3Parameters * this) */

/* android::ExynosCamera3Parameters::getSeriesShotDuration() */

undefined4 __thiscall
android::ExynosCamera3Parameters::getSeriesShotDuration(ExynosCamera3Parameters *this)

{
  undefined4 uVar1;
  
  if (*(int *)(this + 0x80ac) - 3U < 6) {
    uVar1 = (&DAT_000a8a7c)[*(int *)(this + 0x80ac) - 3U];
  }
  else {
    uVar1 = 0;
  }
  return uVar1;
}


