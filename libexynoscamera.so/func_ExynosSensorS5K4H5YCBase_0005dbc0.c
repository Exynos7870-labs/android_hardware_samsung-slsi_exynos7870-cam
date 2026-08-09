/* Function: ExynosSensorS5K4H5YCBase   @   0005dbc0 */
/* Signature: undefined __thiscall ExynosSensorS5K4H5YCBase(ExynosSensorS5K4H5YCBase * this) */

/* android::ExynosSensorS5K4H5YCBase::ExynosSensorS5K4H5YCBase() */

void __thiscall
android::ExynosSensorS5K4H5YCBase::ExynosSensorS5K4H5YCBase(ExynosSensorS5K4H5YCBase *this)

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
  iVar9 = DAT_0005dde4;
  uVar7 = DAT_0005ddd8;
  uVar2 = DAT_0005ddd0;
  uVar6 = DAT_0005ddc8;
  uVar5 = DAT_0005ddc0;
  uVar4 = DAT_0005ddb8;
  uVar3 = DAT_0005ddb0;
  uVar1 = DAT_0005dd88;
  *(undefined8 *)(iVar12 + 0xbc) = DAT_0005dd80;
  *(undefined8 *)(iVar12 + 0xc4) = uVar1;
  iVar10 = DAT_0005dde8;
  *(undefined8 *)(iVar12 + 0xac) = uVar2;
  *(undefined8 *)(iVar12 + 0xb4) = uVar7;
  *(undefined4 *)(iVar12 + 0xcc) = 0x10;
  *(undefined4 *)(iVar12 + 0xd0) = 10;
  uVar8 = DAT_0005dde0;
  uVar1 = DAT_0005dd98;
  *(undefined8 *)(iVar12 + 0xe4) = DAT_0005dd90;
  *(undefined8 *)(iVar12 + 0xec) = uVar1;
  *(undefined4 *)(iVar12 + 0xf4) = 0x14a;
  *(undefined4 *)(iVar12 + 0xf8) = 100;
  uVar2 = DAT_0005dda8;
  uVar1 = DAT_0005dda0;
  *(undefined8 *)(iVar12 + 0x124) = uVar5;
  *(undefined8 *)(iVar12 + 300) = uVar6;
  *(undefined8 *)(iVar12 + 0xfc) = uVar1;
  *(undefined8 *)(iVar12 + 0x104) = uVar2;
  *(undefined4 *)(iVar12 + 0x10c) = 0x42433333;
  *(undefined2 *)(iVar12 + 0x280) = 1;
  *(undefined4 *)(iVar12 + 0x110) = 0x4269999a;
  *(undefined4 *)(iVar12 + 0x114) = 0x42433333;
  *(undefined4 *)(iVar12 + 0x20c) = 0x1f;
  *(undefined4 *)(iVar12 + 0x120) = 0x421d999a;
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
  iVar11 = DAT_0005ddf0;
  *(undefined4 *)(iVar12 + 0xadc) = 1;
  *(undefined4 *)(iVar12 + 0xae0) = 2;
  *(int *)(iVar12 + 0xb10) = iVar11 + 0x5dcf0;
  *(int *)(iVar12 + 0xb14) = DAT_0005ddf4 + 0x5dcfc;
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
       (ulonglong)(iVar10 + 0x5dc00) & 0xffff;
  *(ulonglong *)(iVar12 + 0xafc) = CONCAT44(uVar8,iVar9 + 0x5dbf2);
  *(int *)(iVar12 + 0xa50) = DAT_0005ddf8 + 0x5dd36;
  *(undefined4 *)(iVar12 + 0xa44) = 6;
  *(int *)(iVar12 + 0xa58) = DAT_0005ddfc + 0x5dd42;
  *(int *)(iVar12 + 0xa68) = DAT_0005de00 + 0x5dd4a;
  *(int *)(iVar12 + 0xa70) = DAT_0005de04 + 0x5dd52;
  *(int *)(iVar12 + 0xa7c) = DAT_0005de08 + 0x5dd5a;
  *(int *)(iVar12 + 0xa80) = DAT_0005de0c + 0x5dd62;
  *(int *)(iVar12 + 0xa88) = DAT_0005de10 + 0x5dd6a;
  *(int *)(iVar12 + 0xa90) = DAT_0005de14 + 0x5dd72;
  *(int *)(iVar12 + 0xa98) = DAT_0005de18 + 0x5dd7a;
  return;
}


