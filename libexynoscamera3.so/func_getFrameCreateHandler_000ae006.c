/* Function: getFrameCreateHandler   @   000ae006 */
/* Signature: undefined __stdcall getFrameCreateHandler(void) */

/* android::ExynosCamera3FrameFactory::getFrameCreateHandler() */

void android::ExynosCamera3FrameFactory::getFrameCreateHandler(void)

{
  undefined4 *in_r0;
  int in_r1;
  undefined4 uVar1;
  
  uVar1 = *(undefined4 *)(in_r1 + 0x4bea4);
  *in_r0 = *(undefined4 *)(in_r1 + 0x4bea0);
  in_r0[1] = uVar1;
  return;
}


