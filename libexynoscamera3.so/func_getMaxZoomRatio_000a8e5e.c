/* Function: getMaxZoomRatio   @   000a8e5e */
/* Signature: undefined __thiscall getMaxZoomRatio(ExynosCamera3Parameters * this) */

/* non-virtual thunk to android::ExynosCamera3Parameters::getMaxZoomRatio() */

undefined4 __thiscall
android::ExynosCamera3Parameters::getMaxZoomRatio(ExynosCamera3Parameters *this)

{
  uint in_fpscr;
  undefined4 uVar1;
  
  uVar1 = VectorSignedToFloat(*(undefined4 *)(*(int *)(this + 0x80a8) + 0x1f8),
                              (byte)(in_fpscr >> 0x16) & 3);
  return uVar1;
}


