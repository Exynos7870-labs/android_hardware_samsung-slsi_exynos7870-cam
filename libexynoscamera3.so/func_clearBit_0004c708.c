/* Function: clearBit   @   0004c708 */
/* Signature: undefined __stdcall clearBit(uint * param_1, int param_2, bool param_3) */

/* android::clearBit(unsigned int*, int, bool) */

void android::clearBit(uint *param_1,int param_2,bool param_3)

{
  uint uVar1;
  
  uVar1 = *param_1 & ~(1 << (param_2 & 0xffU));
  *param_1 = uVar1;
  if (!param_3) {
    return;
  }
  __android_log_print(3,DAT_0004c740 + 0x4c738,DAT_0004c744 + 0x4c732,"clearBit",0x765,uVar1);
  return;
}


