/* Function: updateNodeGroupInfoMainPreview   @   0008f170 */
/* Signature: undefined __stdcall updateNodeGroupInfoMainPreview(int param_1, camera2_node_group * param_2, camera2_node_group * param_3, ExynosRect param_4, ExynosRect param_5, int param_6, int param_7, int param_8, int param_9) */

/* android::updateNodeGroupInfoMainPreview(int, camera2_node_group*, camera2_node_group*,
   ExynosRect, ExynosRect, int, int, int, int) */

void android::updateNodeGroupInfoMainPreview
               (undefined4 param_1,int param_2,int param_3,undefined4 param_4,undefined4 param_5,
               undefined4 param_6,undefined4 param_7)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  uint in_stack_00000034;
  uint in_stack_00000038;
  
  iVar1 = 0;
  *(undefined4 *)(param_2 + 8) = param_4;
  *(undefined4 *)(param_2 + 0xc) = param_5;
  *(undefined4 *)(param_2 + 0x10) = param_6;
  *(undefined4 *)(param_2 + 0x14) = param_7;
  *(undefined4 *)(param_2 + 0x18) = param_4;
  *(undefined4 *)(param_2 + 0x1c) = param_5;
  *(undefined4 *)(param_2 + 0x20) = param_6;
  *(undefined4 *)(param_2 + 0x24) = param_7;
  *(undefined4 *)(param_2 + 0x30) = 0;
  *(undefined4 *)(param_2 + 0x34) = 0;
  *(undefined4 *)(param_2 + 0x38) = param_6;
  *(undefined4 *)(param_2 + 0x3c) = param_7;
  *(undefined4 *)(param_2 + 0x40) = 0;
  *(undefined4 *)(param_2 + 0x44) = 0;
  *(undefined4 *)(param_2 + 0x48) = param_6;
  *(undefined4 *)(param_2 + 0x4c) = param_7;
  *(undefined4 *)(param_2 + 0x58) = 0;
  *(undefined4 *)(param_2 + 0x5c) = 0;
  *(undefined4 *)(param_2 + 0x60) = param_6;
  *(undefined4 *)(param_2 + 100) = param_7;
  *(undefined4 *)(param_2 + 0x68) = 0;
  *(undefined4 *)(param_2 + 0x6c) = 0;
  *(undefined4 *)(param_2 + 0x70) = param_6;
  *(undefined4 *)(param_2 + 0x74) = param_7;
  *(undefined4 *)(param_3 + 8) = 0;
  *(undefined4 *)(param_3 + 0xc) = 0;
  uVar2 = *(uint *)(param_2 + 0x70);
  *(uint *)(param_3 + 0x10) = uVar2;
  uVar4 = *(uint *)(param_2 + 0x74);
  *(uint *)(param_3 + 0x20) = uVar2;
  *(undefined4 *)(param_3 + 0x1c) = 0;
  *(uint *)(param_3 + 0x14) = uVar4;
  *(undefined4 *)(param_3 + 0x18) = 0;
  *(uint *)(param_3 + 0x24) = uVar4;
  *(undefined4 *)(param_3 + 0x80) = 0;
  *(undefined4 *)(param_3 + 0x84) = 0;
  *(uint *)(param_3 + 0x88) = uVar2;
  *(uint *)(param_3 + 0x8c) = uVar4;
  *(undefined4 *)(param_3 + 0x90) = 0;
  *(undefined4 *)(param_3 + 0x94) = 0;
  *(uint *)(param_3 + 0x98) = uVar2;
  *(uint *)(param_3 + 0x9c) = uVar4;
  if (uVar4 < in_stack_00000038) {
    in_stack_00000038 = uVar4;
  }
  if (uVar2 < in_stack_00000034) {
    in_stack_00000034 = uVar2;
  }
  *(undefined4 *)(param_3 + 0xa8) = 0;
  *(undefined4 *)(param_3 + 0xac) = 0;
  *(uint *)(param_3 + 0xb0) = uVar2;
  *(uint *)(param_3 + 0xb4) = uVar4;
  *(undefined4 *)(param_3 + 0xb8) = 0;
  *(undefined4 *)(param_3 + 0xbc) = 0;
  *(uint *)(param_3 + 0xc0) = in_stack_00000034;
  *(uint *)(param_3 + 0xc4) = in_stack_00000038;
  *(undefined4 *)(param_2 + 0xa8) = 0;
  *(undefined4 *)(param_2 + 0xb8) = *(undefined4 *)(param_3 + 0xb8);
  do {
    iVar3 = param_3 + iVar1;
    iVar5 = param_2 + iVar1;
    iVar1 = iVar1 + 4;
    *(undefined4 *)(iVar5 + 0xac) = *(undefined4 *)(iVar3 + 0xac);
    *(undefined4 *)(iVar5 + 0xbc) = *(undefined4 *)(iVar3 + 0xbc);
  } while (iVar1 != 0xc);
  return;
}


