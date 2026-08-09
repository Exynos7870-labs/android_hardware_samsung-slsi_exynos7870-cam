/* Function: setFrameDoneHandler   @   000ae020 */
/* Signature: undefined __stdcall setFrameDoneHandler(_func_bool * param_1) */

/* android::ExynosCamera3FrameFactory::setFrameDoneHandler(bool (android::ExynosCamera3::*)()) */

undefined4 android::ExynosCamera3FrameFactory::setFrameDoneHandler(_func_bool *param_1)

{
  undefined4 in_r1;
  undefined4 in_r2;
  
  *(undefined4 *)(param_1 + 0x4beac) = in_r2;
  *(undefined4 *)(param_1 + 0x4bea8) = in_r1;
  return 0;
}


