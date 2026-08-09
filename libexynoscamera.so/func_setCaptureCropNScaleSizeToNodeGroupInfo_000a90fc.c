/* Function: setCaptureCropNScaleSizeToNodeGroupInfo   @   000a90fc */
/* Signature: undefined __stdcall setCaptureCropNScaleSizeToNodeGroupInfo(camera2_node_group * param_1, uint param_2, int param_3, int param_4, int param_5, int param_6, int param_7, int param_8) */

/* android::setCaptureCropNScaleSizeToNodeGroupInfo(camera2_node_group*, unsigned int, int, int,
   int, int, int, int) */

void android::setCaptureCropNScaleSizeToNodeGroupInfo
               (camera2_node_group *param_1,uint param_2,int param_3,int param_4,int param_5,
               int param_6,int param_7,int param_8)

{
  *(int *)(param_1 + param_2 * 0x28 + 0x30) = param_3;
  *(int *)(param_1 + param_2 * 0x28 + 0x34) = param_4;
  *(int *)(param_1 + param_2 * 0x28 + 0x38) = param_5;
  *(int *)(param_1 + param_2 * 0x28 + 0x3c) = param_6;
  *(undefined4 *)(param_1 + param_2 * 0x28 + 0x40) = 0;
  *(undefined4 *)(param_1 + param_2 * 0x28 + 0x44) = 0;
  *(int *)(param_1 + param_2 * 0x28 + 0x48) = param_7;
  *(int *)(param_1 + param_2 * 0x28 + 0x4c) = param_8;
  return;
}


