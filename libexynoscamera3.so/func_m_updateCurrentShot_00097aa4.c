/* Function: m_updateCurrentShot   @   00097aa4 */
/* Signature: undefined __thiscall m_updateCurrentShot(ExynosCamera3 * this) */

/* android::ExynosCamera3::m_updateCurrentShot() */

void __thiscall android::ExynosCamera3::m_updateCurrentShot(ExynosCamera3 *this)

{
  ExynosCamera3 EVar1;
  ExynosCamera3 EVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 *puVar6;
  int *piVar7;
  undefined1 auStack_7e20 [532];
  undefined4 local_7c0c;
  undefined4 local_7c08;
  undefined4 local_7c04;
  undefined4 local_7b84;
  undefined4 local_7b80;
  undefined8 local_7aa8;
  undefined8 uStack_7aa0;
  undefined4 local_7a98;
  undefined4 local_7a68;
  undefined4 uStack_7a64;
  undefined4 local_7a60;
  undefined4 uStack_7a5c;
  undefined4 local_7a58;
  
  iVar3 = **(int **)(DAT_00097bd0 + 0x97abe);
  puVar6 = (undefined4 *)**(undefined4 **)(*(int *)(this + 0x264) + 4);
  piVar7 = (int *)*puVar6;
  iVar4 = (**(code **)(*piVar7 + 0x28))(piVar7,auStack_7e20);
  if (iVar4 != 0) {
    uVar5 = (**(code **)(*piVar7 + 8))(piVar7);
    __android_log_print(6,DAT_00097bd4 + 0x97afa,
                        "ERR(%s[%d]):Get service shot fail, requestKey(%d), ret(%d)",
                        "m_updateCurrentShot",0x899,uVar5,iVar4);
  }
  if (puVar6[1] == 0) {
    puVar6[1] = *(undefined4 *)(this + 0x26c);
  }
  puVar6 = (undefined4 *)**(undefined4 **)(*(int *)(this + 0x264) + 8);
  piVar7 = (int *)*puVar6;
  (**(code **)(*piVar7 + 0x28))(piVar7,*(undefined4 *)(this + 0x1c0));
  iVar4 = *(int *)(this + 0x1c0);
  *(undefined4 *)(iVar4 + 0x3b8) = local_7a68;
  *(undefined4 *)(iVar4 + 0x3bc) = uStack_7a64;
  iVar4 = *(int *)(this + 0x1c0);
  *(undefined4 *)(iVar4 + 0x3c0) = local_7a60;
  *(undefined4 *)(iVar4 + 0x3c4) = uStack_7a5c;
  *(undefined4 *)(*(int *)(this + 0x1c0) + 0x3c8) = local_7a58;
  iVar4 = *(int *)(this + 0x1c0);
  *(undefined4 *)(iVar4 + 0x388) = local_7a98;
  *(undefined8 *)(iVar4 + 0x378) = local_7aa8;
  *(undefined8 *)(iVar4 + 0x380) = uStack_7aa0;
  *(undefined4 *)(*(int *)(this + 0x1c0) + 0x21c) = local_7c04;
  *(undefined4 *)(*(int *)(this + 0x1c0) + 0x218) = local_7c08;
  *(undefined4 *)(*(int *)(this + 0x1c0) + 0x2a0) = local_7b80;
  *(undefined4 *)(*(int *)(this + 0x1c0) + 0x29c) = local_7b84;
  *(undefined4 *)(*(int *)(this + 0x1c0) + 0x214) = local_7c0c;
  EVar1 = (ExynosCamera3)(1 < *(int *)(this + 0x26c) - puVar6[1]);
  if ((bool)EVar1) {
    EVar2 = (ExynosCamera3)(**(code **)(*piVar7 + 0xdc))(piVar7);
  }
  else {
    EVar2 = (ExynosCamera3)0x1;
  }
  this[0x271] = EVar1;
  this[0x270] = EVar2;
  if (**(int **)(DAT_00097c28 + 0x97bba) != iVar3) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


