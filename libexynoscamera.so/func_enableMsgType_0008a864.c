/* Function: enableMsgType   @   0008a864 */
/* Signature: undefined __stdcall enableMsgType(int param_1) */

/* android::ExynosCamera::enableMsgType(int) */

void android::ExynosCamera::enableMsgType(int param_1)

{
  if (*(int *)(param_1 + 0x2c) == 0) {
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x000cc050. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)(DAT_000cc054 + 0xcc058))();
  return;
}


