/* Function: resetBit   @   00054750 */
/* Signature: undefined __stdcall resetBit(uint * param_1, int param_2, bool param_3) */

/* android::resetBit(unsigned int*, int, bool) */

void android::resetBit(uint *param_1,int param_2,bool param_3)

{
  *param_1 = param_2;
  if (!param_3) {
    return;
  }
  __android_log_print(3,DAT_00054778 + 0x54772,DAT_0005477c + 0x5476c,"resetBit",0x775,param_2);
  return;
}


