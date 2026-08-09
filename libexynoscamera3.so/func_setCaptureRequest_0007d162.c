/* Function: setCaptureRequest   @   0007d162 */
/* Signature: undefined __thiscall setCaptureRequest(ExynosCamera3RequestResult * this, camera3_capture_result * param_1) */

/* virtual thunk to android::ExynosCamera3RequestResult::setCaptureRequest(camera3_capture_result*)
    */

undefined4 __thiscall
android::ExynosCamera3RequestResult::setCaptureRequest
          (ExynosCamera3RequestResult *this,camera3_capture_result *param_1)

{
  int iVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  
  uVar2 = *(undefined8 *)param_1;
  uVar3 = *(undefined8 *)(param_1 + 8);
  iVar1 = *(int *)(*(int *)this + -0x20);
  *(undefined8 *)(this + iVar1 + 0x20) = *(undefined8 *)(param_1 + 0x10);
  *(undefined8 *)(this + iVar1 + 0x10) = uVar2;
  *(undefined8 *)(this + iVar1 + 0x18) = uVar3;
  return 0;
}


