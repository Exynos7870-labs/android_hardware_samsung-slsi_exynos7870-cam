/* Function: setMetaNodeCaptureOutputSize   @   0005384c */
/* Signature: undefined __stdcall setMetaNodeCaptureOutputSize(camera2_shot_ext * param_1, int param_2, uint param_3, uint param_4, uint param_5, uint param_6) */

/* android::setMetaNodeCaptureOutputSize(camera2_shot_ext*, int, unsigned int, unsigned int,
   unsigned int, unsigned int) */

void android::setMetaNodeCaptureOutputSize
               (camera2_shot_ext *param_1,int param_2,uint param_3,uint param_4,uint param_5,
               uint param_6)

{
  *(uint *)(param_1 + param_2 * 0x28 + 0x44) = param_3;
  *(uint *)(param_1 + param_2 * 0x28 + 0x48) = param_4;
  *(uint *)(param_1 + param_2 * 0x28 + 0x4c) = param_5;
  *(uint *)(param_1 + param_2 * 0x28 + 0x50) = param_6;
  return;
}


