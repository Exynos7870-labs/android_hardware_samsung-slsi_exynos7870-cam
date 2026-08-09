/* Function: getCaptureRequest   @   0007d184 */
/* Signature: undefined __thiscall getCaptureRequest(ExynosCamera3RequestResult * this, camera3_capture_result * param_1) */

/* android::ExynosCamera3RequestResult::getCaptureRequest(camera3_capture_result*) */

undefined4 __thiscall
android::ExynosCamera3RequestResult::getCaptureRequest
          (ExynosCamera3RequestResult *this,camera3_capture_result *param_1)

{
  undefined8 uVar1;
  undefined8 uVar2;
  
  uVar1 = *(undefined8 *)(this + 0x18);
  uVar2 = *(undefined8 *)(this + 0x20);
  *(undefined8 *)param_1 = *(undefined8 *)(this + 0x10);
  *(undefined8 *)(param_1 + 8) = uVar1;
  *(undefined8 *)(param_1 + 0x10) = uVar2;
  return 0;
}


