/* Function: ExynosSensorS5K3P8Base   @   00058810 */
/* Signature: undefined __thiscall ExynosSensorS5K3P8Base(ExynosSensorS5K3P8Base * this, int param_1) */

/* android::ExynosSensorS5K3P8Base::ExynosSensorS5K3P8Base(int) */

void __thiscall
android::ExynosSensorS5K3P8Base::ExynosSensorS5K3P8Base(ExynosSensorS5K3P8Base *this,int param_1)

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
  int iVar12;
  uint uVar13;
  int iVar14;
  uint uVar15;
  undefined4 uVar16;
  ulonglong in_d16;
  ulonglong in_d17;
  
  iVar12 = ExynosSensorInfoBase::ExynosSensorInfoBase((ExynosSensorInfoBase *)this);
  uVar11 = DAT_00058b08;
  uVar4 = DAT_00058b00;
  uVar10 = DAT_00058af8;
  uVar9 = DAT_00058af0;
  uVar8 = DAT_00058ae8;
  uVar7 = DAT_00058ae0;
  uVar6 = DAT_00058ad8;
  uVar5 = DAT_00058ad0;
  uVar3 = DAT_00058ab8;
  uVar2 = DAT_00058ab0;
  uVar1 = DAT_00058aa8;
  uVar13 = DAT_00058b10 + 0x58826;
  uVar15 = DAT_00058b14 + 0x5884c;
  *(undefined8 *)(iVar12 + 0x2c) = DAT_00058aa0;
  *(undefined8 *)(iVar12 + 0x34) = uVar1;
  *(undefined8 *)(iVar12 + 0x1c) = uVar4;
  *(undefined8 *)(iVar12 + 0x24) = uVar11;
  *(undefined4 *)(iVar12 + 0x3c) = 0x10;
  *(undefined4 *)(iVar12 + 0x40) = 10;
  uVar4 = DAT_00058ac8;
  uVar1 = DAT_00058ac0;
  *(undefined8 *)(iVar12 + 0x54) = uVar2;
  *(undefined8 *)(iVar12 + 0x5c) = uVar3;
  *(undefined4 *)(iVar12 + 100) = 0x168;
  *(undefined4 *)(iVar12 + 0x68) = 100;
  *(undefined8 *)(iVar12 + 0x94) = uVar9;
  *(undefined8 *)(iVar12 + 0x9c) = uVar10;
  *(undefined8 *)(iVar12 + 0x6c) = uVar1;
  *(undefined8 *)(iVar12 + 0x74) = uVar4;
  *(undefined4 *)(iVar12 + 0x7c) = 0x42700000;
  *(undefined2 *)(iVar12 + 0x1f0) = 1;
  *(undefined4 *)(iVar12 + 0x80) = 0x42700000;
  *(undefined4 *)(iVar12 + 0x84) = 0x42380000;
  *(undefined4 *)(iVar12 + 0x17c) = 0x1b;
  *(undefined4 *)(iVar12 + 0x90) = 0x421c0000;
  *(undefined4 *)(iVar12 + 0xa4) = 1;
  *(undefined4 *)(iVar12 + 0xa8) = 0x1e;
  *(undefined4 *)(iVar12 + 0xac) = 0xffffffec;
  *(undefined4 *)(iVar12 + 0xb0) = 0x14;
  *(undefined4 *)(iVar12 + 0xec) = 0x3dcccccd;
  *(undefined4 *)(iVar12 + 0x30c) = 0x10;
  *(undefined4 *)(iVar12 + 500) = 0x1f;
  *(undefined4 *)(iVar12 + 0x1f8) = 4000;
  *(undefined4 *)(iVar12 + 0xc4) = 1;
  *(undefined4 *)(iVar12 + 200) = 0;
  *(undefined4 *)(iVar12 + 0xcc) = 0x1010001;
  *(undefined4 *)(iVar12 + 0x454) = 0xf;
  *(undefined4 *)(iVar12 + 0x458) = 1;
  *(undefined4 *)(iVar12 + 0x45c) = 0x17;
  *(undefined2 *)(iVar12 + 0x3a8) = 0x101;
  uVar16 = 0xe7;
  if (param_1 == 1) {
    uVar16 = 10;
  }
  *(undefined4 *)(iVar12 + 0x464) = uVar16;
  uVar16 = 1;
  if (param_1 != 1) {
    uVar16 = 0x17;
  }
  *(undefined4 *)(iVar12 + 0x460) = uVar16;
  *(undefined4 *)(iVar12 + 0x468) = 1;
  *(undefined4 *)(iVar12 + 0x46c) = 0x37;
  *(undefined8 *)(iVar12 + 0x388) = uVar7;
  *(undefined8 *)(iVar12 + 0x390) = uVar8;
  *(undefined8 *)(iVar12 + 0x398) = uVar5;
  *(undefined8 *)(iVar12 + 0x3a0) = uVar6;
  *(undefined4 *)(iVar12 + 0x478) = 7;
  *(undefined4 *)(iVar12 + 0x47c) = 7;
  *(undefined4 *)(iVar12 + 0x480) = 7;
  *(undefined4 *)(iVar12 + 0x484) = 4;
  *(undefined4 *)(iVar12 + 0x48c) = 1;
  *(undefined4 *)(iVar12 + 0x490) = 3;
  *(undefined4 *)(iVar12 + 0x4a0) = 3;
  *(int *)(iVar12 + 0x4b4) = DAT_00058b20 + 0x5898a;
  *(int *)(iVar12 + 0x4cc) = DAT_00058b24 + 0x58992;
  *(int *)(iVar12 + 0x4c0) = DAT_00058b28 + 0x5899a;
  *(ulonglong *)(iVar12 + 0x4a4) = in_d16 & 0xffff0000ffff0000 | (ulonglong)uVar13 & 0xffff;
  *(ulonglong *)(iVar12 + 0x4ac) = in_d17 & 0xffff0000ffff0000 | (ulonglong)uVar15 & 0xffff;
  *(undefined1 *)(iVar12 + 0x4dc) = 1;
  iVar14 = DAT_00058b2c + 0x589ae;
  *(int *)(iVar12 + 0x4d8) = iVar14;
  *(int *)(iVar12 + 0x4c4) = iVar14;
  if (param_1 == 1) {
    *(undefined4 *)(iVar12 + 0x3bc) = 0xd;
    *(undefined4 *)(iVar12 + 0x3b0) = 0xb;
    *(undefined4 *)(iVar12 + 0x3c8) = 0xd;
    *(undefined4 *)(iVar12 + 0x3d0) = 0x15;
    *(undefined4 *)(iVar12 + 0x3d4) = 4;
    *(undefined4 *)(iVar12 + 0x3dc) = 0xc;
    *(undefined4 *)(iVar12 + 0x3e4) = 0;
    *(undefined4 *)(iVar12 + 0x3f0) = 6;
    *(undefined4 *)(iVar12 + 0x3f8) = 5;
    *(int *)(iVar12 + 0x404) = DAT_00058b50 + 0x589ea;
    *(int *)(iVar12 + 0x410) = DAT_00058b54 + 0x589f2;
    *(int *)(iVar12 + 0x41c) = DAT_00058b58 + 0x589fa;
    *(int *)(iVar12 + 0x424) = DAT_00058b5c + 0x58a02;
    *(int *)(iVar12 + 0x434) = DAT_00058b60 + 0x58a0a;
    *(int *)(iVar12 + 0x43c) = DAT_00058b64 + 0x58a12;
    *(int *)(iVar12 + 0x444) = DAT_00058b68 + 0x58a1a;
    *(int *)(iVar12 + 0x44c) = DAT_00058b6c + 0x58a22;
  }
  else {
    *(undefined4 *)(iVar12 + 0x3b4) = 0xd;
    *(undefined4 *)(iVar12 + 0x3ac) = 0xb;
    *(undefined4 *)(iVar12 + 0x3c4) = 0xd;
    *(undefined4 *)(iVar12 + 0x3cc) = 0x15;
    *(undefined4 *)(iVar12 + 0x3d4) = 4;
    *(undefined4 *)(iVar12 + 0x3d8) = 0xc;
    *(undefined4 *)(iVar12 + 0x3e0) = 0;
    *(undefined4 *)(iVar12 + 0x3ec) = 6;
    *(undefined4 *)(iVar12 + 0x3f4) = 5;
    *(int *)(iVar12 + 0x400) = DAT_00058b30 + 0x58a56;
    *(int *)(iVar12 + 0x408) = DAT_00058b34 + 0x58a5e;
    *(int *)(iVar12 + 0x418) = DAT_00058b38 + 0x58a66;
    *(int *)(iVar12 + 0x420) = DAT_00058b3c + 0x58a6e;
    *(int *)(iVar12 + 0x430) = DAT_00058b40 + 0x58a76;
    *(int *)(iVar12 + 0x438) = DAT_00058b44 + 0x58a7e;
    *(int *)(iVar12 + 0x440) = DAT_00058b48 + 0x58a86;
    *(int *)(iVar12 + 0x448) = DAT_00058b4c + 0x58a8e;
  }
  *(int *)(iVar12 + 0x42c) = DAT_00058b70 + 0x58a96;
  return;
}


