/* Function: getZoomRatio   @   000978f8 */
/* Signature: undefined __thiscall getZoomRatio(ExynosCamera1Parameters * this, int param_1) */

/* non-virtual thunk to android::ExynosCamera1Parameters::getZoomRatio(int) */

undefined4 __thiscall
android::ExynosCamera1Parameters::getZoomRatio(ExynosCamera1Parameters *this,int param_1)

{
  uint in_fpscr;
  undefined4 uVar1;
  
  uVar1 = DAT_0009791c;
  if (*(char *)(*(int *)(this + 0x8130) + 0x280) != '\0') {
    uVar1 = VectorSignedToFloat(*(undefined4 *)(*(int *)(this + 0x8130) + param_1 * 4 + 0x28c),
                                (byte)(in_fpscr >> 0x16) & 3);
  }
  return uVar1;
}


