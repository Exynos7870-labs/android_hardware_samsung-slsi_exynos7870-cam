/* Function: m_initPipesFastenAeStable   @   000a3224 */
/* Signature: undefined __thiscall m_initPipesFastenAeStable(ExynosCameraFrameFactory3aaIspOtfTpu * this, int param_1, int param_2, int param_3, int param_4, int param_5) */

/* android::ExynosCameraFrameFactory3aaIspOtfTpu::m_initPipesFastenAeStable(int, int, int, int, int)
    */

void __thiscall
android::ExynosCameraFrameFactory3aaIspOtfTpu::m_initPipesFastenAeStable
          (ExynosCameraFrameFactory3aaIspOtfTpu *this,int param_1,int param_2,int param_3,
          int param_4,int param_5)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  uint uVar11;
  int iVar12;
  ExynosCameraPipeInfo *pEVar13;
  int iVar14;
  undefined4 uVar15;
  undefined4 uVar16;
  undefined4 uVar17;
  undefined4 uVar18;
  int iVar19;
  undefined4 local_fb0 [26];
  undefined4 local_f48 [26];
  ExynosCameraPipeInfo aEStack_ee0 [148];
  ExynosCameraPipeInfo local_e4c [4];
  int aiStack_e48 [11];
  int aiStack_e1c [19];
  int local_dd0 [875];
  
  uVar15 = 0;
  uVar16 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uVar17 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uVar18 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  iVar2 = **(int **)(DAT_000a366c + 0xa3244);
  iVar10 = 0;
  do {
    __aeabi_memclr4((int)aiStack_e1c + iVar10,0x4c);
    iVar14 = iVar10 + 0x90;
    *(undefined4 *)((int)aiStack_e48 + iVar10 + 8) = uVar15;
    *(undefined4 *)((int)aiStack_e48 + iVar10 + 0xc) = uVar16;
    *(undefined4 *)((int)aiStack_e48 + iVar10 + 0x10) = uVar17;
    *(undefined4 *)((int)aiStack_e48 + iVar10 + 0x14) = uVar18;
    *(undefined4 *)(local_e4c + iVar10) = uVar15;
    *(undefined4 *)((int)aiStack_e48 + iVar10) = uVar16;
    *(undefined4 *)((int)aiStack_e48 + iVar10 + 4) = uVar17;
    *(undefined4 *)((int)aiStack_e48 + iVar10 + 8) = uVar18;
    *(undefined4 *)((int)aiStack_e48 + iVar10 + 0x28) = 0;
    *(undefined4 *)((int)local_dd0 + iVar10 + 0x10) = 0;
    *(undefined4 *)((int)local_dd0 + iVar10) = uVar15;
    *(undefined4 *)((int)local_dd0 + iVar10 + 4) = uVar16;
    *(undefined4 *)((int)local_dd0 + iVar10 + 8) = uVar17;
    *(undefined4 *)((int)local_dd0 + iVar10 + 0xc) = uVar18;
    *(undefined4 *)((int)aiStack_e48 + iVar10 + 0x18) = uVar15;
    *(undefined4 *)((int)aiStack_e48 + iVar10 + 0x1c) = uVar16;
    *(undefined4 *)((int)aiStack_e48 + iVar10 + 0x20) = uVar17;
    *(undefined4 *)((int)aiStack_e48 + iVar10 + 0x24) = uVar18;
    iVar10 = iVar14;
  } while (iVar14 != 0xe10);
  __aeabi_memclr8(aEStack_ee0,0x90);
  __aeabi_memset8(local_f48,100,0xff);
  __aeabi_memset8(local_fb0,100,0xff);
  iVar3 = (**(code **)(**(int **)(this + 0x55c88) + 0x40))();
  iVar4 = (**(code **)(**(int **)(this + 0x55c88) + 0x60))();
  piVar5 = (int *)(**(code **)(**(int **)(this + 0x55c88) + 0xb4))();
  iVar10 = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  iVar14 = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  (**(code **)(**(int **)(this + 0x55c88) + 0x54))();
  iVar6 = (**(code **)(*(int *)this + 0xb8))(this,1);
  iVar12 = 0;
  do {
    ExynosCameraPipeInfo::operator=(local_e4c + iVar12,aEStack_ee0);
    iVar12 = iVar12 + 0x90;
  } while (iVar12 != 0xe10);
  iVar12 = 0;
  do {
    iVar7 = (**(code **)(**(int **)(this + 0x10c) + 0x88))
                      (*(int **)(this + 0x10c),iVar12,*(undefined4 *)(this + iVar12 * 4 + 0x8640));
    if (iVar7 < 0) {
      __android_log_print(6,DAT_000a3694 + 0xa363c,DAT_000a3698 + 0xa363e,*(undefined4 *)(this + 4),
                          this + 8,"m_initPipesFastenAeStable",0x1fc,iVar12,
                          *(undefined4 *)(this + iVar12 * 4 + 0x8640),iVar7);
      goto LAB_000a3642;
    }
    local_f48[iVar12] = *(undefined4 *)(this + iVar12 * 4 + 0xbfc);
    local_fb0[iVar12] = *(undefined4 *)(this + iVar12 * 4 + 0x1624);
    bVar1 = iVar12 < 0x18;
    iVar12 = iVar12 + 1;
  } while (bVar1);
  uVar15 = 0;
  iVar12 = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  iVar7 = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  iVar19 = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  pEVar13 = local_e4c + iVar6 * 0x90;
  *(undefined4 *)pEVar13 = 0;
  aiStack_e48[iVar6 * 0x24] = iVar12;
  aiStack_e48[iVar6 * 0x24 + 1] = iVar7;
  aiStack_e48[iVar6 * 0x24 + 2] = iVar19;
  aiStack_e48[iVar6 * 0x24 + 3] = 0x20;
  aiStack_e1c[iVar6 * 0x24] = 5;
  aiStack_e1c[iVar6 * 0x24 + 2] = 0;
  aiStack_e1c[iVar6 * 0x24 + 1] = 1;
  aiStack_e48[iVar6 * 0x24 + 4] = 0x40;
  aiStack_e48[iVar6 * 0x24 + 8] = 4;
  aiStack_e48[iVar6 * 0x24 + 7] = 10;
  aiStack_e48[iVar6 * 0x24 + 6] = param_1;
  aiStack_e48[iVar6 * 0x24 + 5] = 0x32314742;
  aiStack_e1c[iVar6 * 0x24 + 3] = *(int *)(this + iVar6 * 4 + 0x5378) + -100;
  if ((this[0x55cda] != (ExynosCameraFrameFactory3aaIspOtfTpu)0x0) &&
     (this[0x55cdc] == (ExynosCameraFrameFactory3aaIspOtfTpu)0x0)) {
    iVar8 = (**(code **)(*(int *)this + 0xb8))(this,2);
    aiStack_e1c[iVar6 * 0x24 + 4] = 2;
    aiStack_e1c[iVar6 * 0x24 + 6] = *(int *)(this + iVar8 * 4 + 0x5378) + -100;
    *(undefined4 *)(local_e4c + iVar8 * 0x90) = 0;
    aiStack_e48[iVar8 * 0x24] = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
    aiStack_e48[iVar8 * 0x24 + 1] = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
    aiStack_e48[iVar8 * 0x24 + 2] = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
    aiStack_e48[iVar8 * 0x24 + 3] = param_2;
    aiStack_e48[iVar8 * 0x24 + 4] = param_3;
    aiStack_e48[iVar8 * 0x24 + 5] = 0x32314742;
    aiStack_e48[iVar8 * 0x24 + 6] = param_1;
    aiStack_e48[iVar8 * 0x24 + 7] = 9;
    aiStack_e48[iVar8 * 0x24 + 8] = 4;
    aiStack_e1c[iVar8 * 0x24] = 0;
    aiStack_e1c[iVar8 * 0x24 + 1] = 0;
  }
  iVar8 = (**(code **)(*(int *)this + 0xb8))(this,3);
  aiStack_e1c[iVar6 * 0x24 + 7] = 2;
  aiStack_e1c[iVar6 * 0x24 + 9] = *(int *)(this + iVar8 * 4 + 0x53dc) + -100;
  aiStack_e1c[iVar8 * 0x24] = 0;
  aiStack_e1c[iVar8 * 0x24 + 1] = 0;
  iVar8 = (**(code **)(*(int *)this + 0xb8))(this,4);
  iVar9 = *(int *)(this + iVar8 * 4 + 0x53dc);
  aiStack_e1c[iVar8 * 0x24] = 0;
  aiStack_e1c[iVar8 * 0x24 + 1] = 1;
  aiStack_e1c[iVar8 * 0x24 + 2] = 1;
  aiStack_e1c[iVar8 * 0x24 + 3] = iVar9 + -100;
  iVar8 = (**(code **)(*(int *)this + 0xb8))(this,6);
  aiStack_e1c[iVar6 * 0x24 + 10] = 2;
  aiStack_e1c[iVar6 * 0x24 + 0xc] = *(int *)(this + iVar8 * 4 + 0x5378) + -100;
  local_dd0[iVar6 * 0x24] = iVar10;
  *(undefined4 *)pEVar13 = uVar15;
  aiStack_e48[iVar6 * 0x24] = iVar12;
  aiStack_e48[iVar6 * 0x24 + 1] = iVar7;
  aiStack_e48[iVar6 * 0x24 + 2] = iVar19;
  aiStack_e48[iVar6 * 0x24 + 3] = iVar10;
  aiStack_e48[iVar6 * 0x24 + 4] = iVar14;
  aiStack_e48[iVar6 * 0x24 + 5] = iVar4;
  aiStack_e48[iVar6 * 0x24 + 7] = 9;
  aiStack_e48[iVar6 * 0x24 + 8] = 4;
  aiStack_e48[iVar6 * 0x24 + 6] = *(int *)(*piVar5 + 0x38c);
  aiStack_e1c[iVar6 * 0x24 + 10] = 2;
  aiStack_e1c[iVar6 * 0x24 + 0xc] = *(int *)(this + iVar8 * 4 + 0x53dc) + -100;
  aiStack_e1c[iVar8 * 0x24] = 0;
  aiStack_e1c[iVar8 * 0x24 + 1] = 0;
  iVar10 = (**(code **)(*(int *)this + 0xb8))(this,7);
  *(undefined4 *)(local_e4c + iVar10 * 0x90) = uVar15;
  aiStack_e48[iVar10 * 0x24] = iVar12;
  aiStack_e48[iVar10 * 0x24 + 1] = iVar7;
  aiStack_e48[iVar10 * 0x24 + 2] = iVar19;
  aiStack_e48[iVar10 * 0x24 + 3] = param_4;
  aiStack_e48[iVar10 * 0x24 + 5] = iVar4;
  aiStack_e48[iVar10 * 0x24 + 7] = 10;
  local_dd0[iVar10 * 0x24] = ((aiStack_e48[3] + 0xf) / 0x10) * 0x10;
  aiStack_e48[iVar10 * 0x24 + 4] = param_5;
  aiStack_e48[iVar10 * 0x24 + 8] = 4;
  aiStack_e48[iVar10 * 0x24 + 6] = *(int *)(*piVar5 + 0x38c);
  iVar14 = *(int *)(this + iVar10 * 4 + 0x5378);
  aiStack_e1c[iVar10 * 0x24] = 0;
  aiStack_e1c[iVar10 * 0x24 + 1] = 1;
  aiStack_e1c[iVar10 * 0x24 + 2] = 2;
  aiStack_e1c[iVar10 * 0x24 + 3] = iVar14 + -100;
  iVar10 = (**(code **)(*(int *)this + 0xb8))(this,9);
  aiStack_e1c[iVar6 * 0x24 + 0xd] = 2;
  aiStack_e1c[iVar6 * 0x24 + 0xf] = *(int *)(this + iVar10 * 4 + 0x5378) + -100;
  aiStack_e1c[iVar10 * 0x24] = 0;
  aiStack_e1c[iVar10 * 0x24 + 1] = 0;
  local_dd0[iVar10 * 0x24] = (((param_4 * 3) / 2 + 0xf) / 0x10) * 0x10;
  *(undefined4 *)(local_e4c + iVar10 * 0x90) = uVar15;
  aiStack_e48[iVar10 * 0x24] = iVar12;
  aiStack_e48[iVar10 * 0x24 + 1] = iVar7;
  aiStack_e48[iVar10 * 0x24 + 2] = iVar19;
  aiStack_e48[iVar10 * 0x24 + 3] = param_4;
  aiStack_e48[iVar10 * 0x24 + 4] = param_5;
  aiStack_e48[iVar10 * 0x24 + 5] = iVar3;
  aiStack_e48[iVar10 * 0x24 + 6] = param_1;
  aiStack_e48[iVar10 * 0x24 + 7] = 9;
  aiStack_e48[iVar10 * 0x24 + 8] = 4;
  uVar11 = (**(code **)(**(int **)(this + 0x10c) + 0x1c))
                     (*(int **)(this + 0x10c),local_e4c,local_f48,local_fb0);
  if (0x7fffffff < uVar11) {
    __android_log_print(6,DAT_000a368c + 0xa3606,DAT_000a3690 + 0xa3608,*(undefined4 *)(this + 4),
                        this + 8,"m_initPipesFastenAeStable",0x296,uVar11);
  }
LAB_000a3642:
  iVar2 = **(int **)(DAT_000a369c + 0xa364c) - iVar2;
  if (iVar2 != 0) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(iVar2);
  }
  return;
}


