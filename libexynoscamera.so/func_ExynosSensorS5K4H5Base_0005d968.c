/* Function: ExynosSensorS5K4H5Base   @   0005d968 */
/* Signature: undefined __thiscall ExynosSensorS5K4H5Base(ExynosSensorS5K4H5Base * this) */

/* android::ExynosSensorS5K4H5Base::ExynosSensorS5K4H5Base() */

void __thiscall
android::ExynosSensorS5K4H5Base::ExynosSensorS5K4H5Base(ExynosSensorS5K4H5Base *this)

{
  undefined8 uVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined4 uVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  undefined4 extraout_s0;
  undefined4 extraout_s1;
  
  iVar12 = ExynosSensorInfoBase::ExynosSensorInfoBase((ExynosSensorInfoBase *)this);
  iVar9 = DAT_0005db84;
  uVar7 = DAT_0005db78;
  uVar2 = DAT_0005db70;
  uVar6 = DAT_0005db68;
  uVar5 = DAT_0005db60;
  uVar4 = DAT_0005db58;
  uVar3 = DAT_0005db50;
  uVar1 = DAT_0005db28;
  *(undefined8 *)(iVar12 + 0xbc) = DAT_0005db20;
  *(undefined8 *)(iVar12 + 0xc4) = uVar1;
  iVar10 = DAT_0005db88;
  *(undefined8 *)(iVar12 + 0xac) = uVar2;
  *(undefined8 *)(iVar12 + 0xb4) = uVar7;
  *(undefined4 *)(iVar12 + 0xcc) = 0x10;
  *(undefined4 *)(iVar12 + 0xd0) = 10;
  uVar8 = DAT_0005db80;
  uVar1 = DAT_0005db38;
  *(undefined8 *)(iVar12 + 0xe4) = DAT_0005db30;
  *(undefined8 *)(iVar12 + 0xec) = uVar1;
  *(undefined4 *)(iVar12 + 0xf4) = 0x122;
  *(undefined4 *)(iVar12 + 0xf8) = 100;
  uVar2 = DAT_0005db48;
  uVar1 = DAT_0005db40;
  *(undefined8 *)(iVar12 + 0x124) = uVar5;
  *(undefined8 *)(iVar12 + 300) = uVar6;
  *(undefined8 *)(iVar12 + 0xfc) = uVar1;
  *(undefined8 *)(iVar12 + 0x104) = uVar2;
  *(undefined4 *)(iVar12 + 0x10c) = 0x42433333;
  *(undefined2 *)(iVar12 + 0x280) = 1;
  *(undefined4 *)(iVar12 + 0x110) = 0x4269999a;
  *(undefined4 *)(iVar12 + 0x114) = 0x42433333;
  *(undefined4 *)(iVar12 + 0x20c) = 0x1f;
  *(undefined4 *)(iVar12 + 0x120) = 0x42433333;
  *(undefined4 *)(iVar12 + 0x134) = 1;
  *(undefined4 *)(iVar12 + 0x138) = 0x1e;
  *(undefined4 *)(iVar12 + 0x13c) = 0xffffffec;
  *(undefined4 *)(iVar12 + 0x140) = 0x14;
  *(undefined4 *)(iVar12 + 0x17c) = 0x3dcccccd;
  *(undefined4 *)(iVar12 + 0x95c) = 0x10;
  *(undefined4 *)(iVar12 + 0x284) = 400;
  *(undefined4 *)(iVar12 + 0x288) = 4000;
  *(undefined4 *)(iVar12 + 0x154) = 2;
  *(undefined4 *)(iVar12 + 0x158) = 0;
  *(undefined4 *)(iVar12 + 0x15c) = 0x1010001;
  *(undefined4 *)(iVar12 + 0xaa4) = 0xf;
  *(undefined4 *)(iVar12 + 0xaa8) = 1;
  *(undefined4 *)(iVar12 + 0xaac) = 0x1737;
  *(undefined1 *)(iVar12 + 0x9f9) = 0;
  *(undefined1 *)(iVar12 + 0xb2c) = 1;
  *(undefined8 *)(iVar12 + 0xab0) = uVar3;
  *(undefined8 *)(iVar12 + 0xab8) = uVar4;
  *(undefined4 *)(iVar12 + 0xac8) = 7;
  *(undefined4 *)(iVar12 + 0xacc) = 7;
  *(undefined4 *)(iVar12 + 0xad0) = 7;
  iVar11 = DAT_0005db90;
  *(undefined4 *)(iVar12 + 0xadc) = 1;
  *(undefined4 *)(iVar12 + 0xae0) = 2;
  *(int *)(iVar12 + 0xb10) = iVar11 + 0x5da90;
  *(int *)(iVar12 + 0xb14) = DAT_0005db94 + 0x5da9c;
  *(undefined4 *)(iVar12 + 0x9fc) = 8;
  *(undefined4 *)(iVar12 + 0xa04) = 0xb;
  *(undefined4 *)(iVar12 + 0xa14) = 0xd;
  *(undefined4 *)(iVar12 + 0xa1c) = 9;
  *(undefined4 *)(iVar12 + 0xa24) = 5;
  *(undefined4 *)(iVar12 + 0xa28) = 0xb;
  *(undefined4 *)(iVar12 + 0xa30) = 0;
  *(undefined4 *)(iVar12 + 0xa3c) = 6;
  *(ulonglong *)(iVar12 + 0xaf4) =
       CONCAT44(extraout_s1,extraout_s0) & 0xffff0000ffff0000 |
       (ulonglong)(iVar10 + 0x5d9a8) & 0xffff;
  *(ulonglong *)(iVar12 + 0xafc) = CONCAT44(uVar8,iVar9 + 0x5d99a);
  *(int *)(iVar12 + 0xa50) = DAT_0005db98 + 0x5dad6;
  *(undefined4 *)(iVar12 + 0xa44) = 6;
  *(int *)(iVar12 + 0xa58) = DAT_0005db9c + 0x5dae2;
  *(int *)(iVar12 + 0xa68) = DAT_0005dba0 + 0x5daea;
  *(int *)(iVar12 + 0xa70) = DAT_0005dba4 + 0x5daf2;
  *(int *)(iVar12 + 0xa7c) = DAT_0005dba8 + 0x5dafa;
  *(int *)(iVar12 + 0xa80) = DAT_0005dbac + 0x5db02;
  *(int *)(iVar12 + 0xa88) = DAT_0005dbb0 + 0x5db0a;
  *(int *)(iVar12 + 0xa90) = DAT_0005dbb4 + 0x5db12;
  *(int *)(iVar12 + 0xa98) = DAT_0005dbb8 + 0x5db1a;
  return;
}


