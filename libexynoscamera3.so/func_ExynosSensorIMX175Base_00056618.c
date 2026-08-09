/* Function: ExynosSensorIMX175Base   @   00056618 */
/* Signature: undefined __thiscall ExynosSensorIMX175Base(ExynosSensorIMX175Base * this) */

/* android::ExynosSensorIMX175Base::ExynosSensorIMX175Base() */

void __thiscall
android::ExynosSensorIMX175Base::ExynosSensorIMX175Base(ExynosSensorIMX175Base *this)

{
  undefined8 uVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  undefined4 uVar9;
  int iVar10;
  uint uVar11;
  int iVar12;
  undefined4 extraout_s0;
  undefined4 extraout_s1;
  
  iVar10 = ExynosSensorInfoBase::ExynosSensorInfoBase((ExynosSensorInfoBase *)this);
  uVar9 = DAT_00056838;
  uVar5 = DAT_00056830;
  uVar2 = DAT_00056828;
  uVar8 = DAT_00056820;
  uVar7 = DAT_00056818;
  uVar4 = DAT_00056800;
  uVar3 = DAT_000567f8;
  uVar1 = DAT_000567e0;
  iVar12 = DAT_0005683c + 0x56630;
  uVar11 = DAT_00056840 + 0x5663a;
  *(undefined8 *)(iVar10 + 0x2c) = DAT_000567d8;
  *(undefined8 *)(iVar10 + 0x34) = uVar1;
  *(undefined8 *)(iVar10 + 0x1c) = uVar2;
  *(undefined8 *)(iVar10 + 0x24) = uVar5;
  uVar2 = DAT_000567f0;
  uVar1 = DAT_000567e8;
  *(undefined4 *)(iVar10 + 0x3c) = 0x10;
  *(undefined4 *)(iVar10 + 0x40) = 10;
  uVar6 = DAT_00056810;
  uVar5 = DAT_00056808;
  *(undefined8 *)(iVar10 + 0x54) = uVar1;
  *(undefined8 *)(iVar10 + 0x5c) = uVar2;
  *(undefined4 *)(iVar10 + 100) = 0x172;
  *(undefined4 *)(iVar10 + 0x68) = 100;
  *(undefined8 *)(iVar10 + 0x94) = uVar7;
  *(undefined8 *)(iVar10 + 0x9c) = uVar8;
  *(undefined8 *)(iVar10 + 0x6c) = uVar3;
  *(undefined8 *)(iVar10 + 0x74) = uVar4;
  *(undefined4 *)(iVar10 + 0x7c) = 0x42433333;
  *(undefined2 *)(iVar10 + 0x1f0) = 1;
  *(undefined4 *)(iVar10 + 0x80) = 0x4269999a;
  *(undefined4 *)(iVar10 + 0x84) = 0x42433333;
  *(undefined4 *)(iVar10 + 0x17c) = 0x1f;
  *(undefined4 *)(iVar10 + 0x90) = 0x421d999a;
  *(undefined4 *)(iVar10 + 0xa4) = 1;
  *(undefined4 *)(iVar10 + 0xa8) = 0x1e;
  *(undefined4 *)(iVar10 + 0xac) = 0xfffffffc;
  *(undefined4 *)(iVar10 + 0xb0) = 4;
  *(undefined4 *)(iVar10 + 0xec) = 0x3f000000;
  *(undefined4 *)(iVar10 + 0x30c) = 0x10;
  *(undefined4 *)(iVar10 + 500) = 0x1f;
  *(undefined4 *)(iVar10 + 0x1f8) = 4000;
  *(undefined4 *)(iVar10 + 0xc4) = 2;
  *(undefined4 *)(iVar10 + 200) = 0;
  *(undefined4 *)(iVar10 + 0xcc) = 0x1010001;
  *(undefined4 *)(iVar10 + 0x454) = 0xf;
  *(undefined4 *)(iVar10 + 0x458) = 1;
  *(undefined4 *)(iVar10 + 0x45c) = 0x137;
  *(undefined1 *)(iVar10 + 0x3a9) = 0;
  *(undefined1 *)(iVar10 + 0x4dc) = 1;
  *(undefined8 *)(iVar10 + 0x460) = uVar5;
  *(undefined8 *)(iVar10 + 0x468) = uVar6;
  *(undefined4 *)(iVar10 + 0x478) = 7;
  *(undefined4 *)(iVar10 + 0x47c) = 3;
  *(undefined4 *)(iVar10 + 0x480) = 7;
  *(undefined4 *)(iVar10 + 0x48c) = 1;
  *(undefined4 *)(iVar10 + 0x490) = 1;
  *(int *)(iVar10 + 0x4c0) = DAT_00056848 + 0x56752;
  *(int *)(iVar10 + 0x4c4) = DAT_0005684c + 0x5675a;
  *(undefined4 *)(iVar10 + 0x3ac) = 8;
  *(undefined4 *)(iVar10 + 0x3b4) = 9;
  *(undefined4 *)(iVar10 + 0x3c4) = 6;
  *(undefined4 *)(iVar10 + 0x3cc) = 9;
  *(undefined4 *)(iVar10 + 0x3d4) = 5;
  *(undefined4 *)(iVar10 + 0x3d8) = 0xb;
  *(undefined4 *)(iVar10 + 0x3e0) = 0;
  *(undefined4 *)(iVar10 + 0x3ec) = 8;
  *(ulonglong *)(iVar10 + 0x4a4) =
       CONCAT44(extraout_s1,extraout_s0) & 0xffff0000ffff0000 | (ulonglong)uVar11 & 0xffff;
  *(ulonglong *)(iVar10 + 0x4ac) = CONCAT44(uVar9,iVar12);
  *(int *)(iVar10 + 0x400) = DAT_00056850 + 0x5678c;
  iVar12 = DAT_00056854;
  *(undefined4 *)(iVar10 + 0x3f4) = 4;
  *(int *)(iVar10 + 0x408) = iVar12 + 0x56798;
  *(int *)(iVar10 + 0x418) = DAT_00056858 + 0x567a0;
  *(int *)(iVar10 + 0x420) = DAT_0005685c + 0x567a8;
  *(int *)(iVar10 + 0x42c) = DAT_00056860 + 0x567b0;
  *(int *)(iVar10 + 0x430) = DAT_00056864 + 0x567b8;
  *(int *)(iVar10 + 0x438) = DAT_00056868 + 0x567c0;
  *(int *)(iVar10 + 0x440) = DAT_0005686c + 0x567c8;
  *(int *)(iVar10 + 0x448) = DAT_00056870 + 0x567d0;
  return;
}


