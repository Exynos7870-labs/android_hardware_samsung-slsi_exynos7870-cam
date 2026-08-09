/* Function: ExynosSensorIMX228Base   @   00056878 */
/* Signature: undefined __thiscall ExynosSensorIMX228Base(ExynosSensorIMX228Base * this) */

/* android::ExynosSensorIMX228Base::ExynosSensorIMX228Base() */

void __thiscall
android::ExynosSensorIMX228Base::ExynosSensorIMX228Base(ExynosSensorIMX228Base *this)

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
  int iVar13;
  uint uVar14;
  ulonglong in_d16;
  ulonglong in_d17;
  
  iVar13 = ExynosSensorInfoBase::ExynosSensorInfoBase((ExynosSensorInfoBase *)this);
  iVar12 = DAT_00056af4;
  uVar11 = DAT_00056ae8;
  uVar10 = DAT_00056ae0;
  uVar9 = DAT_00056ad8;
  uVar8 = DAT_00056ad0;
  uVar7 = DAT_00056ab8;
  uVar6 = DAT_00056ab0;
  uVar5 = DAT_00056a98;
  uVar4 = DAT_00056a90;
  uVar3 = DAT_00056a88;
  uVar2 = DAT_00056a80;
  uVar1 = DAT_00056a78;
  uVar14 = DAT_00056af0 + 0x5688e;
  *(undefined8 *)(iVar13 + 0x2c) = DAT_00056a70;
  *(undefined8 *)(iVar13 + 0x34) = uVar1;
  *(undefined8 *)(iVar13 + 0x1c) = uVar10;
  *(undefined8 *)(iVar13 + 0x24) = uVar11;
  *(undefined4 *)(iVar13 + 0x3c) = 0x10;
  *(undefined4 *)(iVar13 + 0x40) = 0xc;
  *(undefined8 *)(iVar13 + 0x54) = uVar2;
  *(undefined8 *)(iVar13 + 0x5c) = uVar3;
  *(undefined4 *)(iVar13 + 100) = 0x1ae;
  *(undefined4 *)(iVar13 + 0x68) = 100;
  *(undefined8 *)(iVar13 + 0x94) = uVar8;
  *(undefined8 *)(iVar13 + 0x9c) = uVar9;
  *(undefined8 *)(iVar13 + 0x6c) = uVar4;
  *(undefined8 *)(iVar13 + 0x74) = uVar5;
  *(undefined4 *)(iVar13 + 0x7c) = 0x42433333;
  *(undefined2 *)(iVar13 + 0x1f0) = 1;
  *(undefined4 *)(iVar13 + 0x80) = 0x4269999a;
  *(undefined4 *)(iVar13 + 0x84) = 0x42433333;
  *(undefined4 *)(iVar13 + 0x17c) = 0x1c;
  uVar2 = DAT_00056aa8;
  uVar1 = DAT_00056aa0;
  *(undefined4 *)(iVar13 + 0x90) = 0x42240000;
  uVar4 = DAT_00056ac8;
  uVar3 = DAT_00056ac0;
  *(undefined4 *)(iVar13 + 0xa4) = 1;
  *(undefined4 *)(iVar13 + 0xa8) = 0x1e;
  *(undefined4 *)(iVar13 + 0xac) = 0xffffffec;
  *(undefined4 *)(iVar13 + 0xb0) = 0x14;
  *(undefined4 *)(iVar13 + 0xec) = 0x3dcccccd;
  *(undefined4 *)(iVar13 + 0x30c) = 0x10;
  *(undefined4 *)(iVar13 + 500) = 0x1f;
  *(undefined4 *)(iVar13 + 0x1f8) = 4000;
  *(undefined4 *)(iVar13 + 0xc4) = 2;
  *(undefined4 *)(iVar13 + 200) = 0;
  *(undefined4 *)(iVar13 + 0xcc) = 0x1010001;
  *(undefined4 *)(iVar13 + 0x454) = 0xf;
  *(undefined4 *)(iVar13 + 0x458) = 1;
  *(undefined4 *)(iVar13 + 0x45c) = 0x2137;
  *(undefined2 *)(iVar13 + 0x3a8) = 0x101;
  *(undefined1 *)(iVar13 + 0x4dc) = 1;
  *(undefined8 *)(iVar13 + 0x388) = uVar3;
  *(undefined8 *)(iVar13 + 0x390) = uVar4;
  *(undefined8 *)(iVar13 + 0x460) = uVar1;
  *(undefined8 *)(iVar13 + 0x468) = uVar2;
  *(undefined8 *)(iVar13 + 0x398) = uVar6;
  *(undefined8 *)(iVar13 + 0x3a0) = uVar7;
  *(undefined4 *)(iVar13 + 0x478) = 7;
  *(undefined4 *)(iVar13 + 0x47c) = 3;
  *(undefined4 *)(iVar13 + 0x480) = 7;
  *(undefined4 *)(iVar13 + 0x484) = 4;
  *(undefined4 *)(iVar13 + 0x48c) = 1;
  *(undefined4 *)(iVar13 + 0x490) = 1;
  *(int *)(iVar13 + 0x4b4) = DAT_00056b00 + 0x569dc;
  *(int *)(iVar13 + 0x4c0) = DAT_00056b04 + 0x569e4;
  *(int *)(iVar13 + 0x4c4) = DAT_00056b08 + 0x569ec;
  *(int *)(iVar13 + 0x4cc) = DAT_00056b0c + 0x569f4;
  *(undefined4 *)(iVar13 + 0x3ac) = 4;
  *(undefined4 *)(iVar13 + 0x3b4) = 0xc;
  *(ulonglong *)(iVar13 + 0x4a4) = in_d16 & 0xffff0000ffff0000 | (ulonglong)uVar14 & 0xffff;
  *(ulonglong *)(iVar13 + 0x4ac) =
       in_d17 & 0xffff0000ffff0000 | (ulonglong)(iVar12 + 0x568d8) & 0xffff;
  *(undefined4 *)(iVar13 + 0x3cc) = 0xe;
  *(undefined4 *)(iVar13 + 0x3c4) = 0xc;
  *(undefined4 *)(iVar13 + 0x3d4) = 4;
  *(undefined4 *)(iVar13 + 0x3d8) = 10;
  *(undefined4 *)(iVar13 + 0x3e0) = 0;
  *(undefined4 *)(iVar13 + 0x3ec) = 5;
  *(undefined4 *)(iVar13 + 0x3f4) = 6;
  *(int *)(iVar13 + 0x400) = DAT_00056b10 + 0x56a2c;
  *(int *)(iVar13 + 0x408) = DAT_00056b14 + 0x56a34;
  *(int *)(iVar13 + 0x418) = DAT_00056b18 + 0x56a3c;
  *(int *)(iVar13 + 0x420) = DAT_00056b1c + 0x56a44;
  *(int *)(iVar13 + 0x42c) = DAT_00056b20 + 0x56a4c;
  *(int *)(iVar13 + 0x430) = DAT_00056b24 + 0x56a54;
  *(int *)(iVar13 + 0x438) = DAT_00056b28 + 0x56a5c;
  *(int *)(iVar13 + 0x440) = DAT_00056b2c + 0x56a64;
  *(int *)(iVar13 + 0x448) = DAT_00056b30 + 0x56a6c;
  return;
}


