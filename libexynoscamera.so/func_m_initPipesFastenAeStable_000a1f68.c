/* Function: m_initPipesFastenAeStable   @   000a1f68 */
/* Signature: undefined __thiscall m_initPipesFastenAeStable(ExynosCameraFrameFactory3aaIspOtf * this, int param_1, int param_2, int param_3, int param_4, int param_5) */

/* android::ExynosCameraFrameFactory3aaIspOtf::m_initPipesFastenAeStable(int, int, int, int, int) */

void __thiscall
android::ExynosCameraFrameFactory3aaIspOtf::m_initPipesFastenAeStable
          (ExynosCameraFrameFactory3aaIspOtf *this,int param_1,int param_2,int param_3,int param_4,
          int param_5)

{
  bool bVar1;
  undefined4 *puVar2;
  int iVar3;
  int iVar4;
  ExynosCameraFrameFactory3aaIspOtf *pEVar5;
  int iVar6;
  int iVar7;
  undefined4 uVar8;
  int iVar9;
  int iVar10;
  undefined4 uVar11;
  undefined4 uVar12;
  undefined4 uVar13;
  undefined4 local_fd8;
  undefined4 uStack_fd4;
  undefined4 local_fd0;
  undefined4 uStack_fcc;
  undefined4 uStack_fc8;
  undefined4 local_fc4;
  undefined4 uStack_fc0;
  undefined4 uStack_fbc;
  undefined4 uStack_fb8;
  undefined4 local_fb0 [26];
  undefined4 local_f48 [26];
  ExynosCameraPipeInfo aEStack_ee0 [144];
  int local_e50 [12];
  undefined8 local_e20;
  undefined8 uStack_e18;
  int aiStack_e10 [15];
  int local_dd4 [876];
  
  uVar8 = 0;
  uVar13 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uVar11 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uVar12 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  iVar3 = **(int **)(DAT_000a2460 + 0xa1f88);
  iVar4 = 0;
  do {
    __aeabi_memclr8((int)&local_e20 + iVar4,0x4c);
    iVar10 = iVar4 + 0x90;
    *(undefined4 *)((int)local_e50 + iVar4 + 0xc) = uVar8;
    *(undefined4 *)((int)local_e50 + iVar4 + 0x10) = uVar13;
    *(undefined4 *)((int)local_e50 + iVar4 + 0x14) = uVar11;
    *(undefined4 *)((int)local_e50 + iVar4 + 0x18) = uVar12;
    *(undefined4 *)((int)local_e50 + iVar4) = uVar8;
    *(undefined4 *)((int)local_e50 + iVar4 + 4) = uVar13;
    *(undefined4 *)((int)local_e50 + iVar4 + 8) = uVar11;
    *(undefined4 *)((int)local_e50 + iVar4 + 0xc) = uVar12;
    *(undefined4 *)((int)local_e50 + iVar4 + 0x2c) = 0;
    *(undefined4 *)((int)local_dd4 + iVar4 + 0x10) = 0;
    *(undefined4 *)((int)local_dd4 + iVar4) = uVar8;
    *(undefined4 *)((int)local_dd4 + iVar4 + 4) = uVar13;
    *(undefined4 *)((int)local_dd4 + iVar4 + 8) = uVar11;
    *(undefined4 *)((int)local_dd4 + iVar4 + 0xc) = uVar12;
    *(undefined4 *)((int)local_e50 + iVar4 + 0x1c) = uVar8;
    *(undefined4 *)((int)local_e50 + iVar4 + 0x20) = uVar13;
    *(undefined4 *)((int)local_e50 + iVar4 + 0x24) = uVar11;
    *(undefined4 *)((int)local_e50 + iVar4 + 0x28) = uVar12;
    iVar4 = iVar10;
  } while (iVar10 != 0xe10);
  __aeabi_memclr8(aEStack_ee0,0x90);
  __aeabi_memset8(local_f48,100,0xff);
  __aeabi_memset8(local_fb0,100,0xff);
  iVar4 = (**(code **)(**(int **)(this + 0x55c88) + 0x40))();
  (**(code **)(**(int **)(this + 0x55c88) + 0x60))();
  (**(code **)(**(int **)(this + 0x55c88) + 0xb4))();
  uStack_fcc = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_fc8 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  local_fc4 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  local_fd0 = 0;
  uStack_fc0 = uStack_fcc;
  uStack_fbc = uStack_fc8;
  uStack_fb8 = local_fc4;
  (**(code **)(**(int **)(this + 0x55c88) + 0x54))();
  iVar10 = (**(code **)(*(int *)this + 0xb8))(this,1);
  pEVar5 = this + 0x55c88;
  iVar9 = 0;
  do {
    ExynosCameraPipeInfo::operator=((ExynosCameraPipeInfo *)((int)local_e50 + iVar9),aEStack_ee0);
    iVar9 = iVar9 + 0x90;
  } while (iVar9 != 0xe10);
  iVar9 = 0;
  do {
    iVar6 = (**(code **)(**(int **)(this + 0x10c) + 0x88))
                      (*(int **)(this + 0x10c),iVar9,*(undefined4 *)(this + iVar9 * 4 + 0x8640));
    if (iVar6 < 0) {
      __android_log_print(6,DAT_000a2490 + 0xa23d2,DAT_000a2494 + 0xa23d4,*(undefined4 *)(this + 4),
                          this + 8,"m_initPipesFastenAeStable",0x215,iVar9,
                          *(undefined4 *)(this + iVar9 * 4 + 0x8640),iVar6);
      goto LAB_000a2422;
    }
    local_f48[iVar9] = *(undefined4 *)(this + iVar9 * 4 + 0xbfc);
    local_fb0[iVar9] = *(undefined4 *)(this + iVar9 * 4 + 0x1624);
    bVar1 = iVar9 < 0x18;
    iVar9 = iVar9 + 1;
  } while (bVar1);
  iVar6 = 0x32314742;
  local_e50[iVar10 * 0x24] = 0;
  local_e50[iVar10 * 0x24 + 1] = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  local_e50[iVar10 * 0x24 + 2] = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  local_e50[iVar10 * 0x24 + 3] = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  local_e50[iVar10 * 0x24 + 4] = 0x20;
  local_e50[iVar10 * 0x24 + 5] = 0x40;
  local_e50[iVar10 * 0x24 + 6] = 0x32314742;
  local_e50[iVar10 * 0x24 + 7] = param_1;
  local_e50[iVar10 * 0x24 + 8] = 10;
  local_e50[iVar10 * 0x24 + 9] = 4;
  iVar9 = *(int *)(this + iVar10 * 4 + 0x5378);
  *(undefined4 *)(&local_e20 + iVar10 * 0x12) = 5;
  *(undefined4 *)((int)&local_e20 + iVar10 * 0x90 + 4) = 1;
  aiStack_e10[iVar10 * 0x24 + -2] = 0;
  aiStack_e10[iVar10 * 0x24 + -1] = iVar9 + -100;
  if (((this[0x55cda] != (ExynosCameraFrameFactory3aaIspOtf)0x0) &&
      (this[0x55cdc] == (ExynosCameraFrameFactory3aaIspOtf)0x0)) ||
     (iVar9 = ExynosCamera1Parameters::getPerFrameInfoReprocessingPureIsp
                        (*(ExynosCamera1Parameters **)pEVar5), iVar9 == 1)) {
    iVar9 = (**(code **)(*(int *)this + 0xb8))(this,2);
    aiStack_e10[iVar10 * 0x24] = 2;
    aiStack_e10[iVar10 * 0x24 + 2] = *(int *)(this + iVar9 * 4 + 0x5378) + -100;
    iVar7 = ExynosCamera1Parameters::getPerFrameInfoReprocessingPureIsp
                      (*(ExynosCamera1Parameters **)pEVar5);
    local_e50[iVar9 * 0x24] = 0;
    local_e50[iVar9 * 0x24 + 1] = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
    local_e50[iVar9 * 0x24 + 2] = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
    local_e50[iVar9 * 0x24 + 3] = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
    local_e50[iVar9 * 0x24 + 4] = param_2;
    if (iVar7 != 0) {
      iVar6 = 0x56595559;
    }
    local_e50[iVar9 * 0x24 + 5] = param_3;
    local_e50[iVar9 * 0x24 + 6] = iVar6;
    local_e50[iVar9 * 0x24 + 7] = param_1;
    local_e50[iVar9 * 0x24 + 8] = 9;
    local_e50[iVar9 * 0x24 + 9] = 4;
    *(undefined4 *)(&local_e20 + iVar9 * 0x12) = 0;
    *(undefined4 *)((int)&local_e20 + iVar9 * 0x90 + 4) = 0;
  }
  iVar9 = (**(code **)(*(int *)this + 0xb8))(this,3);
  aiStack_e10[iVar10 * 0x24 + 3] = 2;
  aiStack_e10[iVar10 * 0x24 + 5] = *(int *)(this + iVar9 * 4 + 0x53dc) + -100;
  *(undefined4 *)(&local_e20 + iVar9 * 0x12) = 0;
  *(undefined4 *)((int)&local_e20 + iVar9 * 0x90 + 4) = 0;
  iVar9 = (**(code **)(*(int *)this + 0xb8))(this,4);
  *(undefined4 *)(&local_e20 + iVar9 * 0x12) = 0;
  aiStack_e10[iVar9 * 0x24 + -2] = 1;
  puVar2 = (undefined4 *)((int)&local_e20 + iVar9 * 0x90 + 4);
  *puVar2 = 1;
  aiStack_e10[iVar9 * 0x24 + -1] = *(int *)(this + iVar9 * 4 + 0x53dc) + -100;
  iVar6 = (**(code **)(*(int *)this + 0xb8))(this,6);
  aiStack_e10[iVar10 * 0x24 + 6] = 2;
  aiStack_e10[iVar10 * 0x24 + 8] = *(int *)(this + iVar6 * 4 + 0x53dc) + -100;
  *(undefined4 *)(&local_e20 + iVar6 * 0x12) = 0;
  *(undefined4 *)((int)&local_e20 + iVar6 * 0x90 + 4) = 0;
  iVar6 = (**(code **)(**(int **)pEVar5 + 0x2c))();
  if (iVar6 == 1) {
    iVar6 = (**(code **)(*(int *)this + 0xb8))(this,7);
    iVar7 = *(int *)(this + iVar6 * 4 + 0x53dc);
    *(undefined4 *)(&local_e20 + iVar6 * 0x12) = 0;
    *(undefined4 *)((int)&local_e20 + iVar6 * 0x90 + 4) = 1;
    aiStack_e10[iVar6 * 0x24 + -2] = 2;
    aiStack_e10[iVar6 * 0x24 + -1] = iVar7 + -100;
  }
  if (this[0x55cde] != (ExynosCameraFrameFactory3aaIspOtf)0x0) {
    iVar6 = (**(code **)(*(int *)this + 0xb8))(this,8);
    *(undefined4 *)(&local_e20 + iVar9 * 0x12) = 0;
    aiStack_e10[iVar9 * 0x24 + -2] = 3;
    *puVar2 = 1;
    aiStack_e10[iVar9 * 0x24 + -1] = *(int *)(this + iVar6 * 4 + 0x53dc) + -100;
  }
  iVar9 = (**(code **)(*(int *)this + 0xb8))(this,9);
  aiStack_e10[iVar10 * 0x24 + 9] = 2;
  aiStack_e10[iVar10 * 0x24 + 0xb] = *(int *)(this + iVar9 * 4 + 0x5378) + -100;
  *(undefined4 *)(&local_e20 + iVar9 * 0x12) = 0;
  *(undefined4 *)((int)&local_e20 + iVar9 * 0x90 + 4) = 0;
  local_dd4[iVar9 * 0x24] = (((param_4 * 3) / 2 + 0xf) / 0x10) * 0x10;
  local_e50[iVar9 * 0x24] = 0;
  local_e50[iVar9 * 0x24 + 1] = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  local_e50[iVar9 * 0x24 + 2] = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  local_e50[iVar9 * 0x24 + 3] = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  local_e50[iVar9 * 0x24 + 4] = param_4;
  local_e50[iVar9 * 0x24 + 5] = param_5;
  local_e50[iVar9 * 0x24 + 6] = iVar4;
  local_e50[iVar9 * 0x24 + 7] = param_1;
  local_e50[iVar9 * 0x24 + 8] = 9;
  local_e50[iVar9 * 0x24 + 9] = 4;
  iVar4 = (**(code **)(**(int **)(this + 0x10c) + 0x1c))
                    (*(int **)(this + 0x10c),local_e50,local_f48,local_fb0);
  if (iVar4 < 0) {
    uVar8 = *(undefined4 *)(this + 4);
    uVar13 = 0x2a2;
    iVar9 = DAT_000a248c + 0xa23f6;
    iVar10 = DAT_000a2488 + 0xa23fa;
  }
  else {
    if (this[0x55cd9] != (ExynosCameraFrameFactory3aaIspOtf)0x0) goto LAB_000a2422;
    iVar4 = 0;
    do {
      ExynosCameraPipeInfo::operator=((ExynosCameraPipeInfo *)((int)local_e50 + iVar4),aEStack_ee0);
      iVar4 = iVar4 + 0x90;
    } while (iVar4 != 0xe10);
    local_fd8 = 0;
    uStack_fd4 = 0;
    (**(code **)(**(int **)pEVar5 + 100))(*(int **)pEVar5,&uStack_fd4,&local_fd8);
    uVar13 = uStack_fd4;
    uVar8 = local_fd8;
    local_e50[6] = (**(code **)(**(int **)pEVar5 + 0x68))();
    local_e50[1] = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
    local_e50[2] = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
    local_e50[3] = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
    local_e50[0] = 0;
    local_e50[4] = uVar13;
    local_e20 = DAT_000a2450;
    uStack_e18 = DAT_000a2458;
    local_e50[5] = uVar8;
    local_e50[9] = 4;
    local_e50[8] = 10;
    local_e50[7] = param_1;
    iVar4 = (**(code **)(**(int **)(this + 0x140) + 0x18))
                      (*(int **)(this + 0x140),local_e50,this + 0x1110);
    if (-1 < iVar4) goto LAB_000a2422;
    uVar8 = *(undefined4 *)(this + 4);
    uVar13 = 0x2bf;
    iVar9 = DAT_000a2484 + 0xa2416;
    iVar10 = DAT_000a2480 + 0xa241a;
  }
  __android_log_print(6,iVar10,iVar9,uVar8,this + 8,"m_initPipesFastenAeStable",uVar13,iVar4);
LAB_000a2422:
  iVar3 = **(int **)(DAT_000a2498 + 0xa242c) - iVar3;
  if (iVar3 == 0) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(iVar3);
}


