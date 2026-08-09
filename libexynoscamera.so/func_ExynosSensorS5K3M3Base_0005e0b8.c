/* Function: ExynosSensorS5K3M3Base   @   0005e0b8 */
/* Signature: undefined __thiscall ExynosSensorS5K3M3Base(ExynosSensorS5K3M3Base * this) */

/* android::ExynosSensorS5K3M3Base::ExynosSensorS5K3M3Base() */

void __thiscall
android::ExynosSensorS5K3M3Base::ExynosSensorS5K3M3Base(ExynosSensorS5K3M3Base *this)

{
  undefined8 uVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  int iVar14;
  int iVar15;
  int iVar16;
  int iVar17;
  int iVar18;
  ulonglong in_d16;
  ulonglong in_d17;
  
  iVar15 = ExynosSensorInfoBase::ExynosSensorInfoBase((ExynosSensorInfoBase *)this);
  uVar1 = DAT_0005e308;
  *(undefined8 *)(iVar15 + 0xbc) = DAT_0005e300;
  *(undefined8 *)(iVar15 + 0xc4) = uVar1;
  uVar5 = DAT_0005e398;
  uVar8 = DAT_0005e388;
  uVar7 = DAT_0005e380;
  uVar4 = DAT_0005e328;
  uVar3 = DAT_0005e320;
  uVar2 = DAT_0005e318;
  uVar1 = DAT_0005e310;
  *(undefined8 *)(iVar15 + 0xac) = DAT_0005e390;
  *(undefined8 *)(iVar15 + 0xb4) = uVar5;
  uVar6 = DAT_0005e378;
  uVar5 = DAT_0005e370;
  *(undefined4 *)(iVar15 + 0xcc) = 0;
  *(undefined4 *)(iVar15 + 0xd0) = 0;
  *(undefined8 *)(iVar15 + 0xe4) = uVar7;
  *(undefined8 *)(iVar15 + 0xec) = uVar8;
  *(undefined4 *)(iVar15 + 0xf4) = 0x16d;
  *(undefined4 *)(iVar15 + 0xf8) = 100;
  *(undefined8 *)(iVar15 + 0x124) = uVar1;
  *(undefined8 *)(iVar15 + 300) = uVar2;
  *(undefined8 *)(iVar15 + 0xfc) = uVar5;
  *(undefined8 *)(iVar15 + 0x104) = uVar6;
  *(undefined4 *)(iVar15 + 0x10c) = 0x42433333;
  *(undefined2 *)(iVar15 + 0x280) = 1;
  *(undefined4 *)(iVar15 + 0x110) = 0x4269999a;
  *(undefined4 *)(iVar15 + 0x114) = 0x42433333;
  *(undefined4 *)(iVar15 + 0x20c) = 0x1b;
  iVar9 = DAT_0005e3a0;
  *(undefined4 *)(iVar15 + 0x120) = 0x42990000;
  *(undefined4 *)(iVar15 + 0x134) = 1;
  *(undefined4 *)(iVar15 + 0x138) = 0x1e;
  *(undefined4 *)(iVar15 + 0x13c) = 0xffffffec;
  uVar2 = DAT_0005e338;
  uVar1 = DAT_0005e330;
  *(undefined4 *)(iVar15 + 0x17c) = 0x3dcccccd;
  iVar10 = DAT_0005e3a4;
  *(undefined8 *)(iVar15 + 0x140) = uVar3;
  *(undefined8 *)(iVar15 + 0x148) = uVar4;
  uVar4 = DAT_0005e368;
  uVar3 = DAT_0005e360;
  *(undefined4 *)(iVar15 + 0x95c) = 0x10;
  *(undefined4 *)(iVar15 + 0x284) = 400;
  *(undefined4 *)(iVar15 + 0x288) = 4000;
  *(undefined4 *)(iVar15 + 0x150) = 10000;
  *(undefined4 *)(iVar15 + 0x154) = 1;
  *(undefined4 *)(iVar15 + 0x158) = 0;
  *(undefined4 *)(iVar15 + 0x15c) = 0x1010001;
  *(undefined8 *)(iVar15 + 0xaa4) = uVar3;
  *(undefined8 *)(iVar15 + 0xaac) = uVar4;
  uVar6 = DAT_0005e358;
  uVar5 = DAT_0005e350;
  uVar4 = DAT_0005e348;
  uVar3 = DAT_0005e340;
  *(undefined4 *)(iVar15 + 0xab4) = 0xe7;
  iVar13 = DAT_0005e3cc;
  iVar12 = DAT_0005e3bc;
  *(undefined2 *)(iVar15 + 0x9f8) = 0x101;
  *(undefined1 *)(iVar15 + 0xb2c) = 1;
  *(undefined4 *)(iVar15 + 0xabc) = 0x37;
  *(undefined4 *)(iVar15 + 0xab8) = 1;
  *(undefined8 *)(iVar15 + 0x9d8) = uVar1;
  *(undefined8 *)(iVar15 + 0x9e0) = uVar2;
  *(undefined8 *)(iVar15 + 0x9e8) = uVar5;
  *(undefined8 *)(iVar15 + 0x9f0) = uVar6;
  *(undefined8 *)(iVar15 + 0xac8) = uVar3;
  *(undefined8 *)(iVar15 + 0xad0) = uVar4;
  *(undefined4 *)(iVar15 + 0xadc) = 2;
  *(undefined4 *)(iVar15 + 0xae0) = 2;
  iVar11 = DAT_0005e3b0;
  *(uint *)(iVar15 + 0xb04) = iVar9 + 0x5e168U;
  *(uint *)(iVar15 + 0xb08) = iVar10 + 0x5e1a8U;
  *(int *)(iVar15 + 0xb10) = iVar11 + 0x5e238;
  *(int *)(iVar15 + 0xb14) = iVar11 + 0x5e238;
  iVar11 = DAT_0005e3b8;
  *(int *)(iVar15 + 0xb1c) = DAT_0005e3b4 + 0x5e24c;
  *(undefined4 *)(iVar15 + 0x9fc) = 10;
  *(undefined4 *)(iVar15 + 0xa04) = 0xf;
  *(undefined4 *)(iVar15 + 0xa14) = 0xc;
  *(ulonglong *)(iVar15 + 0xaf4) =
       in_d16 & 0xffff0000ffff0000 | (ulonglong)(iVar9 + 0x5e168U) & 0xffff;
  *(ulonglong *)(iVar15 + 0xafc) =
       in_d17 & 0xffff0000ffff0000 | (ulonglong)(iVar10 + 0x5e1a8U) & 0xffff;
  *(undefined4 *)(iVar15 + 0xa28) = 0xb;
  *(undefined4 *)(iVar15 + 0xa1c) = 0xe;
  *(undefined4 *)(iVar15 + 0xa30) = 1;
  *(undefined4 *)(iVar15 + 0xa3c) = 7;
  *(undefined4 *)(iVar15 + 0xa44) = 5;
  *(undefined4 *)(iVar15 + 0xa00) = 10;
  *(int *)(iVar15 + 0xa50) = iVar11 + 0x5e258;
  *(undefined4 *)(iVar15 + 0xa0c) = 0xf;
  *(int *)(iVar15 + 0xa58) = iVar12 + 0x5e1fc;
  *(undefined4 *)(iVar15 + 0xa18) = 0xc;
  iVar10 = DAT_0005e3d4;
  iVar9 = DAT_0005e3d0;
  iVar18 = DAT_0005e3c0 + 0x5e294;
  *(int *)(iVar15 + 0xa68) = iVar18;
  *(undefined4 *)(iVar15 + 0xa20) = 0xe;
  iVar16 = DAT_0005e3c4 + 0x5e2a6;
  *(int *)(iVar15 + 0xa70) = iVar16;
  *(undefined4 *)(iVar15 + 0xa2c) = 0xb;
  iVar17 = DAT_0005e3c8 + 0x5e2b2;
  *(int *)(iVar15 + 0xa80) = iVar17;
  *(int *)(iVar15 + 0xa88) = iVar13 + 0x5e1fe;
  *(int *)(iVar15 + 0xa90) = iVar9 + 0x5e29c;
  *(int *)(iVar15 + 0xa98) = iVar10 + 0x5e2a2;
  *(undefined4 *)(iVar15 + 0xa24) = 5;
  *(undefined4 *)(iVar15 + 0xa40) = 7;
  *(undefined4 *)(iVar15 + 0xa34) = 1;
  *(undefined4 *)(iVar15 + 0xa48) = 5;
  iVar14 = DAT_0005e3d8;
  *(int *)(iVar15 + 0xa54) = iVar11 + 0x5e258;
  *(int *)(iVar15 + 0xa60) = iVar12 + 0x5e1fc;
  *(int *)(iVar15 + 0xa6c) = iVar18;
  *(int *)(iVar15 + 0xa74) = iVar16;
  *(int *)(iVar15 + 0xa7c) = iVar14 + 0x5e2da;
  *(int *)(iVar15 + 0xa84) = iVar17;
  *(int *)(iVar15 + 0xa8c) = iVar13 + 0x5e1fe;
  *(int *)(iVar15 + 0xa94) = iVar9 + 0x5e29c;
  *(int *)(iVar15 + 0xa9c) = iVar10 + 0x5e2a2;
  return;
}


