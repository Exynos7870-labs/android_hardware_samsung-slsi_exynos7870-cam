/* Function: ExynosSensorS5K3L8Base   @   000538d0 */
/* Signature: undefined __thiscall ExynosSensorS5K3L8Base(ExynosSensorS5K3L8Base * this) */

/* android::ExynosSensorS5K3L8Base::ExynosSensorS5K3L8Base() */

void __thiscall
android::ExynosSensorS5K3L8Base::ExynosSensorS5K3L8Base(ExynosSensorS5K3L8Base *this)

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
  ulonglong in_d16;
  ulonglong in_d17;
  
  iVar13 = ExynosSensorInfoBase::ExynosSensorInfoBase((ExynosSensorInfoBase *)this);
  uVar3 = DAT_00053b30;
  uVar2 = DAT_00053b28;
  uVar1 = DAT_00053b20;
  *(undefined8 *)(iVar13 + 0x2c) = DAT_00053b18;
  *(undefined8 *)(iVar13 + 0x34) = uVar1;
  uVar5 = DAT_00053bb0;
  uVar8 = DAT_00053ba0;
  uVar7 = DAT_00053b98;
  uVar4 = DAT_00053b40;
  uVar1 = DAT_00053b38;
  *(undefined8 *)(iVar13 + 0x1c) = DAT_00053ba8;
  *(undefined8 *)(iVar13 + 0x24) = uVar5;
  uVar6 = DAT_00053b90;
  uVar5 = DAT_00053b88;
  *(undefined4 *)(iVar13 + 0x3c) = 0;
  *(undefined4 *)(iVar13 + 0x40) = 0;
  *(undefined8 *)(iVar13 + 0x54) = uVar7;
  *(undefined8 *)(iVar13 + 0x5c) = uVar8;
  *(undefined4 *)(iVar13 + 100) = 0x16d;
  *(undefined4 *)(iVar13 + 0x68) = 100;
  *(undefined8 *)(iVar13 + 0x94) = uVar2;
  *(undefined8 *)(iVar13 + 0x9c) = uVar3;
  *(undefined8 *)(iVar13 + 0x6c) = uVar5;
  *(undefined8 *)(iVar13 + 0x74) = uVar6;
  *(undefined4 *)(iVar13 + 0x7c) = 0x42433333;
  *(undefined2 *)(iVar13 + 0x1f0) = 1;
  *(undefined4 *)(iVar13 + 0x80) = 0x4269999a;
  *(undefined4 *)(iVar13 + 0x84) = 0x42433333;
  *(undefined4 *)(iVar13 + 0x17c) = 0x1b;
  iVar14 = DAT_00053bb8;
  *(undefined4 *)(iVar13 + 0x90) = 0x42990000;
  *(undefined4 *)(iVar13 + 0xa4) = 1;
  *(undefined4 *)(iVar13 + 0xa8) = 0x1e;
  iVar15 = DAT_00053bbc;
  *(undefined4 *)(iVar13 + 0xac) = 0xffffffec;
  uVar3 = DAT_00053b50;
  uVar2 = DAT_00053b48;
  *(undefined4 *)(iVar13 + 0xec) = 0x3dcccccd;
  *(undefined8 *)(iVar13 + 0xb0) = uVar1;
  *(undefined8 *)(iVar13 + 0xb8) = uVar4;
  uVar4 = DAT_00053b80;
  uVar1 = DAT_00053b78;
  *(undefined4 *)(iVar13 + 0x30c) = 0x10;
  *(undefined4 *)(iVar13 + 500) = 0x1f;
  *(undefined4 *)(iVar13 + 0x1f8) = 4000;
  *(undefined4 *)(iVar13 + 0xc0) = 10000;
  *(undefined4 *)(iVar13 + 0xc4) = 1;
  *(undefined4 *)(iVar13 + 200) = 0;
  *(undefined4 *)(iVar13 + 0xcc) = 0x1010001;
  *(undefined8 *)(iVar13 + 0x454) = uVar1;
  *(undefined8 *)(iVar13 + 0x45c) = uVar4;
  uVar6 = DAT_00053b70;
  uVar5 = DAT_00053b68;
  uVar4 = DAT_00053b60;
  uVar1 = DAT_00053b58;
  *(undefined4 *)(iVar13 + 0x464) = 0xe7;
  iVar11 = DAT_00053be8;
  iVar10 = DAT_00053be4;
  *(undefined2 *)(iVar13 + 0x3a8) = 0x101;
  *(undefined1 *)(iVar13 + 0x4dc) = 1;
  *(undefined4 *)(iVar13 + 0x46c) = 0x37;
  *(undefined4 *)(iVar13 + 0x468) = 1;
  *(undefined8 *)(iVar13 + 0x388) = uVar2;
  *(undefined8 *)(iVar13 + 0x390) = uVar3;
  *(undefined8 *)(iVar13 + 0x398) = uVar5;
  *(undefined8 *)(iVar13 + 0x3a0) = uVar6;
  *(undefined8 *)(iVar13 + 0x478) = uVar1;
  *(undefined8 *)(iVar13 + 0x480) = uVar4;
  *(undefined4 *)(iVar13 + 0x48c) = 3;
  *(undefined4 *)(iVar13 + 0x490) = 3;
  iVar9 = DAT_00053bc8;
  *(uint *)(iVar13 + 0x4b4) = iVar14 + 0x53980U;
  *(uint *)(iVar13 + 0x4b8) = iVar15 + 0x539a6U;
  *(int *)(iVar13 + 0x4c0) = iVar9 + 0x53a4a;
  *(int *)(iVar13 + 0x4c4) = iVar9 + 0x53a4a;
  iVar12 = DAT_00053bec;
  iVar9 = DAT_00053bd0;
  *(int *)(iVar13 + 0x4cc) = DAT_00053bcc + 0x53a5e;
  *(undefined4 *)(iVar13 + 0x3ac) = 0xf;
  *(undefined4 *)(iVar13 + 0x3b4) = 0xb;
  *(undefined4 *)(iVar13 + 0x3c4) = 0xe;
  *(ulonglong *)(iVar13 + 0x4a4) =
       in_d16 & 0xffff0000ffff0000 | (ulonglong)(iVar14 + 0x53980U) & 0xffff;
  *(ulonglong *)(iVar13 + 0x4ac) =
       in_d17 & 0xffff0000ffff0000 | (ulonglong)(iVar15 + 0x539a6U) & 0xffff;
  *(undefined4 *)(iVar13 + 0x3d8) = 0xd;
  *(undefined4 *)(iVar13 + 0x3cc) = 0xe;
  *(undefined4 *)(iVar13 + 0x3e0) = 0;
  *(undefined4 *)(iVar13 + 0x3ec) = 1;
  *(undefined4 *)(iVar13 + 0x3f4) = 5;
  *(int *)(iVar13 + 0x400) = iVar9 + 0x53a6c;
  *(undefined4 *)(iVar13 + 0x3b0) = 0xf;
  iVar14 = DAT_00053bd4 + 0x53a9c;
  *(int *)(iVar13 + 0x408) = iVar14;
  *(undefined4 *)(iVar13 + 0x3bc) = 0xb;
  iVar17 = DAT_00053bd8 + 0x53aa8;
  *(int *)(iVar13 + 0x418) = iVar17;
  *(undefined4 *)(iVar13 + 0x3c8) = 0xe;
  *(undefined4 *)(iVar13 + 0x3d0) = 0xe;
  *(undefined4 *)(iVar13 + 0x3d4) = 4;
  iVar16 = DAT_00053bdc + 0x53abe;
  *(int *)(iVar13 + 0x420) = iVar16;
  *(undefined4 *)(iVar13 + 0x3dc) = 0xd;
  iVar15 = DAT_00053be0 + 0x53aca;
  *(int *)(iVar13 + 0x430) = iVar15;
  *(int *)(iVar13 + 0x438) = iVar10 + 0x53a0e;
  *(int *)(iVar13 + 0x440) = iVar11 + 0x53a10;
  *(int *)(iVar13 + 0x448) = iVar12 + 0x53a72;
  *(undefined4 *)(iVar13 + 0x3f0) = 1;
  *(undefined4 *)(iVar13 + 0x3e4) = 0;
  *(undefined4 *)(iVar13 + 0x3f8) = 5;
  *(int *)(iVar13 + 0x404) = iVar9 + 0x53a6c;
  *(int *)(iVar13 + 0x410) = iVar14;
  iVar14 = DAT_00053bf0;
  *(int *)(iVar13 + 0x41c) = iVar17;
  *(int *)(iVar13 + 0x424) = iVar16;
  *(int *)(iVar13 + 0x42c) = iVar14 + 0x53af6;
  *(int *)(iVar13 + 0x434) = iVar15;
  *(int *)(iVar13 + 0x43c) = iVar10 + 0x53a0e;
  *(int *)(iVar13 + 0x444) = iVar11 + 0x53a10;
  *(int *)(iVar13 + 0x44c) = iVar12 + 0x53a72;
  return;
}


