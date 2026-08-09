/* Function: setBit   @   0004c754 */
/* Signature: undefined __stdcall setBit(uint * param_1, int param_2, bool param_3) */

/* android::setBit(unsigned int*, int, bool) */

void android::setBit(uint *param_1,int param_2,bool param_3)

{
  uint uVar1;
  
  uVar1 = 1 << (param_2 & 0xffU) | *param_1;
  *param_1 = uVar1;
  if (!param_3) {
    return;
  }
  __android_log_print(3,DAT_0004c78c + 0x4c784,DAT_0004c790 + 0x4c77e,"setBit",0x76d,uVar1);
  return;
}


