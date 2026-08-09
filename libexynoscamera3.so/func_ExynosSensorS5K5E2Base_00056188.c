/* Function: ExynosSensorS5K5E2Base   @   00056188 */
/* Signature: undefined __thiscall ExynosSensorS5K5E2Base(ExynosSensorS5K5E2Base * this) */

/* android::ExynosSensorS5K5E2Base::ExynosSensorS5K5E2Base() */

void __thiscall
android::ExynosSensorS5K5E2Base::ExynosSensorS5K5E2Base(ExynosSensorS5K5E2Base *this)

{
  undefined8 uVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  undefined8 uVar11;
  undefined4 uVar12;
  int iVar13;
  uint uVar14;
  int iVar15;
  undefined4 extraout_s0;
  undefined4 extraout_s1;
  
  iVar13 = ExynosSensorInfoBase::ExynosSensorInfoBase((ExynosSensorInfoBase *)this);
  uVar11 = DAT_000563c0;
  uVar10 = DAT_000563b8;
  uVar9 = DAT_000563b0;
  uVar8 = DAT_000563a8;
  uVar7 = DAT_000563a0;
  uVar6 = DAT_00056398;
  uVar5 = DAT_00056390;
  uVar4 = DAT_00056388;
  uVar3 = DAT_00056370;
  uVar2 = DAT_00056368;
  uVar1 = DAT_00056360;
  iVar15 = DAT_000563cc + 0x561a4;
  uVar14 = DAT_000563d0 + 0x561c0;
  *(undefined8 *)(iVar13 + 0x2c) = DAT_00056358;
  *(undefined8 *)(iVar13 + 0x34) = uVar1;
  *(undefined8 *)(iVar13 + 0x1c) = uVar10;
  *(undefined8 *)(iVar13 + 0x24) = uVar11;
  *(undefined4 *)(iVar13 + 0x3c) = 0x10;
  *(undefined4 *)(iVar13 + 0x40) = 10;
  *(undefined8 *)(iVar13 + 0x54) = uVar2;
  *(undefined8 *)(iVar13 + 0x5c) = uVar3;
  uVar12 = DAT_000563c8;
  uVar2 = DAT_00056380;
  uVar1 = DAT_00056378;
  *(undefined4 *)(iVar13 + 100) = 0xb9;
  *(undefined4 *)(iVar13 + 0x68) = 100;
  *(undefined8 *)(iVar13 + 0x6c) = uVar8;
  *(undefined8 *)(iVar13 + 0x74) = uVar9;
  *(undefined8 *)(iVar13 + 0x94) = uVar1;
  *(undefined8 *)(iVar13 + 0x9c) = uVar2;
  *(undefined4 *)(iVar13 + 0x7c) = 0x42433333;
  *(undefined2 *)(iVar13 + 0x1f0) = 1;
  *(undefined1 *)(iVar13 + 0xd0) = 1;
  *(undefined4 *)(iVar13 + 0x80) = 0x4269999a;
  *(undefined4 *)(iVar13 + 0x84) = 0x42433333;
  *(undefined4 *)(iVar13 + 0x17c) = 0x1b;
  *(undefined4 *)(iVar13 + 0x90) = 0x421d999a;
  *(undefined4 *)(iVar13 + 0xa4) = 1;
  *(undefined4 *)(iVar13 + 0xa8) = 0x1e;
  *(undefined4 *)(iVar13 + 0xac) = 0xfffffffc;
  *(undefined4 *)(iVar13 + 0xb0) = 4;
  *(undefined4 *)(iVar13 + 0xec) = 0x3f000000;
  *(undefined4 *)(iVar13 + 0x30c) = 0x10;
  *(undefined4 *)(iVar13 + 500) = 0x1f;
  *(undefined4 *)(iVar13 + 0x1f8) = 4000;
  *(undefined4 *)(iVar13 + 0xc4) = 1;
  *(undefined4 *)(iVar13 + 200) = 0;
  *(undefined4 *)(iVar13 + 0xcc) = 0x1010001;
  *(undefined2 *)(iVar13 + 0x3a8) = 1;
  *(undefined8 *)(iVar13 + 0x45c) = uVar6;
  *(undefined8 *)(iVar13 + 0x464) = uVar7;
  *(undefined4 *)(iVar13 + 0x454) = 0xf;
  *(undefined4 *)(iVar13 + 0x458) = 1;
  *(undefined4 *)(iVar13 + 0x46c) = 0x37;
  *(undefined4 *)(iVar13 + 0x48c) = 0;
  *(undefined4 *)(iVar13 + 0x490) = 0;
  *(undefined4 *)(iVar13 + 0x4c0) = 0;
  *(undefined4 *)(iVar13 + 0x4c4) = 0;
  *(undefined8 *)(iVar13 + 0x388) = uVar4;
  *(undefined8 *)(iVar13 + 0x390) = uVar5;
  *(undefined4 *)(iVar13 + 0x398) = 0x3f0;
  *(undefined4 *)(iVar13 + 0x39c) = 0x236;
  *(undefined4 *)(iVar13 + 0x3a0) = 0x3f0;
  *(undefined4 *)(iVar13 + 0x3a4) = 0x236;
  *(undefined4 *)(iVar13 + 0x478) = 7;
  *(undefined4 *)(iVar13 + 0x47c) = 3;
  *(undefined4 *)(iVar13 + 0x480) = 7;
  *(int *)(iVar13 + 0x4b8) = iVar15;
  *(ulonglong *)(iVar13 + 0x4a4) =
       CONCAT44(extraout_s1,extraout_s0) & 0xffff0000ffff0000 | (ulonglong)uVar14 & 0xffff;
  *(ulonglong *)(iVar13 + 0x4ac) = CONCAT44(uVar12,iVar15);
  *(undefined1 *)(iVar13 + 0x4dc) = 1;
  *(undefined4 *)(iVar13 + 0x3b0) = 0xb;
  *(undefined4 *)(iVar13 + 0x3bc) = 0xc;
  *(undefined4 *)(iVar13 + 0x3c8) = 0xe;
  *(undefined4 *)(iVar13 + 0x3d0) = 0xc;
  *(undefined4 *)(iVar13 + 0x3d4) = 5;
  *(undefined4 *)(iVar13 + 0x3dc) = 0xb;
  *(undefined4 *)(iVar13 + 0x3e4) = 0;
  *(undefined4 *)(iVar13 + 0x3f0) = 9;
  iVar15 = DAT_000563d8;
  *(undefined4 *)(iVar13 + 0x3f8) = 4;
  *(int *)(iVar13 + 0x404) = iVar15 + 0x5630e;
  *(int *)(iVar13 + 0x410) = DAT_000563dc + 0x56316;
  *(int *)(iVar13 + 0x41c) = DAT_000563e0 + 0x5631e;
  *(int *)(iVar13 + 0x424) = DAT_000563e4 + 0x56326;
  *(int *)(iVar13 + 0x42c) = DAT_000563e8 + 0x5632e;
  *(int *)(iVar13 + 0x434) = DAT_000563ec + 0x56336;
  *(int *)(iVar13 + 0x43c) = DAT_000563f0 + 0x5633e;
  *(int *)(iVar13 + 0x44c) = DAT_000563f4 + 0x56346;
  *(int *)(iVar13 + 0x444) = DAT_000563f8 + 0x5634e;
  return;
}


