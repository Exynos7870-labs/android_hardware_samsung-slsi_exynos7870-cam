/* Function: m_fillNodeGroupInfo   @   000afa24 */
/* Signature: undefined __thiscall m_fillNodeGroupInfo(ExynosCamera3FrameFactoryPreview * this, ExynosCameraFrame * param_1) */

/* android::ExynosCamera3FrameFactoryPreview::m_fillNodeGroupInfo(android::ExynosCameraFrame*) */

void __thiscall
android::ExynosCamera3FrameFactoryPreview::m_fillNodeGroupInfo
          (ExynosCamera3FrameFactoryPreview *this,ExynosCameraFrame *param_1)

{
  ExynosCamera3FrameFactoryPreview EVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  uint uVar6;
  camera2_node_group *pcVar7;
  undefined4 local_368;
  undefined4 uStack_364;
  undefined4 local_360;
  undefined4 local_35c;
  undefined4 uStack_358;
  undefined4 local_354;
  undefined4 local_350;
  undefined4 local_348;
  undefined4 uStack_344;
  undefined4 local_340;
  undefined4 local_33c;
  undefined4 uStack_338;
  undefined4 uStack_334;
  undefined4 local_330;
  undefined4 local_328;
  undefined4 uStack_324;
  undefined4 uStack_320;
  undefined4 local_31c;
  undefined4 uStack_318;
  undefined4 uStack_314;
  undefined4 uStack_310;
  undefined4 local_308;
  undefined4 uStack_304;
  int local_300;
  int iStack_2fc;
  camera2_node_group acStack_2f8 [240];
  camera2_node_group acStack_208 [4];
  undefined4 local_204;
  undefined4 local_18c;
  undefined4 local_164;
  camera2_node_group acStack_118 [4];
  undefined4 local_114;
  undefined4 local_ec;
  undefined4 local_c4;
  int local_28;
  
  local_28 = **(int **)(DAT_000afce0 + 0xafa3a);
  iVar2 = (**(code **)(**(int **)(this + 0x4be48) + 0xa8))();
  uStack_364 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  local_360 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  local_35c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  local_300 = 0;
  iStack_2fc = 0;
  local_308 = 0;
  uStack_304 = 0;
  local_328 = 0;
  local_348 = 0;
  local_368 = 0;
  uStack_358 = uStack_364;
  local_354 = local_360;
  local_350 = local_35c;
  uStack_344 = uStack_364;
  local_340 = local_360;
  local_33c = local_35c;
  uStack_338 = uStack_364;
  uStack_334 = local_360;
  local_330 = local_35c;
  uStack_324 = uStack_364;
  uStack_320 = local_360;
  local_31c = local_35c;
  uStack_318 = uStack_364;
  uStack_314 = local_360;
  uStack_310 = local_35c;
  (**(code **)(**(int **)(this + 0x4be48) + 0x24))(*(int **)(this + 0x4be48),&uStack_304,&local_308)
  ;
  (**(code **)(**(int **)(this + 0x4be48) + 0x50))(*(int **)(this + 0x4be48),&local_328,&local_348);
  (**(code **)(**(int **)(this + 0x4be48) + 0x54))(*(int **)(this + 0x4be48),&local_368);
  ExynosCamera3Parameters::getMaxYuvSize
            (*(ExynosCamera3Parameters **)(this + 0x4be48),&iStack_2fc,&local_300);
  iVar3 = (**(code **)(**(int **)(this + 0x4be48) + 0x110))();
  uVar4 = (**(code **)(**(int **)(this + 0x4be48) + 0x2c))();
  __aeabi_memclr8(acStack_118,0xf0);
  __aeabi_memclr8(acStack_208,0xf0);
  local_114 = 1;
  local_ec = ExynosCameraFrame::getRequest(param_1,2);
  local_c4 = ExynosCameraFrame::getRequest(param_1,3);
  local_204 = 1;
  uVar6 = 0x11;
  if (this[0x4be9d] == (ExynosCamera3FrameFactoryPreview)0x0) {
    uVar6 = 5;
  }
  local_164 = ExynosCameraFrame::getRequest(param_1,uVar6);
  __aeabi_memcpy8(acStack_2f8,acStack_208,0xf0);
  if (iVar3 == 1) {
    if (*(int *)(this + 0x4be6c) == 1) {
      local_18c = ExynosCameraFrame::getRequest(param_1,6);
    }
    uVar5 = ExynosCameraFrame::getRequest(param_1,9);
    pcVar7 = acStack_2f8;
  }
  else {
    EVar1 = this[0x4be95];
    uVar5 = ExynosCameraFrame::getRequest(param_1,9);
    pcVar7 = acStack_118;
    if (EVar1 == (ExynosCamera3FrameFactoryPreview)0x0) {
      pcVar7 = acStack_208;
    }
  }
  *(undefined4 *)(pcVar7 + 0xa4) = uVar5;
  ExynosCameraNodeGroup3AA::updateNodeGroupInfo
            (*(ExynosCameraNodeGroup3AA **)(this + 4),acStack_118,local_348,uStack_344,local_340,
             local_33c,uStack_338,uStack_334,local_330,local_368,uStack_364,local_360,local_35c,
             uStack_358,local_354,local_350,iStack_2fc,local_300,uStack_304,local_308);
  ExynosCameraNodeGroupISP::updateNodeGroupInfo
            (*(undefined4 *)(this + 4),acStack_208,local_348,uStack_344,local_340,local_33c,
             uStack_338,uStack_334,local_330,local_368,uStack_364,local_360,local_35c,uStack_358,
             local_354,local_350,iStack_2fc,local_300,uStack_304,local_308,uVar4);
  ExynosCameraNodeGroupDIS::updateNodeGroupInfo
            (*(undefined4 *)(this + 4),acStack_2f8,local_348,uStack_344,local_340,local_33c,
             uStack_338,uStack_334,local_330,local_368,uStack_364,local_360,local_35c,uStack_358,
             local_354,local_350,iStack_2fc,local_300,uStack_304,local_308,uVar4);
  ExynosCameraFrame::storeNodeGroupInfo(param_1,acStack_118,0,iVar2);
  ExynosCameraFrame::storeNodeGroupInfo(param_1,acStack_208,1,iVar2);
  ExynosCameraFrame::storeNodeGroupInfo(param_1,acStack_2f8,2,iVar2);
  iVar2 = **(int **)(DAT_000afce4 + 0xafcca) - local_28;
  if (iVar2 != 0) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(iVar2);
  }
  return;
}


