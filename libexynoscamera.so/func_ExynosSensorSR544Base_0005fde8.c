/* Function: ExynosSensorSR544Base   @   0005fde8 */
/* Signature: undefined __thiscall ExynosSensorSR544Base(ExynosSensorSR544Base * this) */

/* android::ExynosSensorSR544Base::ExynosSensorSR544Base() */

void __thiscall android::ExynosSensorSR544Base::ExynosSensorSR544Base(ExynosSensorSR544Base *this)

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
  uVar7 = DAT_00060038;
  uVar2 = DAT_00060030;
  uVar6 = DAT_00060028;
  uVar5 = DAT_00060020;
  uVar4 = DAT_0005ffe8;
  uVar3 = DAT_0005ffe0;
  uVar1 = DAT_0005ffc8;
  *(undefined8 *)(iVar12 + 0xbc) = DAT_0005ffc0;
  *(undefined8 *)(iVar12 + 0xc4) = uVar1;
  *(undefined8 *)(iVar12 + 0xac) = uVar2;
  *(undefined8 *)(iVar12 + 0xb4) = uVar7;
  uVar2 = DAT_0005ffd8;
  uVar1 = DAT_0005ffd0;
  *(undefined4 *)(iVar12 + 0xcc) = 8;
  *(undefined4 *)(iVar12 + 0xd0) = 8;
  iVar9 = DAT_00060044;
  *(undefined8 *)(iVar12 + 0xe4) = uVar1;
  *(undefined8 *)(iVar12 + 0xec) = uVar2;
  *(undefined4 *)(iVar12 + 0xf4) = 0x14a;
  *(undefined4 *)(iVar12 + 0xf8) = 100;
  iVar10 = DAT_00060048;
  uVar8 = DAT_00060040;
  *(undefined8 *)(iVar12 + 0x124) = uVar5;
  *(undefined8 *)(iVar12 + 300) = uVar6;
  *(undefined8 *)(iVar12 + 0xfc) = uVar3;
  *(undefined8 *)(iVar12 + 0x104) = uVar4;
  *(undefined4 *)(iVar12 + 0x10c) = 0x42433333;
  *(undefined2 *)(iVar12 + 0x280) = 1;
  *(undefined4 *)(iVar12 + 0x110) = 0x4269999a;
  *(undefined4 *)(iVar12 + 0x114) = 0x42433333;
  *(undefined4 *)(iVar12 + 0x20c) = 0x1b;
  *(undefined4 *)(iVar12 + 0x120) = 0x42240000;
  uVar6 = DAT_00060018;
  uVar5 = DAT_00060010;
  uVar4 = DAT_00060008;
  uVar3 = DAT_00060000;
  uVar2 = DAT_0005fff8;
  uVar1 = DAT_0005fff0;
  *(undefined4 *)(iVar12 + 0x134) = 1;
  *(undefined4 *)(iVar12 + 0x138) = 0x1e;
  *(undefined4 *)(iVar12 + 0x13c) = 0xffffffec;
  *(undefined4 *)(iVar12 + 0x140) = 0x14;
  *(undefined4 *)(iVar12 + 0x17c) = 0x3dcccccd;
  *(undefined4 *)(iVar12 + 0x95c) = 0x10;
  *(undefined4 *)(iVar12 + 0x284) = 400;
  *(undefined4 *)(iVar12 + 0x288) = 4000;
  *(undefined4 *)(iVar12 + 0x154) = 1;
  *(undefined4 *)(iVar12 + 0x158) = 0;
  *(undefined4 *)(iVar12 + 0x15c) = 0x1010001;
  *(undefined4 *)(iVar12 + 0xaa4) = 0xf;
  *(undefined4 *)(iVar12 + 0xaa8) = 1;
  *(undefined4 *)(iVar12 + 0xaac) = 0x3737;
  *(undefined2 *)(iVar12 + 0x9f8) = 1;
  *(undefined1 *)(iVar12 + 0xb2c) = 1;
  *(undefined8 *)(iVar12 + 0x9d8) = uVar5;
  *(undefined8 *)(iVar12 + 0x9e0) = uVar6;
  *(undefined8 *)(iVar12 + 0xab0) = uVar1;
  *(undefined8 *)(iVar12 + 0xab8) = uVar2;
  *(undefined8 *)(iVar12 + 0x9e8) = uVar3;
  *(undefined8 *)(iVar12 + 0x9f0) = uVar4;
  *(undefined4 *)(iVar12 + 0xac8) = 7;
  *(undefined4 *)(iVar12 + 0xacc) = 7;
  *(undefined4 *)(iVar12 + 0xad0) = 7;
  *(undefined4 *)(iVar12 + 0xadc) = 1;
  *(undefined4 *)(iVar12 + 0xae0) = 1;
  iVar11 = DAT_00060050;
  *(int *)(iVar12 + 0xb08) = iVar9 + 0x5fe4a;
  *(int *)(iVar12 + 0xb10) = iVar11 + 0x5ff32;
  *(int *)(iVar12 + 0xb14) = DAT_00060054 + 0x5ff3a;
  *(undefined4 *)(iVar12 + 0x9fc) = 9;
  *(undefined4 *)(iVar12 + 0xa04) = 0xf;
  *(undefined4 *)(iVar12 + 0xa14) = 0xb;
  *(undefined4 *)(iVar12 + 0xa1c) = 0xb;
  *(ulonglong *)(iVar12 + 0xaf4) =
       CONCAT44(extraout_s1,extraout_s0) & 0xffff0000ffff0000 |
       (ulonglong)(iVar10 + 0x5fe62) & 0xffff;
  *(ulonglong *)(iVar12 + 0xafc) = CONCAT44(uVar8,iVar9 + 0x5fe4a);
  *(undefined4 *)(iVar12 + 0xa24) = 5;
  *(undefined4 *)(iVar12 + 0xa28) = 10;
  *(undefined4 *)(iVar12 + 0xa30) = 0;
  *(undefined4 *)(iVar12 + 0xa3c) = 9;
  *(undefined4 *)(iVar12 + 0xa44) = 4;
  *(int *)(iVar12 + 0xa50) = DAT_00060058 + 0x5ff76;
  *(int *)(iVar12 + 0xa58) = DAT_0006005c + 0x5ff7e;
  *(int *)(iVar12 + 0xa68) = DAT_00060060 + 0x5ff86;
  *(int *)(iVar12 + 0xa70) = DAT_00060064 + 0x5ff8e;
  *(int *)(iVar12 + 0xa7c) = DAT_00060068 + 0x5ff96;
  *(int *)(iVar12 + 0xa80) = DAT_0006006c + 0x5ff9e;
  *(int *)(iVar12 + 0xa88) = DAT_00060070 + 0x5ffa6;
  *(int *)(iVar12 + 0xa90) = DAT_00060074 + 0x5ffae;
  *(int *)(iVar12 + 0xa98) = DAT_00060078 + 0x5ffb6;
  return;
}


