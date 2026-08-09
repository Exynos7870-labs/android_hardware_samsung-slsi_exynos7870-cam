/* Function: updateNodeGroupInfo   @   0008f3e4 */
/* Signature: undefined __stdcall updateNodeGroupInfo(int param_1, camera2_node_group * param_2, camera2_node_group * param_3, ExynosRect param_4, ExynosRect param_5, int param_6, int param_7, int param_8, int param_9) */

/* android::ExynosCameraNodeGroup::updateNodeGroupInfo(int, camera2_node_group*,
   camera2_node_group*, ExynosRect, ExynosRect, int, int, int, int) */

void android::ExynosCameraNodeGroup::updateNodeGroupInfo(int param_1)

{
  if (param_1 != 0) {
    updateNodeGroupInfoFront();
    return;
  }
  updateNodeGroupInfoMainPreview(0);
  return;
}


