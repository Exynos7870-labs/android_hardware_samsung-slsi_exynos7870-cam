/* Function: ExynosSensorS5K2T2Base   @   00054830 */
/* Signature: undefined __thiscall ExynosSensorS5K2T2Base(ExynosSensorS5K2T2Base * this) */

/* android::ExynosSensorS5K2T2Base::ExynosSensorS5K2T2Base() */

void __thiscall
android::ExynosSensorS5K2T2Base::ExynosSensorS5K2T2Base(ExynosSensorS5K2T2Base *this)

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
  uint uVar14;
  uint uVar15;
  ulonglong in_d16;
  ulonglong in_d17;
  
  iVar13 = ExynosSensorInfoBase::ExynosSensorInfoBase((ExynosSensorInfoBase *)this);
  uVar7 = DAT_00054aa0;
  uVar2 = DAT_00054a98;
  uVar12 = DAT_00054a90;
  uVar11 = DAT_00054a88;
  uVar10 = DAT_00054a80;
  uVar9 = DAT_00054a78;
  uVar6 = DAT_00054a60;
  uVar5 = DAT_00054a58;
  uVar4 = DAT_00054a50;
  uVar3 = DAT_00054a48;
  uVar1 = DAT_00054a30;
  uVar14 = DAT_00054aa8 + 0x54846;
  uVar15 = DAT_00054aac + 0x54852;
  *(undefined8 *)(iVar13 + 0x2c) = DAT_00054a28;
  *(undefined8 *)(iVar13 + 0x34) = uVar1;
  *(undefined8 *)(iVar13 + 0x1c) = uVar2;
  *(undefined8 *)(iVar13 + 0x24) = uVar7;
  uVar2 = DAT_00054a40;
  uVar1 = DAT_00054a38;
  *(undefined4 *)(iVar13 + 0x3c) = 0x10;
  *(undefined4 *)(iVar13 + 0x40) = 0xc;
  uVar8 = DAT_00054a70;
  uVar7 = DAT_00054a68;
  *(undefined8 *)(iVar13 + 0x54) = uVar1;
  *(undefined8 *)(iVar13 + 0x5c) = uVar2;
  *(undefined4 *)(iVar13 + 100) = 0x1ae;
  *(undefined4 *)(iVar13 + 0x68) = 100;
  *(undefined8 *)(iVar13 + 0x94) = uVar11;
  *(undefined8 *)(iVar13 + 0x9c) = uVar12;
  *(undefined8 *)(iVar13 + 0x6c) = uVar3;
  *(undefined8 *)(iVar13 + 0x74) = uVar4;
  *(undefined4 *)(iVar13 + 0x7c) = 0x42433333;
  *(undefined2 *)(iVar13 + 0x1f0) = 1;
  *(undefined4 *)(iVar13 + 0x80) = 0x4269999a;
  *(undefined4 *)(iVar13 + 0x84) = 0x42433333;
  *(undefined4 *)(iVar13 + 0x17c) = 0x1c;
  *(undefined4 *)(iVar13 + 0x90) = 0x42240000;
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
  *(undefined8 *)(iVar13 + 0x388) = uVar9;
  *(undefined8 *)(iVar13 + 0x390) = uVar10;
  *(undefined8 *)(iVar13 + 0x460) = uVar5;
  *(undefined8 *)(iVar13 + 0x468) = uVar6;
  *(undefined8 *)(iVar13 + 0x398) = uVar7;
  *(undefined8 *)(iVar13 + 0x3a0) = uVar8;
  *(undefined4 *)(iVar13 + 0x478) = 7;
  *(undefined4 *)(iVar13 + 0x47c) = 3;
  *(undefined4 *)(iVar13 + 0x480) = 7;
  *(undefined4 *)(iVar13 + 0x484) = 4;
  *(undefined4 *)(iVar13 + 0x48c) = 1;
  *(undefined4 *)(iVar13 + 0x490) = 1;
  *(int *)(iVar13 + 0x4b4) = DAT_00054ab8 + 0x54994;
  *(int *)(iVar13 + 0x4c0) = DAT_00054abc + 0x5499c;
  *(int *)(iVar13 + 0x4c4) = DAT_00054ac0 + 0x549a4;
  *(int *)(iVar13 + 0x4cc) = DAT_00054ac4 + 0x549ac;
  *(undefined4 *)(iVar13 + 0x3ac) = 0xf;
  *(undefined4 *)(iVar13 + 0x3b4) = 0xd;
  *(ulonglong *)(iVar13 + 0x4a4) = in_d16 & 0xffff0000ffff0000 | (ulonglong)uVar14 & 0xffff;
  *(ulonglong *)(iVar13 + 0x4ac) = in_d17 & 0xffff0000ffff0000 | (ulonglong)uVar15 & 0xffff;
  *(undefined4 *)(iVar13 + 0x3cc) = 0xe;
  *(undefined4 *)(iVar13 + 0x3c4) = 0xe;
  *(undefined4 *)(iVar13 + 0x3d4) = 4;
  *(undefined4 *)(iVar13 + 0x3d8) = 0xd;
  *(undefined4 *)(iVar13 + 0x3e0) = 0;
  *(undefined4 *)(iVar13 + 0x3ec) = 5;
  *(undefined4 *)(iVar13 + 0x3f4) = 6;
  *(int *)(iVar13 + 0x400) = DAT_00054ac8 + 0x549e0;
  *(int *)(iVar13 + 0x408) = DAT_00054acc + 0x549e8;
  *(int *)(iVar13 + 0x418) = DAT_00054ad0 + 0x549f0;
  *(int *)(iVar13 + 0x420) = DAT_00054ad4 + 0x549f8;
  *(int *)(iVar13 + 0x42c) = DAT_00054ad8 + 0x54a00;
  *(int *)(iVar13 + 0x430) = DAT_00054adc + 0x54a08;
  *(int *)(iVar13 + 0x438) = DAT_00054ae0 + 0x54a10;
  *(int *)(iVar13 + 0x440) = DAT_00054ae4 + 0x54a18;
  *(int *)(iVar13 + 0x448) = DAT_00054ae8 + 0x54a20;
  return;
}


