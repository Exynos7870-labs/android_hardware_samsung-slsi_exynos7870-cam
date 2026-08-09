/* Function: mergeSetfileYuvRange   @   0004bab8 */
/* Signature: undefined __stdcall mergeSetfileYuvRange(int param_1, int param_2) */

/* android::mergeSetfileYuvRange(int, int) */

uint android::mergeSetfileYuvRange(int param_1,int param_2)

{
  return param_1 & 0xffffU | param_2 << 0x10;
}


