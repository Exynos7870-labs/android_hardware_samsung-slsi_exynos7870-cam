/* Function: ExynosSensorIMX260_2L1Base   @   00058280 */
/* Signature: undefined __thiscall ExynosSensorIMX260_2L1Base(ExynosSensorIMX260_2L1Base * this) */

/* android::ExynosSensorIMX260_2L1Base::ExynosSensorIMX260_2L1Base() */

void __thiscall
android::ExynosSensorIMX260_2L1Base::ExynosSensorIMX260_2L1Base(ExynosSensorIMX260_2L1Base *this)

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
  undefined8 uVar12;
  int iVar13;
  int iVar14;
  uint uVar15;
  int iVar16;
  uint uVar17;
  ulonglong in_d16;
  ulonglong in_d17;
  
  iVar14 = ExynosSensorInfoBase::ExynosSensorInfoBase((ExynosSensorInfoBase *)this);
  uVar8 = DAT_00058538;
  uVar7 = DAT_00058530;
  uVar9 = DAT_00058528;
  uVar6 = DAT_00058520;
  uVar12 = DAT_00058518;
  uVar11 = DAT_00058510;
  uVar5 = DAT_000584d8;
  uVar4 = DAT_000584d0;
  uVar2 = DAT_000584a8;
  uVar1 = DAT_000584a0;
  uVar17 = DAT_00058540 + 0x582a4;
  *(undefined8 *)(iVar14 + 0x2c) = DAT_000584a0;
  *(undefined8 *)(iVar14 + 0x34) = uVar2;
  *(undefined8 *)(iVar14 + 0x1c) = uVar1;
  *(undefined8 *)(iVar14 + 0x24) = uVar2;
  uVar3 = DAT_000584c8;
  uVar2 = DAT_000584c0;
  uVar15 = DAT_00058544 + 0x582d8;
  *(undefined4 *)(iVar14 + 0x3c) = 0;
  *(undefined4 *)(iVar14 + 0x40) = 0;
  *(undefined8 *)(iVar14 + 0x54) = uVar7;
  *(undefined8 *)(iVar14 + 0x5c) = uVar8;
  *(undefined4 *)(iVar14 + 100) = 0x1a4;
  *(undefined4 *)(iVar14 + 0x68) = 100;
  uVar8 = DAT_000584f8;
  uVar7 = DAT_000584f0;
  uVar1 = DAT_000584b8;
  *(undefined8 *)(iVar14 + 0x6c) = DAT_000584b0;
  *(undefined8 *)(iVar14 + 0x74) = uVar1;
  *(undefined8 *)(iVar14 + 0x94) = uVar6;
  *(undefined8 *)(iVar14 + 0x9c) = uVar9;
  *(undefined4 *)(iVar14 + 0x7c) = 0x42740000;
  *(undefined2 *)(iVar14 + 0x1f0) = 1;
  *(undefined4 *)(iVar14 + 0x80) = 0x42820000;
  *(undefined4 *)(iVar14 + 0x84) = 0x42700000;
  uVar6 = DAT_000584e8;
  uVar1 = DAT_000584e0;
  *(undefined4 *)(iVar14 + 0x17c) = 0x1a;
  uVar10 = DAT_00058508;
  uVar9 = DAT_00058500;
  *(undefined4 *)(iVar14 + 0x90) = 0x42240000;
  *(undefined4 *)(iVar14 + 0xa4) = 1;
  *(undefined4 *)(iVar14 + 0xa8) = 0x1e;
  *(undefined4 *)(iVar14 + 0xac) = 0xffffffec;
  *(undefined4 *)(iVar14 + 0xec) = 0x3dcccccd;
  *(undefined8 *)(iVar14 + 0xb0) = uVar2;
  *(undefined8 *)(iVar14 + 0xb8) = uVar3;
  *(undefined4 *)(iVar14 + 0x30c) = 0x10;
  *(undefined4 *)(iVar14 + 500) = 0x1f;
  *(undefined4 *)(iVar14 + 0x1f8) = 4000;
  *(undefined4 *)(iVar14 + 0xc0) = 10000;
  *(undefined4 *)(iVar14 + 0xc4) = 1;
  *(undefined4 *)(iVar14 + 200) = 0;
  *(undefined4 *)(iVar14 + 0xcc) = 0x1010001;
  *(undefined8 *)(iVar14 + 0x454) = uVar11;
  *(undefined8 *)(iVar14 + 0x45c) = uVar12;
  *(undefined4 *)(iVar14 + 0x464) = 0xe7;
  *(undefined2 *)(iVar14 + 0x3a8) = 0x101;
  *(undefined1 *)(iVar14 + 0x4dc) = 1;
  *(undefined4 *)(iVar14 + 0x46c) = 0x137;
  *(undefined4 *)(iVar14 + 0x468) = 1;
  *(undefined8 *)(iVar14 + 0x388) = uVar4;
  *(undefined8 *)(iVar14 + 0x390) = uVar5;
  *(undefined8 *)(iVar14 + 0x398) = uVar9;
  *(undefined8 *)(iVar14 + 0x3a0) = uVar10;
  *(undefined8 *)(iVar14 + 0x478) = uVar1;
  *(undefined8 *)(iVar14 + 0x480) = uVar6;
  *(undefined4 *)(iVar14 + 0x4a0) = 1;
  *(undefined8 *)(iVar14 + 0x48c) = uVar7;
  *(undefined8 *)(iVar14 + 0x494) = uVar8;
  iVar13 = DAT_0005855c;
  *(int *)(iVar14 + 0x4a4) = DAT_00058550 + 0x583e4;
  *(int *)(iVar14 + 0x4b4) = DAT_00058554 + 0x583ee;
  iVar16 = DAT_00058558 + 0x583f6;
  *(int *)(iVar14 + 0x4ac) = iVar16;
  *(int *)(iVar14 + 0x4a8) = iVar13 + 0x583ea;
  *(int *)(iVar14 + 0x4c0) = iVar16;
  *(int *)(iVar14 + 0x4d8) = DAT_00058560 + 0x5840a;
  *(undefined4 *)(iVar14 + 0x3ac) = 0xf;
  *(ulonglong *)(iVar14 + 0x4c4) = in_d16 & 0xffff0000ffff0000 | (ulonglong)uVar17 & 0xffff;
  *(ulonglong *)(iVar14 + 0x4cc) = in_d17 & 0xffff0000ffff0000 | (ulonglong)uVar15 & 0xffff;
  *(undefined4 *)(iVar14 + 0x3c4) = 0x12;
  *(undefined4 *)(iVar14 + 0x3b4) = 0xf;
  *(undefined4 *)(iVar14 + 0x3b8) = 3;
  *(undefined4 *)(iVar14 + 0x3cc) = 0x15;
  *(undefined4 *)(iVar14 + 0x3d4) = 4;
  *(undefined4 *)(iVar14 + 0x3d8) = 0xe;
  *(undefined4 *)(iVar14 + 0x49c) = 7;
  *(undefined4 *)(iVar14 + 0x3e0) = 3;
  *(undefined4 *)(iVar14 + 0x3ec) = 5;
  *(undefined4 *)(iVar14 + 0x3f4) = 6;
  *(int *)(iVar14 + 0x400) = DAT_00058564 + 0x5844a;
  *(int *)(iVar14 + 0x408) = DAT_00058568 + 0x58452;
  *(int *)(iVar14 + 0x40c) = DAT_0005856c + 0x5845a;
  *(int *)(iVar14 + 0x418) = DAT_00058570 + 0x58462;
  *(int *)(iVar14 + 0x420) = DAT_00058574 + 0x5846a;
  *(int *)(iVar14 + 0x42c) = DAT_00058578 + 0x58472;
  *(int *)(iVar14 + 0x430) = DAT_0005857c + 0x5847a;
  *(int *)(iVar14 + 0x4d4) = DAT_00058580 + 0x58482;
  *(int *)(iVar14 + 0x440) = DAT_00058584 + 0x5848a;
  *(int *)(iVar14 + 0x438) = DAT_00058588 + 0x58492;
  *(int *)(iVar14 + 0x448) = DAT_0005858c + 0x5849a;
  return;
}


