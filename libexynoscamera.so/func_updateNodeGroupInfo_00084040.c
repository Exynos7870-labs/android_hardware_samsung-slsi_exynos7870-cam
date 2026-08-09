/* Function: updateNodeGroupInfo   @   00084040 */
/* Signature: undefined __stdcall updateNodeGroupInfo(int param_1, camera2_node_group * param_2, ExynosRect param_3, ExynosRect param_4, int param_5, int param_6, int param_7, int param_8, bool param_9) */

/* android::ExynosCameraNodeGroupISP::updateNodeGroupInfo(int, camera2_node_group*, ExynosRect,
   ExynosRect, int, int, int, int, bool) */

void android::ExynosCameraNodeGroupISP::updateNodeGroupInfo
               (int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
               undefined4 param_5,undefined4 param_6,undefined4 param_7,undefined4 param_8,
               undefined4 param_9)

{
  undefined1 auStack_110 [240];
  int local_20;
  
  local_20 = **(int **)(DAT_000840dc + 0x84052);
  __aeabi_memclr8(auStack_110,0xf0);
  if (param_1 == 0) {
    updateNodeGroupInfoMainPreview
              (0,auStack_110,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9);
  }
  else {
    updateNodeGroupInfoFront
              (param_1,auStack_110,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9);
  }
  if (**(int **)(DAT_000840e0 + 0x840ca) == local_20) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


