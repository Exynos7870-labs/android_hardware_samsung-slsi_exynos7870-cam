/* Function: clearBit   @   000546bc */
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
  __android_log_print(3,DAT_000546f4 + 0x546ec,DAT_000546f8 + 0x546e6,"clearBit",0x765,uVar1);
  return;
}


