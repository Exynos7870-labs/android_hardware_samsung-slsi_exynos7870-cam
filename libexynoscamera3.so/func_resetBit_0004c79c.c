/* Function: resetBit   @   0004c79c */
/* Signature: undefined __stdcall resetBit(uint * param_1, int param_2, bool param_3) */

/* android::resetBit(unsigned int*, int, bool) */

void android::resetBit(uint *param_1,int param_2,bool param_3)

{
  *param_1 = param_2;
  if (!param_3) {
    return;
  }
  __android_log_print(3,DAT_0004c7c4 + 0x4c7be,DAT_0004c7c8 + 0x4c7b8,"resetBit",0x775,param_2);
  return;
}


