/* Function: ExynosSensorIMX241Base   @   00060f00 */
/* Signature: undefined __thiscall ExynosSensorIMX241Base(ExynosSensorIMX241Base * this) */

/* android::ExynosSensorIMX241Base::ExynosSensorIMX241Base() */

void __thiscall
android::ExynosSensorIMX241Base::ExynosSensorIMX241Base(ExynosSensorIMX241Base *this)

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
  int iVar13;
  uint uVar14;
  int iVar15;
  undefined4 extraout_s0;
  undefined4 extraout_s1;
  
  iVar13 = ExynosSensorInfoBase::ExynosSensorInfoBase((ExynosSensorInfoBase *)this);
  uVar11 = DAT_00061160;
  uVar3 = DAT_00061158;
  uVar2 = DAT_00061150;
  uVar10 = DAT_00061148;
  uVar9 = DAT_00061140;
  uVar8 = DAT_00061138;
  uVar7 = DAT_00061130;
  uVar6 = DAT_00061118;
  uVar5 = DAT_00061110;
  uVar1 = DAT_000610e8;
  iVar15 = DAT_00061164 + 0x60f18;
  uVar14 = DAT_00061168 + 0x60f22;
  *(undefined8 *)(iVar13 + 0xbc) = DAT_000610e0;
  *(undefined8 *)(iVar13 + 0xc4) = uVar1;
  *(undefined8 *)(iVar13 + 0xac) = uVar2;
  *(undefined8 *)(iVar13 + 0xb4) = uVar3;
  uVar2 = DAT_000610f8;
  uVar1 = DAT_000610f0;
  *(undefined4 *)(iVar13 + 0xcc) = 0x10;
  *(undefined4 *)(iVar13 + 0xd0) = 10;
  uVar4 = DAT_00061108;
  uVar3 = DAT_00061100;
  *(undefined8 *)(iVar13 + 0xe4) = uVar1;
  *(undefined8 *)(iVar13 + 0xec) = uVar2;
  *(undefined4 *)(iVar13 + 0xf4) = 0xfa;
  *(undefined4 *)(iVar13 + 0xf8) = 100;
  uVar2 = DAT_00061128;
  uVar1 = DAT_00061120;
  *(undefined8 *)(iVar13 + 0xfc) = uVar9;
  *(undefined8 *)(iVar13 + 0x104) = uVar10;
  *(undefined8 *)(iVar13 + 0x124) = uVar3;
  *(undefined8 *)(iVar13 + 300) = uVar4;
  *(undefined4 *)(iVar13 + 0x10c) = 0x42606666;
  *(undefined2 *)(iVar13 + 0x280) = 1;
  *(undefined4 *)(iVar13 + 0x110) = 0x426ccccd;
  *(undefined4 *)(iVar13 + 0x114) = 0x42573333;
  *(undefined4 *)(iVar13 + 0x20c) = 0x1e;
  *(undefined4 *)(iVar13 + 0x120) = 0x42240000;
  *(undefined4 *)(iVar13 + 0x134) = 1;
  *(undefined4 *)(iVar13 + 0x138) = 0x1e;
  *(undefined4 *)(iVar13 + 0x13c) = 0xffffffec;
  *(undefined4 *)(iVar13 + 0x140) = 0x14;
  *(undefined4 *)(iVar13 + 0x17c) = 0x3dcccccd;
  *(undefined4 *)(iVar13 + 0x95c) = 0x10;
  *(undefined4 *)(iVar13 + 0x284) = 400;
  *(undefined4 *)(iVar13 + 0x288) = 4000;
  *(undefined4 *)(iVar13 + 0x154) = 1;
  *(undefined4 *)(iVar13 + 0x158) = 0;
  *(undefined4 *)(iVar13 + 0x15c) = 0x1010001;
  *(undefined4 *)(iVar13 + 0xaa4) = 0xf;
  *(undefined4 *)(iVar13 + 0xaa8) = 1;
  *(undefined4 *)(iVar13 + 0xaac) = 0x3737;
  *(undefined2 *)(iVar13 + 0x9f8) = 1;
  *(undefined1 *)(iVar13 + 0xb2c) = 1;
  *(undefined8 *)(iVar13 + 0x9d8) = uVar7;
  *(undefined8 *)(iVar13 + 0x9e0) = uVar8;
  *(undefined8 *)(iVar13 + 0xab0) = uVar5;
  *(undefined8 *)(iVar13 + 0xab8) = uVar6;
  *(undefined8 *)(iVar13 + 0x9e8) = uVar1;
  *(undefined8 *)(iVar13 + 0x9f0) = uVar2;
  *(undefined4 *)(iVar13 + 0xac8) = 7;
  *(undefined4 *)(iVar13 + 0xacc) = 7;
  *(undefined4 *)(iVar13 + 0xad0) = 7;
  *(undefined4 *)(iVar13 + 0xadc) = 1;
  *(undefined4 *)(iVar13 + 0xae0) = 1;
  iVar12 = DAT_00061170;
  *(int *)(iVar13 + 0xb08) = iVar15;
  *(int *)(iVar13 + 0xb10) = iVar12 + 0x61054;
  *(int *)(iVar13 + 0xb14) = DAT_00061174 + 0x6105c;
  *(undefined4 *)(iVar13 + 0x9fc) = 9;
  *(undefined4 *)(iVar13 + 0xa04) = 0xf;
  *(undefined4 *)(iVar13 + 0xa14) = 0xc;
  *(undefined4 *)(iVar13 + 0xa1c) = 0xb;
  *(ulonglong *)(iVar13 + 0xaf4) =
       CONCAT44(extraout_s1,extraout_s0) & 0xffff0000ffff0000 | (ulonglong)uVar14 & 0xffff;
  *(ulonglong *)(iVar13 + 0xafc) = CONCAT44(uVar11,iVar15);
  *(undefined4 *)(iVar13 + 0xa24) = 4;
  *(undefined4 *)(iVar13 + 0xa28) = 0xb;
  *(undefined4 *)(iVar13 + 0xa30) = 0;
  *(undefined4 *)(iVar13 + 0xa3c) = 9;
  *(undefined4 *)(iVar13 + 0xa44) = 5;
  *(int *)(iVar13 + 0xa50) = DAT_00061178 + 0x61096;
  *(int *)(iVar13 + 0xa58) = DAT_0006117c + 0x6109e;
  *(int *)(iVar13 + 0xa68) = DAT_00061180 + 0x610a6;
  *(int *)(iVar13 + 0xa70) = DAT_00061184 + 0x610ae;
  *(int *)(iVar13 + 0xa7c) = DAT_00061188 + 0x610b6;
  *(int *)(iVar13 + 0xa80) = DAT_0006118c + 0x610be;
  *(int *)(iVar13 + 0xa88) = DAT_00061190 + 0x610c6;
  *(int *)(iVar13 + 0xa90) = DAT_00061194 + 0x610ce;
  *(int *)(iVar13 + 0xa98) = DAT_00061198 + 0x610d6;
  return;
}


