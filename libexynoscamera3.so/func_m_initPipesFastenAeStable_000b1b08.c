/* Function: m_initPipesFastenAeStable   @   000b1b08 */
/* Signature: undefined __thiscall m_initPipesFastenAeStable(ExynosCamera3FrameFactoryPreview * this, int param_1, int param_2, int param_3, int param_4, int param_5) */

/* android::ExynosCamera3FrameFactoryPreview::m_initPipesFastenAeStable(int, int, int, int, int) */

void __thiscall
android::ExynosCamera3FrameFactoryPreview::m_initPipesFastenAeStable
          (ExynosCamera3FrameFactoryPreview *this,int param_1,int param_2,int param_3,int param_4,
          int param_5)

{
  bool bVar1;
  undefined4 *puVar2;
  int iVar3;
  int iVar4;
  ExynosCamera3FrameFactoryPreview *pEVar5;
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
  undefined4 local_dd4 [876];
  
  uVar8 = 0;
  uVar13 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uVar11 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uVar12 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  iVar3 = **(int **)(DAT_000b1fd0 + 0xb1b28);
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
  iVar4 = (**(code **)(**(int **)(this + 0x4be48) + 0x40))();
  (**(code **)(**(int **)(this + 0x4be48) + 0x60))();
  (**(code **)(**(int **)(this + 0x4be48) + 0xb4))();
  uStack_fcc = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_fc8 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  local_fc4 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  local_fd0 = 0;
  uStack_fc0 = uStack_fcc;
  uStack_fbc = uStack_fc8;
  uStack_fb8 = local_fc4;
  (**(code **)(**(int **)(this + 0x4be48) + 0x54))();
  iVar10 = (**(code **)(*(int *)this + 0x1c))(this,1);
  pEVar5 = this + 0x4be48;
  iVar9 = 0;
  do {
    ExynosCameraPipeInfo::operator=((ExynosCameraPipeInfo *)((int)local_e50 + iVar9),aEStack_ee0);
    iVar9 = iVar9 + 0x90;
  } while (iVar9 != 0xe10);
  iVar9 = 0;
  do {
    iVar6 = (**(code **)(**(int **)(this + 0x10c) + 0x88))
                      (*(int **)(this + 0x10c),iVar9,*(undefined4 *)(this + iVar9 * 4 + 0x82b0));
    if (iVar6 < 0) {
      __android_log_print(6,DAT_000b2000 + 0xb1f42,DAT_000b2004 + 0xb1f44,*(undefined4 *)(this + 4),
                          this + 8,"m_initPipesFastenAeStable",0x8b0,iVar9,
                          *(undefined4 *)(this + iVar9 * 4 + 0x82b0),iVar6);
      goto LAB_000b1f92;
    }
    local_f48[iVar9] = *(undefined4 *)(this + iVar9 * 4 + 0xac4);
    local_fb0[iVar9] = *(undefined4 *)(this + iVar9 * 4 + 0x13c0);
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
  iVar9 = *(int *)(this + iVar10 * 4 + 0x4fe8);
  *(undefined4 *)(&local_e20 + iVar10 * 0x12) = 5;
  *(undefined4 *)((int)&local_e20 + iVar10 * 0x90 + 4) = 1;
  aiStack_e10[iVar10 * 0x24 + -2] = 0;
  aiStack_e10[iVar10 * 0x24 + -1] = iVar9 + -100;
  if (((this[0x4be9a] != (ExynosCamera3FrameFactoryPreview)0x0) &&
      (this[0x4be9c] == (ExynosCamera3FrameFactoryPreview)0x0)) ||
     (iVar9 = ExynosCamera3Parameters::getPerFrameInfoReprocessingPureIsp
                        (*(ExynosCamera3Parameters **)pEVar5), iVar9 == 1)) {
    iVar9 = (**(code **)(*(int *)this + 0x1c))(this,2);
    aiStack_e10[iVar10 * 0x24] = 2;
    aiStack_e10[iVar10 * 0x24 + 2] = *(int *)(this + iVar9 * 4 + 0x4fe8) + -100;
    iVar7 = ExynosCamera3Parameters::getPerFrameInfoReprocessingPureIsp
                      (*(ExynosCamera3Parameters **)pEVar5);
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
  iVar9 = (**(code **)(*(int *)this + 0x1c))(this,3);
  aiStack_e10[iVar10 * 0x24 + 3] = 2;
  aiStack_e10[iVar10 * 0x24 + 5] = *(int *)(this + iVar9 * 4 + 0x504c) + -100;
  *(undefined4 *)(&local_e20 + iVar9 * 0x12) = 0;
  *(undefined4 *)((int)&local_e20 + iVar9 * 0x90 + 4) = 0;
  iVar9 = (**(code **)(*(int *)this + 0x1c))(this,4);
  *(undefined4 *)(&local_e20 + iVar9 * 0x12) = 0;
  aiStack_e10[iVar9 * 0x24 + -2] = 1;
  puVar2 = (undefined4 *)((int)&local_e20 + iVar9 * 0x90 + 4);
  *puVar2 = 1;
  aiStack_e10[iVar9 * 0x24 + -1] = *(int *)(this + iVar9 * 4 + 0x504c) + -100;
  iVar6 = (**(code **)(*(int *)this + 0x1c))(this,6);
  aiStack_e10[iVar10 * 0x24 + 6] = 2;
  aiStack_e10[iVar10 * 0x24 + 8] = *(int *)(this + iVar6 * 4 + 0x504c) + -100;
  *(undefined4 *)(&local_e20 + iVar6 * 0x12) = 0;
  *(undefined4 *)((int)&local_e20 + iVar6 * 0x90 + 4) = 0;
  iVar6 = (**(code **)(**(int **)pEVar5 + 0x2c))();
  if (iVar6 == 1) {
    iVar6 = (**(code **)(*(int *)this + 0x1c))(this,7);
    iVar7 = *(int *)(this + iVar6 * 4 + 0x504c);
    *(undefined4 *)(&local_e20 + iVar6 * 0x12) = 0;
    *(undefined4 *)((int)&local_e20 + iVar6 * 0x90 + 4) = 1;
    aiStack_e10[iVar6 * 0x24 + -2] = 2;
    aiStack_e10[iVar6 * 0x24 + -1] = iVar7 + -100;
  }
  if (this[0x4be9e] != (ExynosCamera3FrameFactoryPreview)0x0) {
    iVar6 = (**(code **)(*(int *)this + 0x1c))(this,8);
    *(undefined4 *)(&local_e20 + iVar9 * 0x12) = 0;
    aiStack_e10[iVar9 * 0x24 + -2] = 3;
    *puVar2 = 1;
    aiStack_e10[iVar9 * 0x24 + -1] = *(int *)(this + iVar6 * 4 + 0x504c) + -100;
  }
  iVar9 = (**(code **)(*(int *)this + 0x1c))(this,9);
  aiStack_e10[iVar10 * 0x24 + 9] = 2;
  aiStack_e10[iVar10 * 0x24 + 0xb] = *(int *)(this + iVar9 * 4 + 0x4fe8) + -100;
  *(undefined4 *)(&local_e20 + iVar9 * 0x12) = 0;
  *(undefined4 *)((int)&local_e20 + iVar9 * 0x90 + 4) = 0;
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
    uVar13 = 0x93c;
    iVar9 = DAT_000b1ffc + 0xb1f66;
    iVar10 = DAT_000b1ff8 + 0xb1f6a;
  }
  else {
    if (this[0x4be99] != (ExynosCamera3FrameFactoryPreview)0x0) goto LAB_000b1f92;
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
    local_e20 = DAT_000b1fc0;
    uStack_e18 = DAT_000b1fc8;
    local_e50[5] = uVar8;
    local_e50[9] = 4;
    local_e50[8] = 10;
    local_e50[7] = param_1;
    iVar4 = (**(code **)(**(int **)(this + 0x140) + 0x18))
                      (*(int **)(this + 0x140),local_e50,this + 0xfd8);
    if (-1 < iVar4) goto LAB_000b1f92;
    uVar8 = *(undefined4 *)(this + 4);
    uVar13 = 0x959;
    iVar9 = DAT_000b1ff4 + 0xb1f86;
    iVar10 = DAT_000b1ff0 + 0xb1f8a;
  }
  __android_log_print(6,iVar10,iVar9,uVar8,this + 8,"m_initPipesFastenAeStable",uVar13,iVar4);
LAB_000b1f92:
  iVar3 = **(int **)(DAT_000b2008 + 0xb1f9c) - iVar3;
  if (iVar3 == 0) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(iVar3);
}


