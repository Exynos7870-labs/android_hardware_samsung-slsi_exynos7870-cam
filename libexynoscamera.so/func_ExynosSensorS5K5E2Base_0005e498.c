/* Function: ExynosSensorS5K5E2Base   @   0005e498 */
/* Signature: undefined __thiscall ExynosSensorS5K5E2Base(ExynosSensorS5K5E2Base * this) */

/* android::ExynosSensorS5K5E2Base::ExynosSensorS5K5E2Base() */

void __thiscall
android::ExynosSensorS5K5E2Base::ExynosSensorS5K5E2Base(ExynosSensorS5K5E2Base *this)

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
  uVar11 = DAT_0005e6d8;
  uVar10 = DAT_0005e6d0;
  uVar9 = DAT_0005e6c8;
  uVar8 = DAT_0005e6c0;
  uVar7 = DAT_0005e6b8;
  uVar6 = DAT_0005e6b0;
  uVar5 = DAT_0005e6a8;
  uVar4 = DAT_0005e6a0;
  uVar3 = DAT_0005e688;
  uVar2 = DAT_0005e680;
  uVar1 = DAT_0005e678;
  iVar15 = DAT_0005e6e4 + 0x5e4b4;
  uVar14 = DAT_0005e6e8 + 0x5e4d0;
  *(undefined8 *)(iVar13 + 0xbc) = DAT_0005e670;
  *(undefined8 *)(iVar13 + 0xc4) = uVar1;
  *(undefined8 *)(iVar13 + 0xac) = uVar10;
  *(undefined8 *)(iVar13 + 0xb4) = uVar11;
  *(undefined4 *)(iVar13 + 0xcc) = 0x10;
  *(undefined4 *)(iVar13 + 0xd0) = 10;
  *(undefined8 *)(iVar13 + 0xe4) = uVar2;
  *(undefined8 *)(iVar13 + 0xec) = uVar3;
  uVar12 = DAT_0005e6e0;
  uVar2 = DAT_0005e698;
  uVar1 = DAT_0005e690;
  *(undefined4 *)(iVar13 + 0xf4) = 0xb9;
  *(undefined4 *)(iVar13 + 0xf8) = 100;
  *(undefined8 *)(iVar13 + 0xfc) = uVar8;
  *(undefined8 *)(iVar13 + 0x104) = uVar9;
  *(undefined8 *)(iVar13 + 0x124) = uVar1;
  *(undefined8 *)(iVar13 + 300) = uVar2;
  *(undefined4 *)(iVar13 + 0x10c) = 0x42433333;
  *(undefined2 *)(iVar13 + 0x280) = 1;
  *(undefined1 *)(iVar13 + 0x160) = 1;
  *(undefined4 *)(iVar13 + 0x110) = 0x4269999a;
  *(undefined4 *)(iVar13 + 0x114) = 0x42433333;
  *(undefined4 *)(iVar13 + 0x20c) = 0x1b;
  *(undefined4 *)(iVar13 + 0x120) = 0x421d999a;
  *(undefined4 *)(iVar13 + 0x134) = 1;
  *(undefined4 *)(iVar13 + 0x138) = 0x1e;
  *(undefined4 *)(iVar13 + 0x13c) = 0xfffffffc;
  *(undefined4 *)(iVar13 + 0x140) = 4;
  *(undefined4 *)(iVar13 + 0x17c) = 0x3f000000;
  *(undefined4 *)(iVar13 + 0x95c) = 0x10;
  *(undefined4 *)(iVar13 + 0x284) = 400;
  *(undefined4 *)(iVar13 + 0x288) = 4000;
  *(undefined4 *)(iVar13 + 0x154) = 1;
  *(undefined4 *)(iVar13 + 0x158) = 0;
  *(undefined4 *)(iVar13 + 0x15c) = 0x1010001;
  *(undefined2 *)(iVar13 + 0x9f8) = 1;
  *(undefined8 *)(iVar13 + 0xaac) = uVar6;
  *(undefined8 *)(iVar13 + 0xab4) = uVar7;
  *(undefined4 *)(iVar13 + 0xaa4) = 0xf;
  *(undefined4 *)(iVar13 + 0xaa8) = 1;
  *(undefined4 *)(iVar13 + 0xabc) = 0x37;
  *(undefined4 *)(iVar13 + 0xadc) = 0;
  *(undefined4 *)(iVar13 + 0xae0) = 0;
  *(undefined4 *)(iVar13 + 0xb10) = 0;
  *(undefined4 *)(iVar13 + 0xb14) = 0;
  *(undefined8 *)(iVar13 + 0x9d8) = uVar4;
  *(undefined8 *)(iVar13 + 0x9e0) = uVar5;
  *(undefined4 *)(iVar13 + 0x9e8) = 0x3f0;
  *(undefined4 *)(iVar13 + 0x9ec) = 0x236;
  *(undefined4 *)(iVar13 + 0x9f0) = 0x3f0;
  *(undefined4 *)(iVar13 + 0x9f4) = 0x236;
  *(undefined4 *)(iVar13 + 0xac8) = 7;
  *(undefined4 *)(iVar13 + 0xacc) = 3;
  *(undefined4 *)(iVar13 + 0xad0) = 7;
  *(int *)(iVar13 + 0xb08) = iVar15;
  *(ulonglong *)(iVar13 + 0xaf4) =
       CONCAT44(extraout_s1,extraout_s0) & 0xffff0000ffff0000 | (ulonglong)uVar14 & 0xffff;
  *(ulonglong *)(iVar13 + 0xafc) = CONCAT44(uVar12,iVar15);
  *(undefined1 *)(iVar13 + 0xb2c) = 1;
  *(undefined4 *)(iVar13 + 0xa00) = 0xb;
  *(undefined4 *)(iVar13 + 0xa0c) = 0xc;
  *(undefined4 *)(iVar13 + 0xa18) = 0xe;
  *(undefined4 *)(iVar13 + 0xa20) = 0xc;
  *(undefined4 *)(iVar13 + 0xa24) = 5;
  *(undefined4 *)(iVar13 + 0xa2c) = 0xb;
  *(undefined4 *)(iVar13 + 0xa34) = 0;
  *(undefined4 *)(iVar13 + 0xa40) = 9;
  iVar15 = DAT_0005e6f0;
  *(undefined4 *)(iVar13 + 0xa48) = 4;
  *(int *)(iVar13 + 0xa54) = iVar15 + 0x5e62c;
  *(int *)(iVar13 + 0xa60) = DAT_0005e6f4 + 0x5e634;
  *(int *)(iVar13 + 0xa6c) = DAT_0005e6f8 + 0x5e63c;
  *(int *)(iVar13 + 0xa74) = DAT_0005e6fc + 0x5e644;
  *(int *)(iVar13 + 0xa7c) = DAT_0005e700 + 0x5e64c;
  *(int *)(iVar13 + 0xa84) = DAT_0005e704 + 0x5e654;
  *(int *)(iVar13 + 0xa8c) = DAT_0005e708 + 0x5e65c;
  *(int *)(iVar13 + 0xa9c) = DAT_0005e70c + 0x5e664;
  *(int *)(iVar13 + 0xa94) = DAT_0005e710 + 0x5e66c;
  return;
}


