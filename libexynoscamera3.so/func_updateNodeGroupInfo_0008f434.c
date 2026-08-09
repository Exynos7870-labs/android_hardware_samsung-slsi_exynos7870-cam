/* Function: updateNodeGroupInfo   @   0008f434 */
/* Signature: undefined __stdcall updateNodeGroupInfo(int param_1, camera2_node_group * param_2, camera2_node_group * param_3, ExynosRect param_4, ExynosRect param_5, ExynosRect param_6, int param_7, int param_8, bool param_9, bool param_10) */

/* android::ExynosCameraNodeGroup::updateNodeGroupInfo(int, camera2_node_group*,
   camera2_node_group*, ExynosRect, ExynosRect, ExynosRect, int, int, bool, bool) */

void android::ExynosCameraNodeGroup::updateNodeGroupInfo(void)

{
  updateNodeGroupInfoReprocessing();
  return;
}


