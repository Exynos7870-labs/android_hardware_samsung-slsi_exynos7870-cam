/* Function: setMetaNodeCaptureVideoID   @   00053824 */
/* Signature: undefined __stdcall setMetaNodeCaptureVideoID(camera2_shot_ext * param_1, int param_2, int param_3) */

/* android::setMetaNodeCaptureVideoID(camera2_shot_ext*, int, int) */

void android::setMetaNodeCaptureVideoID(camera2_shot_ext *param_1,int param_2,int param_3)

{
  *(int *)(param_1 + param_2 * 0x28 + 0x2c) = param_3;
  return;
}


