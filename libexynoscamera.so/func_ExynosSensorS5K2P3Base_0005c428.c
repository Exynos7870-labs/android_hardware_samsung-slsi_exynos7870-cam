/* Function: ExynosSensorS5K2P3Base   @   0005c428 */
/* Signature: undefined __thiscall ExynosSensorS5K2P3Base(ExynosSensorS5K2P3Base * this) */

/* android::ExynosSensorS5K2P3Base::ExynosSensorS5K2P3Base() */

void __thiscall
android::ExynosSensorS5K2P3Base::ExynosSensorS5K2P3Base(ExynosSensorS5K2P3Base *this)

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
  undefined8 uVar14;
  undefined8 uVar15;
  int iVar16;
  uint uVar17;
  int iVar18;
  ulonglong in_d16;
  
  iVar16 = ExynosSensorInfoBase::ExynosSensorInfoBase((ExynosSensorInfoBase *)this);
  uVar15 = DAT_0005c670;
  uVar14 = DAT_0005c660;
  uVar13 = DAT_0005c658;
  uVar12 = DAT_0005c650;
  uVar11 = DAT_0005c648;
  uVar10 = DAT_0005c640;
  uVar9 = DAT_0005c638;
  uVar8 = DAT_0005c630;
  uVar7 = DAT_0005c628;
  uVar6 = DAT_0005c620;
  uVar5 = DAT_0005c618;
  uVar4 = DAT_0005c610;
  uVar3 = DAT_0005c608;
  uVar2 = DAT_0005c600;
  uVar1 = DAT_0005c5f8;
  uVar17 = DAT_0005c678 + 0x5c454;
  iVar18 = DAT_0005c67c + 0x5c480;
  *(undefined8 *)(iVar16 + 0xbc) = DAT_0005c668;
  *(undefined8 *)(iVar16 + 0xc4) = uVar15;
  *(undefined8 *)(iVar16 + 0xac) = uVar1;
  *(undefined8 *)(iVar16 + 0xb4) = uVar2;
  *(undefined4 *)(iVar16 + 0xcc) = 0x10;
  *(undefined4 *)(iVar16 + 0xd0) = 10;
  *(undefined8 *)(iVar16 + 0xe4) = uVar13;
  *(undefined8 *)(iVar16 + 0xec) = uVar14;
  *(undefined4 *)(iVar16 + 0xf4) = 0x1e0;
  *(undefined4 *)(iVar16 + 0xf8) = 100;
  *(undefined8 *)(iVar16 + 0x124) = uVar3;
  *(undefined8 *)(iVar16 + 300) = uVar4;
  *(undefined8 *)(iVar16 + 0xfc) = uVar11;
  *(undefined8 *)(iVar16 + 0x104) = uVar12;
  *(undefined4 *)(iVar16 + 0x10c) = 0x42433333;
  *(undefined2 *)(iVar16 + 0x280) = 1;
  *(undefined4 *)(iVar16 + 0x110) = 0x4269999a;
  *(undefined4 *)(iVar16 + 0x114) = 0x42433333;
  *(undefined4 *)(iVar16 + 0x20c) = 0x1f;
  *(undefined4 *)(iVar16 + 0x120) = 0x421d999a;
  *(undefined4 *)(iVar16 + 0x134) = 1;
  *(undefined4 *)(iVar16 + 0x138) = 0x1e;
  *(undefined4 *)(iVar16 + 0x13c) = 0xfffffffc;
  *(undefined4 *)(iVar16 + 0x140) = 4;
  *(undefined4 *)(iVar16 + 0x17c) = 0x3f000000;
  *(undefined4 *)(iVar16 + 0x95c) = 0x10;
  *(undefined4 *)(iVar16 + 0x284) = 400;
  *(undefined4 *)(iVar16 + 0x288) = 4000;
  *(undefined4 *)(iVar16 + 0x154) = 2;
  *(undefined4 *)(iVar16 + 0x158) = 0;
  *(undefined4 *)(iVar16 + 0x15c) = 0x1010001;
  *(undefined4 *)(iVar16 + 0xaa4) = 0xf;
  *(undefined4 *)(iVar16 + 0xaa8) = 1;
  *(undefined4 *)(iVar16 + 0xaac) = 0x2137;
  *(undefined2 *)(iVar16 + 0x9f8) = 0x101;
  *(undefined1 *)(iVar16 + 0xb2c) = 1;
  *(undefined8 *)(iVar16 + 0x9d8) = uVar5;
  *(undefined8 *)(iVar16 + 0x9e0) = uVar6;
  *(undefined8 *)(iVar16 + 0xab0) = uVar9;
  *(undefined8 *)(iVar16 + 0xab8) = uVar10;
  *(undefined8 *)(iVar16 + 0x9e8) = uVar7;
  *(undefined8 *)(iVar16 + 0x9f0) = uVar8;
  *(undefined4 *)(iVar16 + 0xac8) = 7;
  *(undefined4 *)(iVar16 + 0xacc) = 3;
  *(undefined4 *)(iVar16 + 0xad0) = 7;
  *(undefined4 *)(iVar16 + 0xadc) = 1;
  *(undefined4 *)(iVar16 + 0xae0) = 1;
  *(int *)(iVar16 + 0xb10) = DAT_0005c684 + 0x5c574;
  *(int *)(iVar16 + 0xb14) = DAT_0005c688 + 0x5c57c;
  *(undefined4 *)(iVar16 + 0x9fc) = 8;
  *(undefined4 *)(iVar16 + 0xa04) = 10;
  *(undefined4 *)(iVar16 + 0xa14) = 0xd;
  *(undefined4 *)(iVar16 + 0xa1c) = 0x10;
  *(ulonglong *)(iVar16 + 0xaf4) = in_d16 & 0xffff0000ffff0000 | (ulonglong)uVar17 & 0xffff;
  *(ulonglong *)(iVar16 + 0xafc) = CONCAT44(iVar18,iVar18);
  *(undefined4 *)(iVar16 + 0xa30) = 0;
  *(undefined4 *)(iVar16 + 0xa24) = 4;
  *(undefined4 *)(iVar16 + 0xa28) = 0xc;
  iVar18 = DAT_0005c68c;
  *(undefined4 *)(iVar16 + 0xa3c) = 8;
  *(undefined4 *)(iVar16 + 0xa44) = 4;
  *(int *)(iVar16 + 0xa50) = iVar18 + 0x5c5b0;
  *(int *)(iVar16 + 0xa58) = DAT_0005c690 + 0x5c5bc;
  *(int *)(iVar16 + 0xa68) = DAT_0005c694 + 0x5c5c4;
  *(int *)(iVar16 + 0xa70) = DAT_0005c698 + 0x5c5cc;
  *(int *)(iVar16 + 0xa7c) = DAT_0005c69c + 0x5c5d4;
  *(int *)(iVar16 + 0xa80) = DAT_0005c6a0 + 0x5c5dc;
  *(int *)(iVar16 + 0xa88) = DAT_0005c6a4 + 0x5c5e4;
  *(int *)(iVar16 + 0xa90) = DAT_0005c6a8 + 0x5c5ec;
  *(int *)(iVar16 + 0xa98) = DAT_0005c6ac + 0x5c5f4;
  return;
}


