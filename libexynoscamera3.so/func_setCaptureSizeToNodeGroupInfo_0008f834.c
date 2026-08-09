/* Function: setCaptureSizeToNodeGroupInfo   @   0008f834 */
/* Signature: undefined __stdcall setCaptureSizeToNodeGroupInfo(camera2_node_group * param_1, uint param_2, int param_3, int param_4) */

/* android::setCaptureSizeToNodeGroupInfo(camera2_node_group*, unsigned int, int, int) */

void android::setCaptureSizeToNodeGroupInfo
               (camera2_node_group *param_1,uint param_2,int param_3,int param_4)

{
  *(undefined4 *)(param_1 + param_2 * 0x28 + 0x30) = 0;
  *(undefined4 *)(param_1 + param_2 * 0x28 + 0x34) = 0;
  *(int *)(param_1 + param_2 * 0x28 + 0x38) = param_3;
  *(int *)(param_1 + param_2 * 0x28 + 0x3c) = param_4;
  *(undefined4 *)(param_1 + param_2 * 0x28 + 0x40) = 0;
  *(undefined4 *)(param_1 + param_2 * 0x28 + 0x44) = 0;
  *(int *)(param_1 + param_2 * 0x28 + 0x48) = param_3;
  *(int *)(param_1 + param_2 * 0x28 + 0x4c) = param_4;
  return;
}


