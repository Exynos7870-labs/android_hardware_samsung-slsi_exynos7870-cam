/* Function: getMaxZoomRatio   @   000978a6 */
/* Signature: undefined __thiscall getMaxZoomRatio(ExynosCamera1Parameters * this) */

/* android::ExynosCamera1Parameters::getMaxZoomRatio() */

undefined4 __thiscall
android::ExynosCamera1Parameters::getMaxZoomRatio(ExynosCamera1Parameters *this)

{
  uint in_fpscr;
  undefined4 uVar1;
  
  uVar1 = VectorSignedToFloat(*(undefined4 *)(*(int *)(this + 0x8138) + 0x288),
                              (byte)(in_fpscr >> 0x16) & 3);
  return uVar1;
}


