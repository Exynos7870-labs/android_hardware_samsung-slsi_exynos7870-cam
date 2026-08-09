/* Function: getZoomRatio   @   000a8e74 */
/* Signature: undefined __thiscall getZoomRatio(ExynosCamera3Parameters * this, int param_1) */

/* android::ExynosCamera3Parameters::getZoomRatio(int) */

undefined4 __thiscall
android::ExynosCamera3Parameters::getZoomRatio(ExynosCamera3Parameters *this,int param_1)

{
  uint in_fpscr;
  undefined4 uVar1;
  
  uVar1 = DAT_000a8e98;
  if (*(char *)(*(int *)(this + 0x80b0) + 0x1f0) != '\0') {
    uVar1 = VectorSignedToFloat(*(undefined4 *)(*(int *)(this + 0x80b0) + param_1 * 4 + 0x1fc),
                                (byte)(in_fpscr >> 0x16) & 3);
  }
  return uVar1;
}


