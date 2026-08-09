/* Function: ExynosSensorOV5670Base   @   00058590 */
/* Signature: undefined __thiscall ExynosSensorOV5670Base(ExynosSensorOV5670Base * this) */

/* android::ExynosSensorOV5670Base::ExynosSensorOV5670Base() */

void __thiscall
android::ExynosSensorOV5670Base::ExynosSensorOV5670Base(ExynosSensorOV5670Base *this)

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
  uVar12 = DAT_000587d8;
  uVar11 = DAT_000587d0;
  uVar2 = DAT_000587c8;
  uVar10 = DAT_000587c0;
  uVar9 = DAT_000587b8;
  uVar8 = DAT_000587b0;
  uVar7 = DAT_000587a8;
  uVar6 = DAT_00058790;
  uVar5 = DAT_00058788;
  uVar1 = DAT_00058760;
  iVar15 = DAT_000587dc + 0x585a8;
  uVar14 = DAT_000587e0 + 0x585b2;
  *(undefined8 *)(iVar13 + 0x2c) = DAT_00058758;
  *(undefined8 *)(iVar13 + 0x34) = uVar1;
  uVar4 = DAT_00058780;
  uVar3 = DAT_00058778;
  *(undefined8 *)(iVar13 + 0x1c) = uVar2;
  *(undefined8 *)(iVar13 + 0x24) = uVar11;
  uVar2 = DAT_00058770;
  uVar1 = DAT_00058768;
  *(undefined4 *)(iVar13 + 0x3c) = 0x10;
  *(undefined4 *)(iVar13 + 0x40) = 0x10;
  *(undefined8 *)(iVar13 + 0x54) = uVar1;
  *(undefined8 *)(iVar13 + 0x5c) = uVar2;
  *(undefined4 *)(iVar13 + 100) = 0xb9;
  *(undefined4 *)(iVar13 + 0x68) = 100;
  uVar2 = DAT_000587a0;
  uVar1 = DAT_00058798;
  *(undefined8 *)(iVar13 + 0x6c) = uVar9;
  *(undefined8 *)(iVar13 + 0x74) = uVar10;
  *(undefined8 *)(iVar13 + 0x94) = uVar3;
  *(undefined8 *)(iVar13 + 0x9c) = uVar4;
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
  *(undefined1 *)(iVar13 + 0x4dc) = 1;
  *(undefined8 *)(iVar13 + 0x45c) = uVar7;
  *(undefined8 *)(iVar13 + 0x464) = uVar8;
  *(undefined4 *)(iVar13 + 0x454) = 0xf;
  *(undefined4 *)(iVar13 + 0x458) = 1;
  *(undefined4 *)(iVar13 + 0x46c) = 0x37;
  *(undefined8 *)(iVar13 + 0x388) = uVar5;
  *(undefined8 *)(iVar13 + 0x390) = uVar6;
  *(undefined8 *)(iVar13 + 0x398) = uVar1;
  *(undefined8 *)(iVar13 + 0x3a0) = uVar2;
  *(undefined4 *)(iVar13 + 0x478) = 3;
  *(undefined4 *)(iVar13 + 0x47c) = 3;
  *(undefined4 *)(iVar13 + 0x480) = 2;
  *(undefined4 *)(iVar13 + 0x48c) = 0;
  *(undefined4 *)(iVar13 + 0x490) = 0;
  *(int *)(iVar13 + 0x4b8) = iVar15;
  *(undefined4 *)(iVar13 + 0x4c0) = 0;
  *(undefined4 *)(iVar13 + 0x4c4) = 0;
  *(undefined4 *)(iVar13 + 0x3b0) = 0xb;
  *(undefined4 *)(iVar13 + 0x3bc) = 0xc;
  *(ulonglong *)(iVar13 + 0x4a4) =
       CONCAT44(extraout_s1,extraout_s0) & 0xffff0000ffff0000 | (ulonglong)uVar14 & 0xffff;
  *(ulonglong *)(iVar13 + 0x4ac) = CONCAT44(uVar12,iVar15);
  *(undefined4 *)(iVar13 + 0x3c8) = 0xe;
  *(undefined4 *)(iVar13 + 0x3d0) = 0xd;
  *(undefined4 *)(iVar13 + 0x3d4) = 5;
  *(undefined4 *)(iVar13 + 0x3dc) = 0xb;
  *(undefined4 *)(iVar13 + 0x3e4) = 0;
  *(undefined4 *)(iVar13 + 0x3f0) = 9;
  iVar15 = DAT_000587e8;
  *(undefined4 *)(iVar13 + 0x3f8) = 4;
  *(int *)(iVar13 + 0x404) = iVar15 + 0x58714;
  *(int *)(iVar13 + 0x410) = DAT_000587ec + 0x5871c;
  *(int *)(iVar13 + 0x41c) = DAT_000587f0 + 0x58724;
  *(int *)(iVar13 + 0x424) = DAT_000587f4 + 0x5872c;
  *(int *)(iVar13 + 0x42c) = DAT_000587f8 + 0x58734;
  *(int *)(iVar13 + 0x434) = DAT_000587fc + 0x5873c;
  *(int *)(iVar13 + 0x43c) = DAT_00058800 + 0x58744;
  *(int *)(iVar13 + 0x444) = DAT_00058804 + 0x5874c;
  *(int *)(iVar13 + 0x44c) = DAT_00058808 + 0x58754;
  return;
}


