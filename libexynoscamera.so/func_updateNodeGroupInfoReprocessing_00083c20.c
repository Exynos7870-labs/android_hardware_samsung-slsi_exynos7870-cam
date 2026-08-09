/* Function: updateNodeGroupInfoReprocessing   @   00083c20 */
/* Signature: undefined __stdcall updateNodeGroupInfoReprocessing(int param_1, camera2_node_group * param_2, camera2_node_group * param_3, ExynosRect param_4, ExynosRect param_5, ExynosRect param_6, int param_7, int param_8, bool param_9, bool param_10) */

/* android::updateNodeGroupInfoReprocessing(int, camera2_node_group*, camera2_node_group*,
   ExynosRect, ExynosRect, ExynosRect, int, int, bool, bool) */

void android::updateNodeGroupInfoReprocessing
               (undefined4 param_1,int param_2,int param_3,undefined4 param_4,undefined4 param_5,
               int param_6,int param_7)

{
  undefined4 uVar1;
  int *piVar2;
  int *piVar3;
  int *piVar4;
  undefined4 *puVar5;
  int iVar6;
  undefined4 uVar7;
  undefined4 in_stack_00000018;
  undefined4 in_stack_0000001c;
  int in_stack_00000020;
  int in_stack_00000024;
  int in_stack_0000003c;
  int in_stack_00000040;
  undefined4 in_stack_00000044;
  undefined4 in_stack_00000048;
  undefined4 in_stack_0000004c;
  int in_stack_00000058;
  int in_stack_0000005c;
  undefined4 local_58 [2];
  int local_50;
  int local_4c;
  undefined4 uStack_48;
  undefined4 local_44;
  undefined4 local_40;
  undefined4 local_3c;
  undefined4 uStack_38;
  int local_34;
  int local_30;
  
  local_44 = in_stack_00000048;
  local_40 = in_stack_0000004c;
  local_3c = in_stack_00000018;
  uStack_38 = in_stack_0000001c;
  local_30 = in_stack_00000024;
  local_4c = in_stack_00000040;
  uStack_48 = in_stack_00000044;
  local_34 = in_stack_00000020;
  local_50 = in_stack_0000003c;
  if (in_stack_00000058 == 0) {
    piVar2 = (int *)(param_3 + 0x8c);
    *piVar2 = in_stack_00000024;
    *(undefined4 *)(param_3 + 8) = 0;
    *(undefined4 *)(param_3 + 0xc) = 0;
    *(int *)(param_3 + 0x10) = param_6;
    *(int *)(param_3 + 0x14) = param_7;
    *(undefined4 *)(param_3 + 0x18) = 0;
    *(undefined4 *)(param_3 + 0x1c) = 0;
    *(int *)(param_3 + 0x20) = param_6;
    *(int *)(param_3 + 0x24) = param_7;
    iVar6 = (param_6 - in_stack_00000020) / 2;
    *(int *)(param_3 + 0x80) = iVar6;
    piVar3 = (int *)(param_3 + 0x84);
    *piVar3 = (param_7 - in_stack_00000024) / 2;
    piVar4 = (int *)(param_3 + 0x88);
    *piVar4 = in_stack_00000020;
  }
  else {
    *(undefined4 *)(param_2 + 8) = in_stack_00000018;
    *(undefined4 *)(param_2 + 0xc) = in_stack_0000001c;
    *(int *)(param_2 + 0x10) = in_stack_00000020;
    *(int *)(param_2 + 0x14) = in_stack_00000024;
    *(undefined4 *)(param_2 + 0x18) = in_stack_00000018;
    *(undefined4 *)(param_2 + 0x1c) = in_stack_0000001c;
    *(int *)(param_2 + 0x20) = in_stack_00000020;
    *(int *)(param_2 + 0x24) = in_stack_00000024;
    puVar5 = local_58;
    if (in_stack_00000020 < in_stack_0000003c) {
      puVar5 = &local_3c;
    }
    uVar7 = puVar5[2];
    puVar5 = local_58;
    if (in_stack_00000024 < in_stack_00000040) {
      puVar5 = &local_3c;
    }
    uVar1 = puVar5[3];
    *(undefined4 *)(param_2 + 0x30) = 0;
    *(undefined4 *)(param_2 + 0x34) = 0;
    *(int *)(param_2 + 0x38) = in_stack_00000020;
    *(int *)(param_2 + 0x3c) = in_stack_00000024;
    *(undefined4 *)(param_2 + 0x40) = 0;
    *(undefined4 *)(param_2 + 0x44) = 0;
    *(undefined4 *)(param_2 + 0x48) = uVar7;
    *(undefined4 *)(param_2 + 0x4c) = uVar1;
    *(undefined4 *)(param_3 + 8) = 0;
    *(undefined4 *)(param_3 + 0xc) = 0;
    uVar7 = *(undefined4 *)(param_2 + 0x48);
    *(undefined4 *)(param_3 + 0x10) = uVar7;
    uVar1 = *(undefined4 *)(param_2 + 0x4c);
    piVar3 = (int *)(param_3 + 0x94);
    *piVar3 = 0;
    *(undefined4 *)(param_3 + 0x14) = uVar1;
    *(undefined4 *)(param_3 + 0x18) = 0;
    *(undefined4 *)(param_3 + 0x1c) = 0;
    *(undefined4 *)(param_3 + 0x20) = uVar7;
    *(undefined4 *)(param_3 + 0x24) = uVar1;
    *(undefined4 *)(param_3 + 0x98) = uVar7;
    *(undefined4 *)(param_3 + 0x9c) = uVar1;
    *(undefined4 *)(param_3 + 0x80) = 0;
    *(undefined4 *)(param_3 + 0x84) = 0;
    *(undefined4 *)(param_3 + 0x90) = 0;
    *(undefined4 *)(param_3 + 0x8c) = uVar1;
    *(undefined4 *)(param_3 + 0x88) = uVar7;
    if (in_stack_0000005c == 0) {
      return;
    }
    *(undefined4 *)(param_2 + 0x80) = 0;
    piVar2 = (int *)(param_3 + 0x9c);
    piVar4 = (int *)(param_3 + 0x98);
    *(undefined4 *)(param_2 + 0x84) = *(undefined4 *)(param_3 + 0x1c);
    *(undefined4 *)(param_2 + 0x88) = *(undefined4 *)(param_3 + 0x20);
    *(undefined4 *)(param_2 + 0x8c) = *(undefined4 *)(param_3 + 0x24);
    iVar6 = *(int *)(param_3 + 0x90);
    param_3 = param_2;
  }
  *(int *)(param_3 + 0x90) = iVar6;
  *(int *)(param_3 + 0x94) = *piVar3;
  *(int *)(param_3 + 0x98) = *piVar4;
  *(int *)(param_3 + 0x9c) = *piVar2;
  return;
}


