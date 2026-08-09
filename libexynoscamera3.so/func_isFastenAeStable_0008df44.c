/* Function: isFastenAeStable   @   0008df44 */
/* Signature: undefined __stdcall isFastenAeStable(int param_1, bool param_2) */

/* android::isFastenAeStable(int, bool) */

undefined4 android::isFastenAeStable(int param_1,bool param_2)

{
  if (param_1 != 0) {
    __android_log_print(4,DAT_0008df68 + 0x8df56,
                        "INFO(%s[%d]): USE_FASTEN_AE_STABLE_FRONT is not defined","isFastenAeStable"
                        ,0xe0);
  }
  return 0;
}


