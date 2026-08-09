/* Function: disableMsgType   @   0008a86e */
/* Signature: undefined __stdcall disableMsgType(int param_1) */

/* android::ExynosCamera::disableMsgType(int) */

void android::ExynosCamera::disableMsgType(int param_1)

{
  if (*(int *)(param_1 + 0x2c) == 0) {
    return;
  }
  (*(code *)(DAT_000cc064 + 0xcc068))();
  return;
}


