/* Function: clip   @   0004cf50 */
/* Signature: undefined __stdcall clip(int param_1) */

/* android::clip(int) */

uint android::clip(int param_1)

{
  uint uVar1;
  
  if (-1 < param_1) {
    uVar1 = param_1 & 0xff;
    if (0xff < param_1) {
      uVar1 = 0xff;
    }
    return uVar1;
  }
  return 0;
}


