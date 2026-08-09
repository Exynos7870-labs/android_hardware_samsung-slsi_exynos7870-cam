/* Function: setMetaNodeCaptureRequest   @   00053818 */
/* Signature: undefined __stdcall setMetaNodeCaptureRequest(camera2_shot_ext * param_1, int param_2, int param_3) */

/* android::setMetaNodeCaptureRequest(camera2_shot_ext*, int, int) */

void android::setMetaNodeCaptureRequest(camera2_shot_ext *param_1,int param_2,int param_3)

{
  *(int *)(param_1 + param_2 * 0x28 + 0x30) = param_3;
  return;
}


