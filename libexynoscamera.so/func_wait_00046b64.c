/* Function: wait   @   00046b64 */
/* Signature: undefined wait(int param_1) */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void android::Fence::wait(int param_1)

{
  (*(code *)PTR_wait_000f0d08)(param_1);
  return;
}


