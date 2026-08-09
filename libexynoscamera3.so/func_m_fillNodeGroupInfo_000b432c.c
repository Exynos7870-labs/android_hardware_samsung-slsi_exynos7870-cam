/* Function: m_fillNodeGroupInfo   @   000b432c */
/* Signature: undefined __thiscall m_fillNodeGroupInfo(ExynosCamera3FrameReprocessingFactory * this, ExynosCameraFrame * param_1) */

/* android::ExynosCamera3FrameReprocessingFactory::m_fillNodeGroupInfo(android::ExynosCameraFrame*)
    */

void __thiscall
android::ExynosCamera3FrameReprocessingFactory::m_fillNodeGroupInfo
          (ExynosCamera3FrameReprocessingFactory *this,ExynosCameraFrame *param_1)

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
  ExynosCamera3FrameReprocessingFactory *pEVar11;
  camera2_node_group acStack_2f8 [4];
  undefined4 local_2f4;
  camera2_node_group acStack_208 [4];
  undefined4 local_204;
  camera2_node_group acStack_118 [4];
  undefined4 local_114;
  int local_f0 [50];
  int local_28;
  
  pcVar7 = acStack_2f8;
  local_28 = **(int **)(DAT_000b4574 + 0xb4342);
  iVar2 = (**(code **)(**(int **)(this + 0x4be48) + 0xa8))();
  __aeabi_memclr8(acStack_118,0xf0);
  __aeabi_memclr8(acStack_208,0xf0);
  __aeabi_memclr8(acStack_2f8,0xf0);
  pEVar11 = this + 0x4be48;
  iVar3 = ExynosCamera3Parameters::getPerFrameInfoReprocessingPure3AA
                    (*(ExynosCamera3Parameters **)(this + 0x4be48));
  if (iVar3 == 0) {
    if (this[0x4be9c] == (ExynosCamera3FrameReprocessingFactory)0x0) {
LAB_000b440c:
      iVar3 = 0;
      sVar9 = 4;
      puVar1 = &stack0x000000cc;
      local_204 = 1;
    }
    else {
      local_114 = 1;
      iVar3 = *(int *)(this + 0x4be64);
      if (iVar3 == 1) {
        local_f0[1] = 1;
        iVar4 = (**(code **)(*(int *)this + 0x1c))(this,0xca);
        local_f0[0] = *(int *)(this + iVar4 * 4 + 0x4fe8) + -100;
      }
      uVar8 = (uint)(iVar3 == 1);
      uVar5 = uVar8 | uVar8 << 2;
      local_f0[uVar5 * 2 + 1] = *(int *)(this + 0x4be60);
      iVar3 = (**(code **)(*(int *)this + 0x1c))(this,0xcb);
      local_f0[uVar5 * 2] = *(int *)(this + iVar3 * 4 + 0x4fe8) + -100;
      if ((this[0x4be9c] == (ExynosCamera3FrameReprocessingFactory)0x0) ||
         (this[0x4be95] == (ExynosCamera3FrameReprocessingFactory)0x0)) goto LAB_000b440c;
      iVar3 = uVar8 + 1;
      sVar9 = 1;
      puVar1 = &stack0x000001bc;
    }
    pcVar10 = (camera2_node_group *)(puVar1 + -0x2d4);
    iVar4 = iVar3;
    if (this[0x4be97] == (ExynosCamera3FrameReprocessingFactory)0x0) {
      *(undefined4 *)(pcVar10 + iVar3 * 0x28 + 0x2c) = *(undefined4 *)(this + 0x4be70);
      iVar6 = (**(code **)(*(int *)this + 0x1c))(this,0xcd);
      iVar4 = iVar3 + 1;
      *(int *)(pcVar10 + iVar3 * 0x28 + 0x28) =
           *(int *)(this + iVar6 * 4 + sVar9 * 0x3390 + 0x1c58) + -100;
    }
    if (*(int *)(this + 0x4be6c) == 1) {
      *(undefined4 *)(pcVar10 + iVar4 * 0x28 + 0x2c) = 1;
      iVar3 = (**(code **)(*(int *)this + 0x1c))(this,0xce);
      *(int *)(pcVar10 + iVar4 * 0x28 + 0x28) =
           *(int *)(this + iVar3 * 4 + sVar9 * 0x3390 + 0x1c58) + -100;
    }
  }
  else {
    sVar9 = -1;
    pcVar10 = (camera2_node_group *)0x0;
  }
  iVar3 = ExynosCamera3Parameters::getPerFrameInfoReprocessingPure3AA
                    (*(ExynosCamera3Parameters **)pEVar11);
  if ((iVar3 == 0) &&
     ((this[0x4be97] != (ExynosCamera3FrameReprocessingFactory)0x0 ||
      (this[0x4be98] != (ExynosCamera3FrameReprocessingFactory)0x0)))) {
    if (pcVar10 != (camera2_node_group *)0x0) goto LAB_000b44c6;
  }
  else {
    local_2f4 = 1;
    sVar9 = 7;
    pcVar10 = acStack_2f8;
LAB_000b44c6:
    *(undefined4 *)(pcVar10 + 0x7c) = *(undefined4 *)(this + 0x4be7c);
    iVar3 = (**(code **)(*(int *)this + 0x1c))(this,0xd0);
    *(int *)(pcVar10 + 0x78) = *(int *)(this + iVar3 * 4 + sVar9 * 0x3390 + 0x1c58) + -100;
  }
  iVar3 = ExynosCamera3Parameters::getPerFrameInfoReprocessingPure3AA
                    (*(ExynosCamera3Parameters **)pEVar11);
  if (iVar3 == 0) {
    updateNodeGroupInfo(0xc9,*(ExynosCamera3Parameters **)pEVar11,acStack_118);
    ExynosCameraFrame::storeNodeGroupInfo(param_1,acStack_118,0,iVar2);
    if ((this[0x4be9c] != (ExynosCamera3FrameReprocessingFactory)0x0) &&
       (this[0x4be95] != (ExynosCamera3FrameReprocessingFactory)0x0)) goto LAB_000b4556;
    updateNodeGroupInfo(0xcc,*(ExynosCamera3Parameters **)pEVar11,acStack_208);
    pcVar7 = acStack_208;
    if (this[0x4be9c] == (ExynosCamera3FrameReprocessingFactory)0x0) goto LAB_000b44fe;
    iVar3 = 1;
  }
  else {
LAB_000b44fe:
    iVar3 = 0;
  }
  ExynosCameraFrame::storeNodeGroupInfo(param_1,pcVar7,iVar3,iVar2);
LAB_000b4556:
  iVar2 = **(int **)(DAT_000b4578 + 0xb455e) - local_28;
  if (iVar2 == 0) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(iVar2);
}


