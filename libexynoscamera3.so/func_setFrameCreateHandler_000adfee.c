/* Function: setFrameCreateHandler   @   000adfee */
/* Signature: undefined __stdcall setFrameCreateHandler(_func_int_ExynosCameraRequest_ptr_ExynosCamera3FrameFactory_ptr * param_1) */

/* android::ExynosCamera3FrameFactory::setFrameCreateHandler(int
   (android::ExynosCamera3::*)(android::ExynosCameraRequest*, android::ExynosCamera3FrameFactory*))
    */

undefined4
android::ExynosCamera3FrameFactory::setFrameCreateHandler
          (_func_int_ExynosCameraRequest_ptr_ExynosCamera3FrameFactory_ptr *param_1)

{
  undefined4 in_r1;
  undefined4 in_r2;
  
  *(undefined4 *)(param_1 + 0x4bea4) = in_r2;
  *(undefined4 *)(param_1 + 0x4bea0) = in_r1;
  return 0;
}


