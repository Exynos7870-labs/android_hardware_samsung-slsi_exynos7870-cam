/* Function: updateNodeGroupInfo   @   0008f5a4 */
/* Signature: undefined __thiscall updateNodeGroupInfo(ExynosCameraNodeGroup3AA * this, int param_1, camera2_node_group * param_2, ExynosRect param_3, ExynosRect param_4, int param_5, int param_6, int param_7, int param_8) */

/* android::ExynosCameraNodeGroup3AA::updateNodeGroupInfo(int, camera2_node_group*, ExynosRect,
   ExynosRect, int, int, int, int) */

void __thiscall
android::ExynosCameraNodeGroup3AA::updateNodeGroupInfo
          (ExynosCameraNodeGroup3AA *this,undefined4 param_1,undefined4 param_2,undefined4 param_4,
          undefined4 param_5,undefined4 param_6,undefined4 param_7,undefined4 param_8,
          undefined4 param_9)

{
  undefined1 auStack_110 [244];
  int local_1c;
  
  local_1c = **(int **)(DAT_0008f630 + 0x8f5b6);
  __aeabi_memclr8(auStack_110,0xf0);
  if (this == (ExynosCameraNodeGroup3AA *)0x0) {
    updateNodeGroupInfoMainPreview
              (0,param_1,auStack_110,param_2,param_4,param_5,param_6,param_7,param_8,param_9);
  }
  else {
    updateNodeGroupInfoFront
              (this,param_1,auStack_110,param_2,param_4,param_5,param_6,param_7,param_8,param_9);
  }
  if (**(int **)(DAT_0008f634 + 0x8f61e) != local_1c) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


