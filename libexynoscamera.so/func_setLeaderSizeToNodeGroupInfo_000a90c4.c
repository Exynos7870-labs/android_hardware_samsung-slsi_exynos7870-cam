/* Function: setLeaderSizeToNodeGroupInfo   @   000a90c4 */
/* Signature: undefined __stdcall setLeaderSizeToNodeGroupInfo(camera2_node_group * param_1, int param_2, int param_3, int param_4, int param_5) */

/* android::setLeaderSizeToNodeGroupInfo(camera2_node_group*, int, int, int, int) */

void android::setLeaderSizeToNodeGroupInfo
               (camera2_node_group *param_1,int param_2,int param_3,int param_4,int param_5)

{
  *(int *)(param_1 + 8) = param_2;
  *(int *)(param_1 + 0xc) = param_3;
  *(int *)(param_1 + 0x10) = param_4;
  *(int *)(param_1 + 0x14) = param_5;
  *(undefined4 *)(param_1 + 0x18) = 0;
  *(undefined4 *)(param_1 + 0x1c) = 0;
  *(int *)(param_1 + 0x20) = param_4;
  *(int *)(param_1 + 0x24) = param_5;
  return;
}


