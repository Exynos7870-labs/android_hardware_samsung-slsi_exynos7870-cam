/* Function: getNodeGroupInfo   @   0004c400 */
/* Signature: undefined __thiscall getNodeGroupInfo(ExynosCameraFrame * this, camera2_node_group * param_1, int param_2, int * param_3) */

/* android::ExynosCameraFrame::getNodeGroupInfo(camera2_node_group*, int, int*) */

undefined4 __thiscall
android::ExynosCameraFrame::getNodeGroupInfo
          (ExynosCameraFrame *this,camera2_node_group *param_1,int param_2,int *param_3)

{
  getNodeGroupInfo(this,param_1,param_2);
  *param_3 = *(int *)(this + 0x82d8);
  return 0;
}


