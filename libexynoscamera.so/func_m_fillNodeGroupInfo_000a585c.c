/* Function: m_fillNodeGroupInfo   @   000a585c */
/* Signature: undefined __thiscall m_fillNodeGroupInfo(ExynosCameraFrameReprocessingFactory * this, ExynosCameraFrame * param_1) */

/* android::ExynosCameraFrameReprocessingFactory::m_fillNodeGroupInfo(android::ExynosCameraFrame*)
    */

void __thiscall
android::ExynosCameraFrameReprocessingFactory::m_fillNodeGroupInfo
          (ExynosCameraFrameReprocessingFactory *this,ExynosCameraFrame *param_1)

{
  undefined1 *puVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  camera2_node_group *pcVar7;
  uint uVar8;
  short sVar9;
  camera2_node_group *pcVar10;
  ExynosCameraFrameReprocessingFactory *pEVar11;
  camera2_node_group acStack_2f8 [4];
  undefined4 local_2f4;
  camera2_node_group acStack_208 [4];
  undefined4 local_204;
  camera2_node_group acStack_118 [4];
  undefined4 local_114;
  int local_f0 [50];
  int local_28;
  
  pcVar7 = acStack_2f8;
  local_28 = **(int **)(DAT_000a5ab0 + 0xa5872);
  iVar2 = (**(code **)(**(int **)(this + 0x55c88) + 0xa8))();
  __aeabi_memclr8(acStack_118,0xf0);
  __aeabi_memclr8(acStack_208,0xf0);
  __aeabi_memclr8(acStack_2f8,0xf0);
  pEVar11 = this + 0x55c88;
  iVar3 = ExynosCamera1Parameters::getPerFrameInfoReprocessingPure3AA
                    (*(ExynosCamera1Parameters **)(this + 0x55c88));
  if (iVar3 == 0) {
    if (this[0x55cdc] == (ExynosCameraFrameReprocessingFactory)0x0) {
LAB_000a5942:
      iVar3 = 0;
      sVar9 = 4;
      puVar1 = &stack0x000000cc;
      local_204 = 1;
    }
    else {
      local_114 = 1;
      iVar3 = *(int *)(this + 0x55ca4);
      if (iVar3 == 1) {
        local_f0[1] = 1;
        iVar4 = (**(code **)(*(int *)this + 0xb8))(this,0xca);
        local_f0[0] = *(int *)(this + iVar4 * 4 + 0x5378) + -100;
      }
      uVar8 = (uint)(iVar3 == 1);
      uVar5 = uVar8 | uVar8 << 2;
      local_f0[uVar5 * 2 + 1] = *(int *)(this + 0x55ca0);
      iVar3 = (**(code **)(*(int *)this + 0xb8))(this,0xcb);
      local_f0[uVar5 * 2] = *(int *)(this + iVar3 * 4 + 0x5378) + -100;
      if ((this[0x55cdc] == (ExynosCameraFrameReprocessingFactory)0x0) ||
         (this[0x55cd5] == (ExynosCameraFrameReprocessingFactory)0x0)) goto LAB_000a5942;
      iVar3 = uVar8 + 1;
      sVar9 = 1;
      puVar1 = &stack0x000001bc;
    }
    pcVar10 = (camera2_node_group *)(puVar1 + -0x2d4);
    iVar4 = iVar3;
    if (this[0x55cd7] == (ExynosCameraFrameReprocessingFactory)0x0) {
      *(undefined4 *)(pcVar10 + iVar3 * 0x28 + 0x2c) = *(undefined4 *)(this + 0x55cac);
      iVar6 = (**(code **)(*(int *)this + 0xb8))(this,0xcd);
      iVar4 = iVar3 + 1;
      *(int *)(pcVar10 + iVar3 * 0x28 + 0x28) =
           *(int *)(this + iVar6 * 4 + sVar9 * 0x3390 + 0x1fe8) + -100;
    }
    if (*(int *)(this + 0x55cb0) == 1) {
      *(undefined4 *)(pcVar10 + iVar4 * 0x28 + 0x2c) = 1;
      iVar3 = (**(code **)(*(int *)this + 0xb8))(this,0xce);
      *(int *)(pcVar10 + iVar4 * 0x28 + 0x28) =
           *(int *)(this + iVar3 * 4 + sVar9 * 0x3390 + 0x1fe8) + -100;
    }
  }
  else {
    sVar9 = -1;
    pcVar10 = (camera2_node_group *)0x0;
  }
  iVar3 = ExynosCamera1Parameters::getPerFrameInfoReprocessingPure3AA
                    (*(ExynosCamera1Parameters **)pEVar11);
  if ((iVar3 == 0) &&
     ((this[0x55cd7] != (ExynosCameraFrameReprocessingFactory)0x0 ||
      (this[0x55cd8] != (ExynosCameraFrameReprocessingFactory)0x0)))) {
    if (pcVar10 != (camera2_node_group *)0x0) goto LAB_000a5a00;
  }
  else {
    local_2f4 = 1;
    sVar9 = 7;
    pcVar10 = acStack_2f8;
LAB_000a5a00:
    *(undefined4 *)(pcVar10 + 0x7c) = *(undefined4 *)(this + 0x55cbc);
    iVar3 = (**(code **)(*(int *)this + 0xb8))(this,0xd0);
    *(int *)(pcVar10 + 0x78) = *(int *)(this + iVar3 * 4 + sVar9 * 0x3390 + 0x1fe8) + -100;
  }
  iVar3 = ExynosCamera1Parameters::getPerFrameInfoReprocessingPure3AA
                    (*(ExynosCamera1Parameters **)pEVar11);
  if (iVar3 == 0) {
    updateNodeGroupInfo(0xc9,*(ExynosCamera1Parameters **)pEVar11,acStack_118);
    ExynosCameraFrame::storeNodeGroupInfo(param_1,acStack_118,0,iVar2);
    if ((this[0x55cdc] != (ExynosCameraFrameReprocessingFactory)0x0) &&
       (this[0x55cd5] != (ExynosCameraFrameReprocessingFactory)0x0)) goto LAB_000a5a92;
    updateNodeGroupInfo(0xcc,*(ExynosCamera1Parameters **)pEVar11,acStack_208);
    pcVar7 = acStack_208;
    if (this[0x55cdc] == (ExynosCameraFrameReprocessingFactory)0x0) goto LAB_000a5a3a;
    iVar3 = 1;
  }
  else {
LAB_000a5a3a:
    iVar3 = 0;
  }
  ExynosCameraFrame::storeNodeGroupInfo(param_1,pcVar7,iVar3,iVar2);
LAB_000a5a92:
  iVar2 = **(int **)(DAT_000a5ab4 + 0xa5a9a) - local_28;
  if (iVar2 == 0) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(iVar2);
}


