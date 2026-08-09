/* Function: getFrameDoneHandler   @   000ae038 */
/* Signature: undefined __stdcall getFrameDoneHandler(void) */

/* android::ExynosCamera3FrameFactory::getFrameDoneHandler() */

void android::ExynosCamera3FrameFactory::getFrameDoneHandler(void)

{
  undefined4 *in_r0;
  int in_r1;
  undefined4 uVar1;
  
  uVar1 = *(undefined4 *)(in_r1 + 0x4beac);
  *in_r0 = *(undefined4 *)(in_r1 + 0x4bea8);
  in_r0[1] = uVar1;
  return;
}


