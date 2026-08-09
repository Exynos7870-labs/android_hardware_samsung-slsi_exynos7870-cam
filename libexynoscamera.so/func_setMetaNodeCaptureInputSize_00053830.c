/* Function: setMetaNodeCaptureInputSize   @   00053830 */
/* Signature: undefined __stdcall setMetaNodeCaptureInputSize(camera2_shot_ext * param_1, int param_2, uint param_3, uint param_4, uint param_5, uint param_6) */

/* android::setMetaNodeCaptureInputSize(camera2_shot_ext*, int, unsigned int, unsigned int, unsigned
   int, unsigned int) */

void android::setMetaNodeCaptureInputSize
               (camera2_shot_ext *param_1,int param_2,uint param_3,uint param_4,uint param_5,
               uint param_6)

{
  *(uint *)(param_1 + param_2 * 0x28 + 0x34) = param_3;
  *(uint *)(param_1 + param_2 * 0x28 + 0x38) = param_4;
  *(uint *)(param_1 + param_2 * 0x28 + 0x3c) = param_5;
  *(uint *)(param_1 + param_2 * 0x28 + 0x40) = param_6;
  return;
}


