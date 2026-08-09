/* Function: isThreadRunning   @   00064fd4 */
/* Signature: undefined __stdcall isThreadRunning(void) */

/* android::ExynosCameraMCPipe::isThreadRunning() */

undefined4 android::ExynosCameraMCPipe::isThreadRunning(void)

{
  int in_r0;
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = android::Thread::isRunning();
  if (iVar1 == 0) {
                    /* WARNING: Could not recover jumptable at 0x000cbad0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    uVar2 = (*(code *)(DAT_000cbad4 + 0xcbad8))(*(undefined4 *)(in_r0 + 8));
    return uVar2;
  }
  return 1;
}


