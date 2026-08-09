/* Function: storeNodeGroupInfo   @   000447d6 */
/* Signature: undefined __thiscall storeNodeGroupInfo(ExynosCameraFrame * this, camera2_node_group * param_1, int param_2, int param_3) */

/* android::ExynosCameraFrame::storeNodeGroupInfo(camera2_node_group*, int, int) */

undefined4 __thiscall
android::ExynosCameraFrame::storeNodeGroupInfo
          (ExynosCameraFrame *this,camera2_node_group *param_1,int param_2,int param_3)

{
  storeNodeGroupInfo(this,param_1,param_2);
  *(int *)(this + 0x82d8) = param_3;
  return 0;
}


