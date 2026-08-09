/* Function: ExynosSensorS5K3H7Base   @   0005d4f0 */
/* Signature: undefined __thiscall ExynosSensorS5K3H7Base(ExynosSensorS5K3H7Base * this) */

/* android::ExynosSensorS5K3H7Base::ExynosSensorS5K3H7Base() */

void __thiscall
android::ExynosSensorS5K3H7Base::ExynosSensorS5K3H7Base(ExynosSensorS5K3H7Base *this)

{
  undefined8 uVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  undefined4 uVar9;
  int iVar10;
  uint uVar11;
  int iVar12;
  undefined4 extraout_s0;
  undefined4 extraout_s1;
  
  iVar10 = ExynosSensorInfoBase::ExynosSensorInfoBase((ExynosSensorInfoBase *)this);
  uVar9 = DAT_0005d708;
  uVar5 = DAT_0005d700;
  uVar2 = DAT_0005d6f8;
  uVar8 = DAT_0005d6f0;
  uVar7 = DAT_0005d6e8;
  uVar4 = DAT_0005d6d0;
  uVar3 = DAT_0005d6c8;
  uVar1 = DAT_0005d6b0;
  iVar12 = DAT_0005d70c + 0x5d508;
  uVar11 = DAT_0005d710 + 0x5d512;
  *(undefined8 *)(iVar10 + 0xbc) = DAT_0005d6a8;
  *(undefined8 *)(iVar10 + 0xc4) = uVar1;
  *(undefined8 *)(iVar10 + 0xac) = uVar2;
  *(undefined8 *)(iVar10 + 0xb4) = uVar5;
  uVar2 = DAT_0005d6c0;
  uVar1 = DAT_0005d6b8;
  *(undefined4 *)(iVar10 + 0xcc) = 0x10;
  *(undefined4 *)(iVar10 + 0xd0) = 10;
  uVar6 = DAT_0005d6e0;
  uVar5 = DAT_0005d6d8;
  *(undefined8 *)(iVar10 + 0xe4) = uVar1;
  *(undefined8 *)(iVar10 + 0xec) = uVar2;
  *(undefined4 *)(iVar10 + 0xf4) = 0x1a4;
  *(undefined4 *)(iVar10 + 0xf8) = 100;
  *(undefined8 *)(iVar10 + 0x124) = uVar7;
  *(undefined8 *)(iVar10 + 300) = uVar8;
  *(undefined8 *)(iVar10 + 0xfc) = uVar3;
  *(undefined8 *)(iVar10 + 0x104) = uVar4;
  *(undefined4 *)(iVar10 + 0x10c) = 0x42433333;
  *(undefined2 *)(iVar10 + 0x280) = 1;
  *(undefined4 *)(iVar10 + 0x110) = 0x4269999a;
  *(undefined4 *)(iVar10 + 0x114) = 0x42433333;
  *(undefined4 *)(iVar10 + 0x20c) = 0x1f;
  *(undefined4 *)(iVar10 + 0x120) = 0x421d999a;
  *(undefined4 *)(iVar10 + 0x134) = 1;
  *(undefined4 *)(iVar10 + 0x138) = 0x1e;
  *(undefined4 *)(iVar10 + 0x13c) = 0xfffffffc;
  *(undefined4 *)(iVar10 + 0x140) = 4;
  *(undefined4 *)(iVar10 + 0x17c) = 0x3f000000;
  *(undefined4 *)(iVar10 + 0x95c) = 0x10;
  *(undefined4 *)(iVar10 + 0x284) = 400;
  *(undefined4 *)(iVar10 + 0x288) = 4000;
  *(undefined4 *)(iVar10 + 0x154) = 2;
  *(undefined4 *)(iVar10 + 0x158) = 0;
  *(undefined4 *)(iVar10 + 0x15c) = 0x1010001;
  *(undefined4 *)(iVar10 + 0xaa4) = 0xf;
  *(undefined4 *)(iVar10 + 0xaa8) = 1;
  *(undefined4 *)(iVar10 + 0xaac) = 0x137;
  *(undefined1 *)(iVar10 + 0x9f9) = 0;
  *(undefined1 *)(iVar10 + 0xb2c) = 1;
  *(undefined8 *)(iVar10 + 0xab0) = uVar5;
  *(undefined8 *)(iVar10 + 0xab8) = uVar6;
  *(undefined4 *)(iVar10 + 0xac8) = 2;
  *(undefined4 *)(iVar10 + 0xacc) = 2;
  *(undefined4 *)(iVar10 + 0xad0) = 2;
  *(undefined4 *)(iVar10 + 0xadc) = 1;
  *(undefined4 *)(iVar10 + 0xae0) = 1;
  *(int *)(iVar10 + 0xb10) = DAT_0005d718 + 0x5d622;
  *(int *)(iVar10 + 0xb14) = DAT_0005d71c + 0x5d62a;
  *(undefined4 *)(iVar10 + 0x9fc) = 8;
  *(undefined4 *)(iVar10 + 0xa04) = 9;
  *(undefined4 *)(iVar10 + 0xa14) = 0xc;
  *(undefined4 *)(iVar10 + 0xa1c) = 9;
  *(undefined4 *)(iVar10 + 0xa24) = 5;
  *(undefined4 *)(iVar10 + 0xa28) = 0xb;
  *(undefined4 *)(iVar10 + 0xa30) = 0;
  *(undefined4 *)(iVar10 + 0xa3c) = 8;
  *(ulonglong *)(iVar10 + 0xaf4) =
       CONCAT44(extraout_s1,extraout_s0) & 0xffff0000ffff0000 | (ulonglong)uVar11 & 0xffff;
  *(ulonglong *)(iVar10 + 0xafc) = CONCAT44(uVar9,iVar12);
  *(int *)(iVar10 + 0xa50) = DAT_0005d720 + 0x5d660;
  iVar12 = DAT_0005d724;
  *(undefined4 *)(iVar10 + 0xa44) = 4;
  *(int *)(iVar10 + 0xa58) = iVar12 + 0x5d66c;
  *(int *)(iVar10 + 0xa68) = DAT_0005d728 + 0x5d674;
  *(int *)(iVar10 + 0xa70) = DAT_0005d72c + 0x5d67c;
  *(int *)(iVar10 + 0xa7c) = DAT_0005d730 + 0x5d684;
  *(int *)(iVar10 + 0xa80) = DAT_0005d734 + 0x5d68c;
  *(int *)(iVar10 + 0xa88) = DAT_0005d738 + 0x5d694;
  *(int *)(iVar10 + 0xa90) = DAT_0005d73c + 0x5d69c;
  *(int *)(iVar10 + 0xa98) = DAT_0005d740 + 0x5d6a4;
  return;
}


