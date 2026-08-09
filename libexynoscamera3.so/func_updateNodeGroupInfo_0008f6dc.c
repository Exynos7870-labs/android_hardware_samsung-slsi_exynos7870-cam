/* Function: updateNodeGroupInfo   @   0008f6dc */
/* Signature: undefined __stdcall updateNodeGroupInfo(int param_1, camera2_node_group * param_2, ExynosRect param_3, ExynosRect param_4, int param_5, int param_6, int param_7, int param_8, bool param_9) */

/* android::ExynosCameraNodeGroupDIS::updateNodeGroupInfo(int, camera2_node_group*, ExynosRect,
   ExynosRect, int, int, int, int, bool) */

void android::ExynosCameraNodeGroupDIS::updateNodeGroupInfo
               (int param_1,int param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5,
               undefined4 param_6,undefined4 param_7,undefined4 param_8,undefined4 param_9)

{
  int iVar1;
  int iVar2;
  uint in_fpscr;
  float fVar3;
  float fVar4;
  int in_stack_00000040;
  undefined1 auStack_110 [240];
  int local_20;
  
  local_20 = **(int **)(DAT_0008f7c0 + 0x8f6ee);
  __aeabi_memclr8(auStack_110,0xf0);
  if (param_1 == 0) {
    updateNodeGroupInfoMainPreview
              (0,auStack_110,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9);
  }
  else {
    updateNodeGroupInfoFront
              (param_1,auStack_110,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9);
  }
  if (in_stack_00000040 != 0) {
    fVar3 = (float)VectorUnsignedToFloat
                             (*(undefined4 *)(param_2 + 0x10),(byte)(in_fpscr >> 0x16) & 3);
    fVar4 = (float)VectorUnsignedToFloat
                             (*(undefined4 *)(param_2 + 0x14),(byte)(in_fpscr >> 0x16) & 3);
    fVar4 = fVar4 / DAT_0008f7c4;
    *(uint *)(param_2 + 0x20) = (int)(fVar3 / DAT_0008f7c4) + 1U & 0xfffffffe;
    *(uint *)(param_2 + 0x24) = (int)fVar4 + 1U & 0xfffffffe;
  }
  iVar1 = 0;
  do {
    iVar2 = param_2 + iVar1 * 4;
    iVar1 = iVar1 + 1;
    *(undefined4 *)(iVar2 + 0xa8) = *(undefined4 *)(iVar2 + 0x18);
  } while (iVar1 != 4);
  if (**(int **)(DAT_0008f7c8 + 0x8f7ae) != local_20) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


