/* Function: ExynosSensorS5K3M2Base   @   0005de20 */
/* Signature: undefined __thiscall ExynosSensorS5K3M2Base(ExynosSensorS5K3M2Base * this) */

/* android::ExynosSensorS5K3M2Base::ExynosSensorS5K3M2Base() */

void __thiscall
android::ExynosSensorS5K3M2Base::ExynosSensorS5K3M2Base(ExynosSensorS5K3M2Base *this)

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
  uVar12 = DAT_0005e078;
  uVar11 = DAT_0005e070;
  uVar2 = DAT_0005e068;
  uVar10 = DAT_0005e060;
  uVar9 = DAT_0005e058;
  uVar8 = DAT_0005e050;
  uVar7 = DAT_0005e048;
  uVar6 = DAT_0005e030;
  uVar5 = DAT_0005e028;
  uVar1 = DAT_0005e000;
  iVar15 = DAT_0005e07c + 0x5de36;
  uVar14 = DAT_0005e080 + 0x5de40;
  *(undefined8 *)(iVar13 + 0xbc) = DAT_0005dff8;
  *(undefined8 *)(iVar13 + 0xc4) = uVar1;
  uVar4 = DAT_0005e020;
  uVar3 = DAT_0005e018;
  *(undefined8 *)(iVar13 + 0xac) = uVar2;
  *(undefined8 *)(iVar13 + 0xb4) = uVar11;
  uVar2 = DAT_0005e010;
  uVar1 = DAT_0005e008;
  *(undefined4 *)(iVar13 + 0xcc) = 0x10;
  *(undefined4 *)(iVar13 + 0xd0) = 10;
  *(undefined8 *)(iVar13 + 0xe4) = uVar1;
  *(undefined8 *)(iVar13 + 0xec) = uVar2;
  *(undefined4 *)(iVar13 + 0xf4) = 0x1a4;
  *(undefined4 *)(iVar13 + 0xf8) = 100;
  *(undefined8 *)(iVar13 + 0x124) = uVar9;
  *(undefined8 *)(iVar13 + 300) = uVar10;
  *(undefined8 *)(iVar13 + 0xfc) = uVar3;
  *(undefined8 *)(iVar13 + 0x104) = uVar4;
  *(undefined4 *)(iVar13 + 0x10c) = 0x42433333;
  *(undefined2 *)(iVar13 + 0x280) = 1;
  *(undefined4 *)(iVar13 + 0x110) = 0x4269999a;
  *(undefined4 *)(iVar13 + 0x114) = 0x42433333;
  *(undefined4 *)(iVar13 + 0x20c) = 0x1f;
  uVar2 = DAT_0005e040;
  uVar1 = DAT_0005e038;
  *(undefined4 *)(iVar13 + 0x120) = 0x421d999a;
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
  *(undefined4 *)(iVar13 + 0xaa8) = 0x37;
  *(undefined4 *)(iVar13 + 0xaac) = 0x137;
  *(undefined2 *)(iVar13 + 0x9f8) = 1;
  *(undefined1 *)(iVar13 + 0xb2c) = 1;
  *(undefined8 *)(iVar13 + 0x9d8) = uVar7;
  *(undefined8 *)(iVar13 + 0x9e0) = uVar8;
  *(undefined8 *)(iVar13 + 0xab0) = uVar5;
  *(undefined8 *)(iVar13 + 0xab8) = uVar6;
  *(undefined8 *)(iVar13 + 0x9e8) = uVar1;
  *(undefined8 *)(iVar13 + 0x9f0) = uVar2;
  *(undefined4 *)(iVar13 + 0xac8) = 7;
  *(undefined4 *)(iVar13 + 0xacc) = 3;
  *(undefined4 *)(iVar13 + 0xad0) = 7;
  *(int *)(iVar13 + 0xb10) = DAT_0005e088 + 0x5df68;
  *(int *)(iVar13 + 0xb14) = DAT_0005e08c + 0x5df70;
  *(undefined4 *)(iVar13 + 0x9fc) = 8;
  *(undefined4 *)(iVar13 + 0xa04) = 0xd;
  *(undefined4 *)(iVar13 + 0xa14) = 6;
  *(undefined4 *)(iVar13 + 0xa1c) = 9;
  *(undefined4 *)(iVar13 + 0xa24) = 3;
  *(undefined4 *)(iVar13 + 0xa28) = 0xb;
  *(undefined4 *)(iVar13 + 0xa30) = 0;
  *(ulonglong *)(iVar13 + 0xaf4) =
       CONCAT44(extraout_s1,extraout_s0) & 0xffff0000ffff0000 | (ulonglong)uVar14 & 0xffff;
  *(ulonglong *)(iVar13 + 0xafc) = CONCAT44(uVar12,iVar15);
  *(undefined4 *)(iVar13 + 0xa44) = 4;
  *(undefined4 *)(iVar13 + 0xa3c) = 8;
  *(int *)(iVar13 + 0xa50) = DAT_0005e090 + 0x5dfae;
  *(int *)(iVar13 + 0xa58) = DAT_0005e094 + 0x5dfb6;
  *(int *)(iVar13 + 0xa68) = DAT_0005e098 + 0x5dfbe;
  *(int *)(iVar13 + 0xa70) = DAT_0005e09c + 0x5dfc6;
  *(int *)(iVar13 + 0xa7c) = DAT_0005e0a0 + 0x5dfce;
  *(int *)(iVar13 + 0xa80) = DAT_0005e0a4 + 0x5dfd6;
  *(int *)(iVar13 + 0xa88) = DAT_0005e0a8 + 0x5dfde;
  *(int *)(iVar13 + 0xa90) = DAT_0005e0ac + 0x5dfe6;
  *(int *)(iVar13 + 0xa98) = DAT_0005e0b0 + 0x5dfee;
  return;
}


