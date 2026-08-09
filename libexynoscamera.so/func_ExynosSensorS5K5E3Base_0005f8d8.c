/* Function: ExynosSensorS5K5E3Base   @   0005f8d8 */
/* Signature: undefined __thiscall ExynosSensorS5K5E3Base(ExynosSensorS5K5E3Base * this) */

/* android::ExynosSensorS5K5E3Base::ExynosSensorS5K5E3Base() */

void __thiscall
android::ExynosSensorS5K5E3Base::ExynosSensorS5K5E3Base(ExynosSensorS5K5E3Base *this)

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
  undefined4 uVar11;
  int iVar12;
  uint uVar13;
  int iVar14;
  undefined4 extraout_s0;
  undefined4 extraout_s1;
  
  iVar12 = ExynosSensorInfoBase::ExynosSensorInfoBase((ExynosSensorInfoBase *)this);
  uVar11 = DAT_0005fb28;
  uVar3 = DAT_0005fb20;
  uVar2 = DAT_0005fb18;
  uVar10 = DAT_0005fb10;
  uVar9 = DAT_0005fb08;
  uVar8 = DAT_0005fb00;
  uVar7 = DAT_0005faf8;
  uVar6 = DAT_0005fae0;
  uVar5 = DAT_0005fad8;
  uVar1 = DAT_0005fab0;
  iVar14 = DAT_0005fb2c + 0x5f8f0;
  uVar13 = DAT_0005fb30 + 0x5f8fa;
  *(undefined8 *)(iVar12 + 0xbc) = DAT_0005faa8;
  *(undefined8 *)(iVar12 + 0xc4) = uVar1;
  *(undefined8 *)(iVar12 + 0xac) = uVar2;
  *(undefined8 *)(iVar12 + 0xb4) = uVar3;
  uVar2 = DAT_0005fac0;
  uVar1 = DAT_0005fab8;
  *(undefined4 *)(iVar12 + 0xcc) = 0x10;
  *(undefined4 *)(iVar12 + 0xd0) = 0xc;
  uVar4 = DAT_0005fad0;
  uVar3 = DAT_0005fac8;
  *(undefined8 *)(iVar12 + 0xe4) = uVar1;
  *(undefined8 *)(iVar12 + 0xec) = uVar2;
  *(undefined4 *)(iVar12 + 0xf4) = 0xb9;
  *(undefined4 *)(iVar12 + 0xf8) = 100;
  uVar2 = DAT_0005faf0;
  uVar1 = DAT_0005fae8;
  *(undefined8 *)(iVar12 + 0xfc) = uVar9;
  *(undefined8 *)(iVar12 + 0x104) = uVar10;
  *(undefined8 *)(iVar12 + 0x124) = uVar3;
  *(undefined8 *)(iVar12 + 300) = uVar4;
  *(undefined4 *)(iVar12 + 0x10c) = 0x42433333;
  *(undefined2 *)(iVar12 + 0x280) = 1;
  *(undefined1 *)(iVar12 + 0x160) = 1;
  *(undefined4 *)(iVar12 + 0x110) = 0x4269999a;
  *(undefined4 *)(iVar12 + 0x114) = 0x42433333;
  *(undefined4 *)(iVar12 + 0x20c) = 0x1b;
  *(undefined4 *)(iVar12 + 0x120) = 0x421d999a;
  *(undefined4 *)(iVar12 + 0x134) = 1;
  *(undefined4 *)(iVar12 + 0x138) = 0x1e;
  *(undefined4 *)(iVar12 + 0x13c) = 0xffffffec;
  *(undefined4 *)(iVar12 + 0x140) = 0x14;
  *(undefined4 *)(iVar12 + 0x17c) = 0x3dcccccd;
  *(undefined4 *)(iVar12 + 0x95c) = 0x10;
  *(undefined4 *)(iVar12 + 0x284) = 0x1f;
  *(undefined4 *)(iVar12 + 0x288) = 4000;
  *(undefined4 *)(iVar12 + 0x154) = 1;
  *(undefined4 *)(iVar12 + 0x158) = 0;
  *(undefined4 *)(iVar12 + 0x15c) = 0x1010001;
  *(undefined2 *)(iVar12 + 0x9f8) = 1;
  *(undefined1 *)(iVar12 + 0xb2c) = 1;
  *(undefined8 *)(iVar12 + 0xaac) = uVar7;
  *(undefined8 *)(iVar12 + 0xab4) = uVar8;
  *(undefined4 *)(iVar12 + 0xaa4) = 0xf;
  *(undefined4 *)(iVar12 + 0xaa8) = 1;
  *(undefined4 *)(iVar12 + 0xabc) = 0x37;
  *(undefined8 *)(iVar12 + 0x9d8) = uVar5;
  *(undefined8 *)(iVar12 + 0x9e0) = uVar6;
  *(undefined8 *)(iVar12 + 0x9e8) = uVar1;
  *(undefined8 *)(iVar12 + 0x9f0) = uVar2;
  *(undefined4 *)(iVar12 + 0xac8) = 7;
  *(undefined4 *)(iVar12 + 0xacc) = 7;
  *(undefined4 *)(iVar12 + 0xad0) = 7;
  *(undefined4 *)(iVar12 + 0xadc) = 0;
  *(undefined4 *)(iVar12 + 0xae0) = 0;
  *(int *)(iVar12 + 0xb08) = iVar14;
  *(undefined4 *)(iVar12 + 0xb10) = 0;
  *(undefined4 *)(iVar12 + 0xb14) = 0;
  *(undefined4 *)(iVar12 + 0xa00) = 10;
  *(undefined4 *)(iVar12 + 0xa0c) = 0xd;
  *(ulonglong *)(iVar12 + 0xaf4) =
       CONCAT44(extraout_s1,extraout_s0) & 0xffff0000ffff0000 | (ulonglong)uVar13 & 0xffff;
  *(ulonglong *)(iVar12 + 0xafc) = CONCAT44(uVar11,iVar14);
  *(undefined4 *)(iVar12 + 0xa18) = 0xe;
  *(undefined4 *)(iVar12 + 0xa20) = 0x10;
  *(undefined4 *)(iVar12 + 0xa24) = 5;
  *(undefined4 *)(iVar12 + 0xa2c) = 0xb;
  *(undefined4 *)(iVar12 + 0xa34) = 1;
  *(undefined4 *)(iVar12 + 0xa40) = 7;
  *(undefined4 *)(iVar12 + 0xa48) = 8;
  *(int *)(iVar12 + 0xa54) = DAT_0005fb38 + 0x5fa64;
  *(int *)(iVar12 + 0xa60) = DAT_0005fb3c + 0x5fa6c;
  *(int *)(iVar12 + 0xa6c) = DAT_0005fb40 + 0x5fa74;
  *(int *)(iVar12 + 0xa74) = DAT_0005fb44 + 0x5fa7c;
  *(int *)(iVar12 + 0xa7c) = DAT_0005fb48 + 0x5fa84;
  *(int *)(iVar12 + 0xa84) = DAT_0005fb4c + 0x5fa8c;
  *(int *)(iVar12 + 0xa8c) = DAT_0005fb50 + 0x5fa94;
  *(int *)(iVar12 + 0xa94) = DAT_0005fb54 + 0x5fa9c;
  *(int *)(iVar12 + 0xa9c) = DAT_0005fb58 + 0x5faa4;
  return;
}


