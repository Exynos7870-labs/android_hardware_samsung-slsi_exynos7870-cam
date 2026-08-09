/* Function: ExynosSensorS5K3M3Base   @   00055da8 */
/* Signature: undefined __thiscall ExynosSensorS5K3M3Base(ExynosSensorS5K3M3Base * this) */

/* android::ExynosSensorS5K3M3Base::ExynosSensorS5K3M3Base() */

void __thiscall
android::ExynosSensorS5K3M3Base::ExynosSensorS5K3M3Base(ExynosSensorS5K3M3Base *this)

{
  undefined8 uVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  int iVar14;
  int iVar15;
  int iVar16;
  int iVar17;
  int iVar18;
  ulonglong in_d16;
  ulonglong in_d17;
  
  iVar15 = ExynosSensorInfoBase::ExynosSensorInfoBase((ExynosSensorInfoBase *)this);
  uVar1 = DAT_00055ff8;
  *(undefined8 *)(iVar15 + 0x2c) = DAT_00055ff0;
  *(undefined8 *)(iVar15 + 0x34) = uVar1;
  uVar5 = DAT_00056088;
  uVar8 = DAT_00056078;
  uVar7 = DAT_00056070;
  uVar4 = DAT_00056018;
  uVar3 = DAT_00056010;
  uVar2 = DAT_00056008;
  uVar1 = DAT_00056000;
  *(undefined8 *)(iVar15 + 0x1c) = DAT_00056080;
  *(undefined8 *)(iVar15 + 0x24) = uVar5;
  uVar6 = DAT_00056068;
  uVar5 = DAT_00056060;
  *(undefined4 *)(iVar15 + 0x3c) = 0;
  *(undefined4 *)(iVar15 + 0x40) = 0;
  *(undefined8 *)(iVar15 + 0x54) = uVar7;
  *(undefined8 *)(iVar15 + 0x5c) = uVar8;
  *(undefined4 *)(iVar15 + 100) = 0x16d;
  *(undefined4 *)(iVar15 + 0x68) = 100;
  *(undefined8 *)(iVar15 + 0x94) = uVar1;
  *(undefined8 *)(iVar15 + 0x9c) = uVar2;
  *(undefined8 *)(iVar15 + 0x6c) = uVar5;
  *(undefined8 *)(iVar15 + 0x74) = uVar6;
  *(undefined4 *)(iVar15 + 0x7c) = 0x42433333;
  *(undefined2 *)(iVar15 + 0x1f0) = 1;
  *(undefined4 *)(iVar15 + 0x80) = 0x4269999a;
  *(undefined4 *)(iVar15 + 0x84) = 0x42433333;
  *(undefined4 *)(iVar15 + 0x17c) = 0x1b;
  iVar9 = DAT_00056090;
  *(undefined4 *)(iVar15 + 0x90) = 0x42990000;
  *(undefined4 *)(iVar15 + 0xa4) = 1;
  *(undefined4 *)(iVar15 + 0xa8) = 0x1e;
  *(undefined4 *)(iVar15 + 0xac) = 0xffffffec;
  uVar2 = DAT_00056028;
  uVar1 = DAT_00056020;
  *(undefined4 *)(iVar15 + 0xec) = 0x3dcccccd;
  iVar10 = DAT_00056094;
  *(undefined8 *)(iVar15 + 0xb0) = uVar3;
  *(undefined8 *)(iVar15 + 0xb8) = uVar4;
  uVar4 = DAT_00056058;
  uVar3 = DAT_00056050;
  *(undefined4 *)(iVar15 + 0x30c) = 0x10;
  *(undefined4 *)(iVar15 + 500) = 0x1f;
  *(undefined4 *)(iVar15 + 0x1f8) = 4000;
  *(undefined4 *)(iVar15 + 0xc0) = 10000;
  *(undefined4 *)(iVar15 + 0xc4) = 1;
  *(undefined4 *)(iVar15 + 200) = 0;
  *(undefined4 *)(iVar15 + 0xcc) = 0x1010001;
  *(undefined8 *)(iVar15 + 0x454) = uVar3;
  *(undefined8 *)(iVar15 + 0x45c) = uVar4;
  uVar6 = DAT_00056048;
  uVar5 = DAT_00056040;
  uVar4 = DAT_00056038;
  uVar3 = DAT_00056030;
  *(undefined4 *)(iVar15 + 0x464) = 0xe7;
  iVar13 = DAT_000560bc;
  iVar12 = DAT_000560ac;
  *(undefined2 *)(iVar15 + 0x3a8) = 0x101;
  *(undefined1 *)(iVar15 + 0x4dc) = 1;
  *(undefined4 *)(iVar15 + 0x46c) = 0x37;
  *(undefined4 *)(iVar15 + 0x468) = 1;
  *(undefined8 *)(iVar15 + 0x388) = uVar1;
  *(undefined8 *)(iVar15 + 0x390) = uVar2;
  *(undefined8 *)(iVar15 + 0x398) = uVar5;
  *(undefined8 *)(iVar15 + 0x3a0) = uVar6;
  *(undefined8 *)(iVar15 + 0x478) = uVar3;
  *(undefined8 *)(iVar15 + 0x480) = uVar4;
  *(undefined4 *)(iVar15 + 0x48c) = 2;
  *(undefined4 *)(iVar15 + 0x490) = 2;
  iVar11 = DAT_000560a0;
  *(uint *)(iVar15 + 0x4b4) = iVar9 + 0x55e58U;
  *(uint *)(iVar15 + 0x4b8) = iVar10 + 0x55e96U;
  *(int *)(iVar15 + 0x4c0) = iVar11 + 0x55f26;
  *(int *)(iVar15 + 0x4c4) = iVar11 + 0x55f26;
  iVar11 = DAT_000560a8;
  *(int *)(iVar15 + 0x4cc) = DAT_000560a4 + 0x55f3a;
  *(undefined4 *)(iVar15 + 0x3ac) = 10;
  *(undefined4 *)(iVar15 + 0x3b4) = 0xf;
  *(undefined4 *)(iVar15 + 0x3c4) = 0xc;
  *(ulonglong *)(iVar15 + 0x4a4) =
       in_d16 & 0xffff0000ffff0000 | (ulonglong)(iVar9 + 0x55e58U) & 0xffff;
  *(ulonglong *)(iVar15 + 0x4ac) =
       in_d17 & 0xffff0000ffff0000 | (ulonglong)(iVar10 + 0x55e96U) & 0xffff;
  *(undefined4 *)(iVar15 + 0x3d8) = 0xb;
  *(undefined4 *)(iVar15 + 0x3cc) = 0xe;
  *(undefined4 *)(iVar15 + 0x3e0) = 1;
  *(undefined4 *)(iVar15 + 0x3ec) = 7;
  *(undefined4 *)(iVar15 + 0x3f4) = 5;
  *(undefined4 *)(iVar15 + 0x3b0) = 10;
  *(int *)(iVar15 + 0x400) = iVar11 + 0x55f46;
  *(undefined4 *)(iVar15 + 0x3bc) = 0xf;
  *(int *)(iVar15 + 0x408) = iVar12 + 0x55eea;
  *(undefined4 *)(iVar15 + 0x3c8) = 0xc;
  iVar10 = DAT_000560c4;
  iVar9 = DAT_000560c0;
  iVar18 = DAT_000560b0 + 0x55f82;
  *(int *)(iVar15 + 0x418) = iVar18;
  *(undefined4 *)(iVar15 + 0x3d0) = 0xe;
  iVar16 = DAT_000560b4 + 0x55f94;
  *(int *)(iVar15 + 0x420) = iVar16;
  *(undefined4 *)(iVar15 + 0x3dc) = 0xb;
  iVar17 = DAT_000560b8 + 0x55fa0;
  *(int *)(iVar15 + 0x430) = iVar17;
  *(int *)(iVar15 + 0x438) = iVar13 + 0x55eec;
  *(int *)(iVar15 + 0x440) = iVar9 + 0x55f8a;
  *(int *)(iVar15 + 0x448) = iVar10 + 0x55f90;
  *(undefined4 *)(iVar15 + 0x3d4) = 5;
  *(undefined4 *)(iVar15 + 0x3f0) = 7;
  *(undefined4 *)(iVar15 + 0x3e4) = 1;
  *(undefined4 *)(iVar15 + 0x3f8) = 5;
  iVar14 = DAT_000560c8;
  *(int *)(iVar15 + 0x404) = iVar11 + 0x55f46;
  *(int *)(iVar15 + 0x410) = iVar12 + 0x55eea;
  *(int *)(iVar15 + 0x41c) = iVar18;
  *(int *)(iVar15 + 0x424) = iVar16;
  *(int *)(iVar15 + 0x42c) = iVar14 + 0x55fc8;
  *(int *)(iVar15 + 0x434) = iVar17;
  *(int *)(iVar15 + 0x43c) = iVar13 + 0x55eec;
  *(int *)(iVar15 + 0x444) = iVar9 + 0x55f8a;
  *(int *)(iVar15 + 0x44c) = iVar10 + 0x55f90;
  return;
}


