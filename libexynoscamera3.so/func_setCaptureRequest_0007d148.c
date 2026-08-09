/* Function: setCaptureRequest   @   0007d148 */
/* Signature: undefined __thiscall setCaptureRequest(ExynosCamera3RequestResult * this, camera3_capture_result * param_1) */

/* android::ExynosCamera3RequestResult::setCaptureRequest(camera3_capture_result*) */

undefined4 __thiscall
android::ExynosCamera3RequestResult::setCaptureRequest
          (ExynosCamera3RequestResult *this,camera3_capture_result *param_1)

{
  undefined8 uVar1;
  
  uVar1 = *(undefined8 *)(param_1 + 8);
  *(undefined8 *)(this + 0x10) = *(undefined8 *)param_1;
  *(undefined8 *)(this + 0x18) = uVar1;
  *(undefined8 *)(this + 0x20) = *(undefined8 *)(param_1 + 0x10);
  return 0;
}


