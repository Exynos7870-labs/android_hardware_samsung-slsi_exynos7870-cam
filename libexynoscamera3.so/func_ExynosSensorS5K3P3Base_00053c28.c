/* Function: ExynosSensorS5K3P3Base   @   00053c28 */
/* Signature: undefined __thiscall ExynosSensorS5K3P3Base(ExynosSensorS5K3P3Base * this) */

/* android::ExynosSensorS5K3P3Base::ExynosSensorS5K3P3Base() */

void __thiscall
android::ExynosSensorS5K3P3Base::ExynosSensorS5K3P3Base(ExynosSensorS5K3P3Base *this)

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
  undefined8 uVar13;
  int iVar14;
  uint uVar15;
  uint uVar16;
  ulonglong in_d16;
  ulonglong in_d17;
  
  iVar14 = ExynosSensorInfoBase::ExynosSensorInfoBase((ExynosSensorInfoBase *)this);
  uVar13 = DAT_00053e80;
  uVar8 = DAT_00053e78;
  uVar12 = DAT_00053e70;
  uVar11 = DAT_00053e68;
  uVar10 = DAT_00053e60;
  uVar9 = DAT_00053e58;
  uVar7 = DAT_00053e40;
  uVar6 = DAT_00053e38;
  uVar5 = DAT_00053e30;
  uVar4 = DAT_00053e28;
  uVar3 = DAT_00053e20;
  uVar2 = DAT_00053e18;
  uVar1 = DAT_00053e10;
  uVar15 = DAT_00053e88 + 0x53c3e;
  uVar16 = DAT_00053e8c + 0x53c4a;
  *(undefined8 *)(iVar14 + 0x2c) = DAT_00053e08;
  *(undefined8 *)(iVar14 + 0x34) = uVar1;
  *(undefined8 *)(iVar14 + 0x1c) = uVar8;
  *(undefined8 *)(iVar14 + 0x24) = uVar13;
  uVar8 = DAT_00053e50;
  uVar1 = DAT_00053e48;
  *(undefined4 *)(iVar14 + 0x3c) = 0x10;
  *(undefined4 *)(iVar14 + 0x40) = 10;
  *(undefined8 *)(iVar14 + 0x54) = uVar2;
  *(undefined8 *)(iVar14 + 0x5c) = uVar3;
  *(undefined4 *)(iVar14 + 100) = 0x1e0;
  *(undefined4 *)(iVar14 + 0x68) = 100;
  *(undefined8 *)(iVar14 + 0x94) = uVar11;
  *(undefined8 *)(iVar14 + 0x9c) = uVar12;
  *(undefined8 *)(iVar14 + 0x6c) = uVar4;
  *(undefined8 *)(iVar14 + 0x74) = uVar5;
  *(undefined4 *)(iVar14 + 0x7c) = 0x42433333;
  *(undefined2 *)(iVar14 + 0x1f0) = 1;
  *(undefined4 *)(iVar14 + 0x80) = 0x4269999a;
  *(undefined4 *)(iVar14 + 0x84) = 0x42433333;
  *(undefined4 *)(iVar14 + 0x17c) = 0x1f;
  *(undefined4 *)(iVar14 + 0x90) = 0x421d999a;
  *(undefined4 *)(iVar14 + 0xa4) = 1;
  *(undefined4 *)(iVar14 + 0xa8) = 0x1e;
  *(undefined4 *)(iVar14 + 0xac) = 0xffffffec;
  *(undefined4 *)(iVar14 + 0xb0) = 0x14;
  *(undefined4 *)(iVar14 + 0xec) = 0x3dcccccd;
  *(undefined4 *)(iVar14 + 0x30c) = 0x10;
  *(undefined4 *)(iVar14 + 500) = 0x1f;
  *(undefined4 *)(iVar14 + 0x1f8) = 4000;
  *(undefined4 *)(iVar14 + 0xc4) = 2;
  *(undefined4 *)(iVar14 + 200) = 0;
  *(undefined4 *)(iVar14 + 0xcc) = 0x1010001;
  *(undefined4 *)(iVar14 + 0x454) = 0xf;
  *(undefined4 *)(iVar14 + 0x458) = 1;
  *(undefined4 *)(iVar14 + 0x45c) = 0x1737;
  *(undefined2 *)(iVar14 + 0x3a8) = 0x101;
  *(undefined1 *)(iVar14 + 0x4dc) = 1;
  *(undefined8 *)(iVar14 + 0x388) = uVar9;
  *(undefined8 *)(iVar14 + 0x390) = uVar10;
  *(undefined8 *)(iVar14 + 0x460) = uVar6;
  *(undefined8 *)(iVar14 + 0x468) = uVar7;
  *(undefined8 *)(iVar14 + 0x398) = uVar1;
  *(undefined8 *)(iVar14 + 0x3a0) = uVar8;
  *(undefined4 *)(iVar14 + 0x478) = 7;
  *(undefined4 *)(iVar14 + 0x47c) = 7;
  *(undefined4 *)(iVar14 + 0x480) = 7;
  *(undefined4 *)(iVar14 + 0x48c) = 1;
  *(undefined4 *)(iVar14 + 0x490) = 1;
  *(int *)(iVar14 + 0x4b4) = DAT_00053e98 + 0x53d78;
  *(int *)(iVar14 + 0x4c0) = DAT_00053e9c + 0x53d80;
  *(int *)(iVar14 + 0x4c4) = DAT_00053ea0 + 0x53d88;
  *(undefined4 *)(iVar14 + 0x3ac) = 10;
  *(undefined4 *)(iVar14 + 0x3b4) = 0xf;
  *(undefined4 *)(iVar14 + 0x3c4) = 0xd;
  *(undefined4 *)(iVar14 + 0x3cc) = 0xf;
  *(ulonglong *)(iVar14 + 0x4a4) = in_d16 & 0xffff0000ffff0000 | (ulonglong)uVar15 & 0xffff;
  *(ulonglong *)(iVar14 + 0x4ac) = in_d17 & 0xffff0000ffff0000 | (ulonglong)uVar16 & 0xffff;
  *(undefined4 *)(iVar14 + 0x3d4) = 4;
  *(undefined4 *)(iVar14 + 0x3d8) = 0xc;
  *(undefined4 *)(iVar14 + 0x3e0) = 0;
  *(undefined4 *)(iVar14 + 0x3ec) = 6;
  *(undefined4 *)(iVar14 + 0x3f4) = 6;
  *(int *)(iVar14 + 0x400) = DAT_00053ea4 + 0x53dc0;
  *(int *)(iVar14 + 0x408) = DAT_00053ea8 + 0x53dc8;
  *(int *)(iVar14 + 0x418) = DAT_00053eac + 0x53dd0;
  *(int *)(iVar14 + 0x420) = DAT_00053eb0 + 0x53dd8;
  *(int *)(iVar14 + 0x42c) = DAT_00053eb4 + 0x53de0;
  *(int *)(iVar14 + 0x430) = DAT_00053eb8 + 0x53de8;
  *(int *)(iVar14 + 0x438) = DAT_00053ebc + 0x53df0;
  *(int *)(iVar14 + 0x440) = DAT_00053ec0 + 0x53df8;
  *(int *)(iVar14 + 0x448) = DAT_00053ec4 + 0x53e00;
  return;
}


