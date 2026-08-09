/* Function: getMaxZoomRatio   @   000978ba */
/* Signature: undefined __thiscall getMaxZoomRatio(ExynosCamera1Parameters * this) */

/* non-virtual thunk to android::ExynosCamera1Parameters::getMaxZoomRatio() */

undefined4 __thiscall
android::ExynosCamera1Parameters::getMaxZoomRatio(ExynosCamera1Parameters *this)

{
  uint in_fpscr;
  undefined4 uVar1;
  
  uVar1 = VectorSignedToFloat(*(undefined4 *)(*(int *)(this + 0x8130) + 0x288),
                              (byte)(in_fpscr >> 0x16) & 3);
  return uVar1;
}


