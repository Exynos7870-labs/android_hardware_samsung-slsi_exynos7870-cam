/* Function: m_fillNodeGroupInfo   @   000a75dc */
/* Signature: undefined __thiscall m_fillNodeGroupInfo(ExynosCameraFrameFactoryFront * this, ExynosCameraFrame * param_1) */

/* android::ExynosCameraFrameFactoryFront::m_fillNodeGroupInfo(android::ExynosCameraFrame*) */

void __thiscall
android::ExynosCameraFrameFactoryFront::m_fillNodeGroupInfo
          (ExynosCameraFrameFactoryFront *this,ExynosCameraFrame *param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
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
  undefined4 local_334;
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
  undefined4 local_300;
  undefined4 uStack_2fc;
  camera2_node_group acStack_2f8 [240];
  camera2_node_group acStack_208 [4];
  undefined4 local_204;
  undefined4 local_164;
  camera2_node_group acStack_118 [4];
  undefined4 local_114;
  undefined4 local_ec;
  undefined4 local_e8 [4];
  undefined4 local_d8 [5];
  undefined4 local_c4;
  undefined4 local_70 [18];
  int local_28;
  
  local_28 = **(int **)(DAT_000a7880 + 0xa75f2);
  iVar1 = (**(code **)(**(int **)(this + 0x55c88) + 0xa8))();
  uStack_364 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  local_360 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  local_35c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  local_300 = 0;
  uStack_2fc = 0;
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
  local_334 = local_360;
  local_330 = local_35c;
  uStack_324 = uStack_364;
  uStack_320 = local_360;
  local_31c = local_35c;
  uStack_318 = uStack_364;
  uStack_314 = local_360;
  uStack_310 = local_35c;
  (**(code **)(**(int **)(this + 0x55c88) + 0x20))(*(int **)(this + 0x55c88),&uStack_2fc,&local_300)
  ;
  (**(code **)(**(int **)(this + 0x55c88) + 0x24))(*(int **)(this + 0x55c88),&uStack_304,&local_308)
  ;
  (**(code **)(**(int **)(this + 0x55c88) + 0x50))(*(int **)(this + 0x55c88),&local_328,&local_348);
  (**(code **)(**(int **)(this + 0x55c88) + 0x54))(*(int **)(this + 0x55c88),&local_368);
  __aeabi_memclr8(acStack_118,0xf0);
  __aeabi_memclr8(acStack_208,0xf0);
  local_114 = 1;
  local_ec = ExynosCameraFrame::getRequest(param_1,2);
  local_c4 = ExynosCameraFrame::getRequest(param_1,3);
  local_204 = 1;
  uVar4 = 0x11;
  if (this[0x55cdd] == (ExynosCameraFrameFactoryFront)0x0) {
    uVar4 = 5;
  }
  local_164 = ExynosCameraFrame::getRequest(param_1,uVar4);
  __aeabi_memcpy8(acStack_2f8,acStack_208,0xf0);
  if (*(int *)(this + 0x55cac) == 1) {
    local_ec = ExynosCameraFrame::getRequest(param_1,5);
  }
  ExynosCameraNodeGroup3AA::updateNodeGroupInfo
            (*(ExynosCameraNodeGroup3AA **)(this + 4),acStack_118,local_348,uStack_344,local_340,
             local_33c,uStack_338,local_334,local_330,local_368,uStack_364,local_360,local_35c,
             uStack_358,local_354,local_350,uStack_2fc,local_300,uStack_304,local_308);
  ExynosCameraNodeGroupISP::updateNodeGroupInfo
            (*(undefined4 *)(this + 4),acStack_208,local_348,uStack_344,local_340,local_33c,
             uStack_338,local_334,local_330,local_368,uStack_364,local_360,local_35c,uStack_358,
             local_354,local_350,uStack_2fc,local_300,uStack_304,local_308,0);
  ExynosCameraNodeGroupDIS::updateNodeGroupInfo
            (*(undefined4 *)(this + 4),acStack_2f8,local_348,uStack_344,local_340,local_33c,
             uStack_338,local_334,local_330,local_368,uStack_364,local_360,local_35c,uStack_358,
             local_354,local_350,uStack_2fc,local_300,uStack_304,local_308,0);
  if (*(int *)(this + 0x55cac) == 1) {
    iVar2 = 0;
    do {
      iVar3 = iVar2 + 1;
      local_e8[iVar2] = local_70[iVar2];
      local_d8[iVar2] = local_70[iVar2];
      iVar2 = iVar3;
    } while (iVar3 != 4);
  }
  ExynosCameraFrame::storeNodeGroupInfo(param_1,acStack_118,0,iVar1);
  ExynosCameraFrame::storeNodeGroupInfo(param_1,acStack_208,1,iVar1);
  ExynosCameraFrame::storeNodeGroupInfo(param_1,acStack_2f8,2,iVar1);
  iVar1 = **(int **)(DAT_000a7884 + 0xa786c) - local_28;
  if (iVar1 != 0) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(iVar1);
  }
  return;
}


