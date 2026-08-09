/* Function: ExynosSensorS5K2P2_12MBase   @   00053ec8 */
/* Signature: undefined __thiscall ExynosSensorS5K2P2_12MBase(ExynosSensorS5K2P2_12MBase * this) */

/* android::ExynosSensorS5K2P2_12MBase::ExynosSensorS5K2P2_12MBase() */

void __thiscall
android::ExynosSensorS5K2P2_12MBase::ExynosSensorS5K2P2_12MBase(ExynosSensorS5K2P2_12MBase *this)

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
  uint uVar16;
  ulonglong in_d16;
  ulonglong in_d17;
  
  iVar14 = ExynosSensorInfoBase::ExynosSensorInfoBase((ExynosSensorInfoBase *)this);
  uVar8 = DAT_00054128;
  uVar7 = DAT_00054120;
  uVar12 = DAT_00054118;
  uVar11 = DAT_00054110;
  uVar6 = DAT_000540e8;
  uVar5 = DAT_000540e0;
  uVar4 = DAT_000540d8;
  uVar3 = DAT_000540d0;
  uVar1 = DAT_000540b8;
  uVar15 = DAT_00054130 + 0x53ede;
  uVar16 = DAT_00054134 + 0x53eea;
  *(undefined8 *)(iVar14 + 0x2c) = DAT_000540b0;
  *(undefined8 *)(iVar14 + 0x34) = uVar1;
  uVar10 = DAT_00054108;
  uVar9 = DAT_00054100;
  uVar2 = DAT_000540c8;
  uVar1 = DAT_000540c0;
  *(undefined8 *)(iVar14 + 0x1c) = uVar7;
  *(undefined8 *)(iVar14 + 0x24) = uVar8;
  uVar8 = DAT_000540f8;
  uVar7 = DAT_000540f0;
  *(undefined4 *)(iVar14 + 0x3c) = 0x10;
  *(undefined4 *)(iVar14 + 0x40) = 0xc;
  *(undefined8 *)(iVar14 + 0x54) = uVar1;
  *(undefined8 *)(iVar14 + 0x5c) = uVar2;
  *(undefined4 *)(iVar14 + 100) = 0x199;
  *(undefined4 *)(iVar14 + 0x68) = 100;
  *(undefined8 *)(iVar14 + 0x94) = uVar11;
  *(undefined8 *)(iVar14 + 0x9c) = uVar12;
  *(undefined8 *)(iVar14 + 0x6c) = uVar3;
  *(undefined8 *)(iVar14 + 0x74) = uVar4;
  *(undefined4 *)(iVar14 + 0x7c) = 0x42433333;
  *(undefined2 *)(iVar14 + 0x1f0) = 1;
  *(undefined4 *)(iVar14 + 0x80) = 0x4269999a;
  *(undefined4 *)(iVar14 + 0x84) = 0x42433333;
  *(undefined4 *)(iVar14 + 0x17c) = 0x1f;
  *(undefined4 *)(iVar14 + 0x90) = 0x421d999a;
  *(undefined4 *)(iVar14 + 0xa4) = 1;
  *(undefined4 *)(iVar14 + 0xa8) = 0x1e;
  *(undefined4 *)(iVar14 + 0xac) = 0xfffffffc;
  *(undefined4 *)(iVar14 + 0xb0) = 4;
  *(undefined4 *)(iVar14 + 0xec) = 0x3f000000;
  *(undefined4 *)(iVar14 + 0x30c) = 0x10;
  *(undefined4 *)(iVar14 + 500) = 0x1f;
  *(undefined4 *)(iVar14 + 0x1f8) = 4000;
  *(undefined4 *)(iVar14 + 0xc4) = 2;
  *(undefined4 *)(iVar14 + 200) = 0;
  *(undefined4 *)(iVar14 + 0xcc) = 0x1010001;
  *(undefined4 *)(iVar14 + 0x454) = 0xf;
  *(undefined4 *)(iVar14 + 0x458) = 1;
  *(undefined4 *)(iVar14 + 0x45c) = 0x137;
  *(undefined2 *)(iVar14 + 0x3a8) = 0x101;
  *(undefined1 *)(iVar14 + 0x4dc) = 1;
  *(undefined8 *)(iVar14 + 0x388) = uVar9;
  *(undefined8 *)(iVar14 + 0x390) = uVar10;
  *(undefined8 *)(iVar14 + 0x460) = uVar5;
  *(undefined8 *)(iVar14 + 0x468) = uVar6;
  *(undefined8 *)(iVar14 + 0x398) = uVar7;
  *(undefined8 *)(iVar14 + 0x3a0) = uVar8;
  *(undefined4 *)(iVar14 + 0x478) = 7;
  *(undefined4 *)(iVar14 + 0x47c) = 3;
  *(undefined4 *)(iVar14 + 0x480) = 7;
  *(undefined4 *)(iVar14 + 0x484) = 4;
  *(undefined4 *)(iVar14 + 0x48c) = 1;
  *(undefined4 *)(iVar14 + 0x490) = 1;
  *(int *)(iVar14 + 0x4c0) = DAT_00054140 + 0x54020;
  *(int *)(iVar14 + 0x4c4) = DAT_00054144 + 0x54028;
  *(int *)(iVar14 + 0x4cc) = DAT_00054148 + 0x54030;
  *(undefined4 *)(iVar14 + 0x3ac) = 9;
  *(undefined4 *)(iVar14 + 0x3b4) = 0xb;
  *(undefined4 *)(iVar14 + 0x3c4) = 0xe;
  *(ulonglong *)(iVar14 + 0x4a4) = in_d16 & 0xffff0000ffff0000 | (ulonglong)uVar15 & 0xffff;
  *(ulonglong *)(iVar14 + 0x4ac) = in_d17 & 0xffff0000ffff0000 | (ulonglong)uVar16 & 0xffff;
  *(undefined4 *)(iVar14 + 0x3cc) = 0xe;
  *(undefined4 *)(iVar14 + 0x3d4) = 5;
  *(undefined4 *)(iVar14 + 0x3d8) = 0xc;
  *(undefined4 *)(iVar14 + 0x3e0) = 0;
  *(undefined4 *)(iVar14 + 0x3ec) = 8;
  iVar13 = DAT_0005414c;
  *(undefined4 *)(iVar14 + 0x3f4) = 4;
  *(int *)(iVar14 + 0x400) = iVar13 + 0x54066;
  *(int *)(iVar14 + 0x408) = DAT_00054150 + 0x5406e;
  *(int *)(iVar14 + 0x418) = DAT_00054154 + 0x54076;
  *(int *)(iVar14 + 0x420) = DAT_00054158 + 0x5407e;
  *(int *)(iVar14 + 0x42c) = DAT_0005415c + 0x54086;
  *(int *)(iVar14 + 0x430) = DAT_00054160 + 0x5408e;
  *(int *)(iVar14 + 0x438) = DAT_00054164 + 0x54096;
  *(int *)(iVar14 + 0x440) = DAT_00054168 + 0x5409e;
  *(int *)(iVar14 + 0x448) = DAT_0005416c + 0x540a6;
  return;
}


