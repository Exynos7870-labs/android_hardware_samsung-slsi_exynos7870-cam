/* Function: ExynosSensorOV5670Base   @   00060908 */
/* Signature: undefined __thiscall ExynosSensorOV5670Base(ExynosSensorOV5670Base * this) */

/* android::ExynosSensorOV5670Base::ExynosSensorOV5670Base() */

void __thiscall
android::ExynosSensorOV5670Base::ExynosSensorOV5670Base(ExynosSensorOV5670Base *this)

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
  uVar12 = DAT_00060b58;
  uVar11 = DAT_00060b50;
  uVar2 = DAT_00060b48;
  uVar10 = DAT_00060b40;
  uVar9 = DAT_00060b38;
  uVar8 = DAT_00060b30;
  uVar7 = DAT_00060b28;
  uVar6 = DAT_00060b10;
  uVar5 = DAT_00060b08;
  uVar1 = DAT_00060ae0;
  iVar15 = DAT_00060b5c + 0x60920;
  uVar14 = DAT_00060b60 + 0x6092a;
  *(undefined8 *)(iVar13 + 0xbc) = DAT_00060ad8;
  *(undefined8 *)(iVar13 + 0xc4) = uVar1;
  uVar4 = DAT_00060b00;
  uVar3 = DAT_00060af8;
  *(undefined8 *)(iVar13 + 0xac) = uVar2;
  *(undefined8 *)(iVar13 + 0xb4) = uVar11;
  uVar2 = DAT_00060af0;
  uVar1 = DAT_00060ae8;
  *(undefined4 *)(iVar13 + 0xcc) = 0x10;
  *(undefined4 *)(iVar13 + 0xd0) = 0x10;
  *(undefined8 *)(iVar13 + 0xe4) = uVar1;
  *(undefined8 *)(iVar13 + 0xec) = uVar2;
  *(undefined4 *)(iVar13 + 0xf4) = 0xb9;
  *(undefined4 *)(iVar13 + 0xf8) = 100;
  uVar2 = DAT_00060b20;
  uVar1 = DAT_00060b18;
  *(undefined8 *)(iVar13 + 0xfc) = uVar9;
  *(undefined8 *)(iVar13 + 0x104) = uVar10;
  *(undefined8 *)(iVar13 + 0x124) = uVar3;
  *(undefined8 *)(iVar13 + 300) = uVar4;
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
  *(undefined1 *)(iVar13 + 0xb2c) = 1;
  *(undefined8 *)(iVar13 + 0xaac) = uVar7;
  *(undefined8 *)(iVar13 + 0xab4) = uVar8;
  *(undefined4 *)(iVar13 + 0xaa4) = 0xf;
  *(undefined4 *)(iVar13 + 0xaa8) = 1;
  *(undefined4 *)(iVar13 + 0xabc) = 0x37;
  *(undefined8 *)(iVar13 + 0x9d8) = uVar5;
  *(undefined8 *)(iVar13 + 0x9e0) = uVar6;
  *(undefined8 *)(iVar13 + 0x9e8) = uVar1;
  *(undefined8 *)(iVar13 + 0x9f0) = uVar2;
  *(undefined4 *)(iVar13 + 0xac8) = 3;
  *(undefined4 *)(iVar13 + 0xacc) = 3;
  *(undefined4 *)(iVar13 + 0xad0) = 2;
  *(undefined4 *)(iVar13 + 0xadc) = 0;
  *(undefined4 *)(iVar13 + 0xae0) = 0;
  *(int *)(iVar13 + 0xb08) = iVar15;
  *(undefined4 *)(iVar13 + 0xb10) = 0;
  *(undefined4 *)(iVar13 + 0xb14) = 0;
  *(undefined4 *)(iVar13 + 0xa00) = 0xb;
  *(undefined4 *)(iVar13 + 0xa0c) = 0xc;
  *(ulonglong *)(iVar13 + 0xaf4) =
       CONCAT44(extraout_s1,extraout_s0) & 0xffff0000ffff0000 | (ulonglong)uVar14 & 0xffff;
  *(ulonglong *)(iVar13 + 0xafc) = CONCAT44(uVar12,iVar15);
  *(undefined4 *)(iVar13 + 0xa18) = 0xe;
  *(undefined4 *)(iVar13 + 0xa20) = 0xd;
  *(undefined4 *)(iVar13 + 0xa24) = 5;
  *(undefined4 *)(iVar13 + 0xa2c) = 0xb;
  *(undefined4 *)(iVar13 + 0xa34) = 0;
  *(undefined4 *)(iVar13 + 0xa40) = 9;
  iVar15 = DAT_00060b68;
  *(undefined4 *)(iVar13 + 0xa48) = 4;
  *(int *)(iVar13 + 0xa54) = iVar15 + 0x60a92;
  *(int *)(iVar13 + 0xa60) = DAT_00060b6c + 0x60a9a;
  *(int *)(iVar13 + 0xa6c) = DAT_00060b70 + 0x60aa2;
  *(int *)(iVar13 + 0xa74) = DAT_00060b74 + 0x60aaa;
  *(int *)(iVar13 + 0xa7c) = DAT_00060b78 + 0x60ab2;
  *(int *)(iVar13 + 0xa84) = DAT_00060b7c + 0x60aba;
  *(int *)(iVar13 + 0xa8c) = DAT_00060b80 + 0x60ac2;
  *(int *)(iVar13 + 0xa94) = DAT_00060b84 + 0x60aca;
  *(int *)(iVar13 + 0xa9c) = DAT_00060b88 + 0x60ad2;
  return;
}


