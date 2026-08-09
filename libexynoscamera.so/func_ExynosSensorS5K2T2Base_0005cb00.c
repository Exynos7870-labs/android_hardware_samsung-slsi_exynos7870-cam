/* Function: ExynosSensorS5K2T2Base   @   0005cb00 */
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
  uVar7 = DAT_0005cd78;
  uVar2 = DAT_0005cd70;
  uVar12 = DAT_0005cd68;
  uVar11 = DAT_0005cd60;
  uVar10 = DAT_0005cd58;
  uVar9 = DAT_0005cd50;
  uVar6 = DAT_0005cd38;
  uVar5 = DAT_0005cd30;
  uVar4 = DAT_0005cd28;
  uVar3 = DAT_0005cd20;
  uVar1 = DAT_0005cd08;
  uVar14 = DAT_0005cd80 + 0x5cb16;
  uVar15 = DAT_0005cd84 + 0x5cb22;
  *(undefined8 *)(iVar13 + 0xbc) = DAT_0005cd00;
  *(undefined8 *)(iVar13 + 0xc4) = uVar1;
  *(undefined8 *)(iVar13 + 0xac) = uVar2;
  *(undefined8 *)(iVar13 + 0xb4) = uVar7;
  uVar2 = DAT_0005cd18;
  uVar1 = DAT_0005cd10;
  *(undefined4 *)(iVar13 + 0xcc) = 0x10;
  *(undefined4 *)(iVar13 + 0xd0) = 0xc;
  uVar8 = DAT_0005cd48;
  uVar7 = DAT_0005cd40;
  *(undefined8 *)(iVar13 + 0xe4) = uVar1;
  *(undefined8 *)(iVar13 + 0xec) = uVar2;
  *(undefined4 *)(iVar13 + 0xf4) = 0x1ae;
  *(undefined4 *)(iVar13 + 0xf8) = 100;
  *(undefined8 *)(iVar13 + 0x124) = uVar11;
  *(undefined8 *)(iVar13 + 300) = uVar12;
  *(undefined8 *)(iVar13 + 0xfc) = uVar3;
  *(undefined8 *)(iVar13 + 0x104) = uVar4;
  *(undefined4 *)(iVar13 + 0x10c) = 0x42433333;
  *(undefined2 *)(iVar13 + 0x280) = 1;
  *(undefined4 *)(iVar13 + 0x110) = 0x4269999a;
  *(undefined4 *)(iVar13 + 0x114) = 0x42433333;
  *(undefined4 *)(iVar13 + 0x20c) = 0x1c;
  *(undefined4 *)(iVar13 + 0x120) = 0x42240000;
  *(undefined4 *)(iVar13 + 0x134) = 1;
  *(undefined4 *)(iVar13 + 0x138) = 0x1e;
  *(undefined4 *)(iVar13 + 0x13c) = 0xffffffec;
  *(undefined4 *)(iVar13 + 0x140) = 0x14;
  *(undefined4 *)(iVar13 + 0x17c) = 0x3dcccccd;
  *(undefined4 *)(iVar13 + 0x95c) = 0x10;
  *(undefined4 *)(iVar13 + 0x284) = 400;
  *(undefined4 *)(iVar13 + 0x288) = 4000;
  *(undefined4 *)(iVar13 + 0x154) = 2;
  *(undefined4 *)(iVar13 + 0x158) = 0;
  *(undefined4 *)(iVar13 + 0x15c) = 0x1010001;
  *(undefined4 *)(iVar13 + 0xaa4) = 0xf;
  *(undefined4 *)(iVar13 + 0xaa8) = 1;
  *(undefined4 *)(iVar13 + 0xaac) = 0x2137;
  *(undefined2 *)(iVar13 + 0x9f8) = 0x101;
  *(undefined1 *)(iVar13 + 0xb2c) = 1;
  *(undefined8 *)(iVar13 + 0x9d8) = uVar9;
  *(undefined8 *)(iVar13 + 0x9e0) = uVar10;
  *(undefined8 *)(iVar13 + 0xab0) = uVar5;
  *(undefined8 *)(iVar13 + 0xab8) = uVar6;
  *(undefined8 *)(iVar13 + 0x9e8) = uVar7;
  *(undefined8 *)(iVar13 + 0x9f0) = uVar8;
  *(undefined4 *)(iVar13 + 0xac8) = 7;
  *(undefined4 *)(iVar13 + 0xacc) = 3;
  *(undefined4 *)(iVar13 + 0xad0) = 7;
  *(undefined4 *)(iVar13 + 0xad4) = 4;
  *(undefined4 *)(iVar13 + 0xadc) = 1;
  *(undefined4 *)(iVar13 + 0xae0) = 1;
  *(int *)(iVar13 + 0xb04) = DAT_0005cd90 + 0x5cc66;
  *(int *)(iVar13 + 0xb10) = DAT_0005cd94 + 0x5cc6e;
  *(int *)(iVar13 + 0xb14) = DAT_0005cd98 + 0x5cc76;
  *(int *)(iVar13 + 0xb1c) = DAT_0005cd9c + 0x5cc7e;
  *(undefined4 *)(iVar13 + 0x9fc) = 0xf;
  *(undefined4 *)(iVar13 + 0xa04) = 0xd;
  *(ulonglong *)(iVar13 + 0xaf4) = in_d16 & 0xffff0000ffff0000 | (ulonglong)uVar14 & 0xffff;
  *(ulonglong *)(iVar13 + 0xafc) = in_d17 & 0xffff0000ffff0000 | (ulonglong)uVar15 & 0xffff;
  *(undefined4 *)(iVar13 + 0xa1c) = 0xe;
  *(undefined4 *)(iVar13 + 0xa14) = 0xe;
  *(undefined4 *)(iVar13 + 0xa24) = 4;
  *(undefined4 *)(iVar13 + 0xa28) = 0xd;
  *(undefined4 *)(iVar13 + 0xa30) = 0;
  *(undefined4 *)(iVar13 + 0xa3c) = 5;
  *(undefined4 *)(iVar13 + 0xa44) = 6;
  *(int *)(iVar13 + 0xa50) = DAT_0005cda0 + 0x5ccb6;
  *(int *)(iVar13 + 0xa58) = DAT_0005cda4 + 0x5ccbe;
  *(int *)(iVar13 + 0xa68) = DAT_0005cda8 + 0x5ccc6;
  *(int *)(iVar13 + 0xa70) = DAT_0005cdac + 0x5ccce;
  *(int *)(iVar13 + 0xa7c) = DAT_0005cdb0 + 0x5ccd6;
  *(int *)(iVar13 + 0xa80) = DAT_0005cdb4 + 0x5ccde;
  *(int *)(iVar13 + 0xa88) = DAT_0005cdb8 + 0x5cce6;
  *(int *)(iVar13 + 0xa90) = DAT_0005cdbc + 0x5ccee;
  *(int *)(iVar13 + 0xa98) = DAT_0005cdc0 + 0x5ccf6;
  return;
}


