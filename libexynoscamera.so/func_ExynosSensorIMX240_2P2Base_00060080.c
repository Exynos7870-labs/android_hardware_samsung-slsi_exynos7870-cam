/* Function: ExynosSensorIMX240_2P2Base   @   00060080 */
/* Signature: undefined __thiscall ExynosSensorIMX240_2P2Base(ExynosSensorIMX240_2P2Base * this) */

/* android::ExynosSensorIMX240_2P2Base::ExynosSensorIMX240_2P2Base() */

void __thiscall
android::ExynosSensorIMX240_2P2Base::ExynosSensorIMX240_2P2Base(ExynosSensorIMX240_2P2Base *this)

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
  int iVar17;
  uint uVar18;
  uint uVar19;
  ulonglong in_d16;
  ulonglong in_d17;
  
  iVar16 = ExynosSensorInfoBase::ExynosSensorInfoBase((ExynosSensorInfoBase *)this);
  uVar15 = DAT_00060320;
  uVar14 = DAT_00060318;
  uVar13 = DAT_00060310;
  uVar12 = DAT_00060308;
  uVar7 = DAT_000602e0;
  uVar6 = DAT_000602d8;
  uVar5 = DAT_000602d0;
  uVar4 = DAT_000602c8;
  uVar3 = DAT_000602c0;
  uVar2 = DAT_000602b8;
  uVar1 = DAT_000602a0;
  uVar18 = DAT_00060338 + 0x60094;
  uVar19 = DAT_0006033c + 0x600a0;
  *(undefined8 *)(iVar16 + 0xbc) = DAT_00060298;
  *(undefined8 *)(iVar16 + 0xc4) = uVar1;
  uVar1 = DAT_00060330;
  uVar11 = DAT_00060300;
  uVar10 = DAT_000602f8;
  uVar9 = DAT_000602f0;
  uVar8 = DAT_000602e8;
  *(undefined8 *)(iVar16 + 0xac) = DAT_00060328;
  *(undefined8 *)(iVar16 + 0xb4) = uVar1;
  *(undefined4 *)(iVar16 + 0xcc) = 0x10;
  *(undefined4 *)(iVar16 + 0xd0) = 0xc;
  *(undefined8 *)(iVar16 + 0xe4) = uVar14;
  *(undefined8 *)(iVar16 + 0xec) = uVar15;
  *(undefined4 *)(iVar16 + 0xf4) = 0x1ae;
  *(undefined4 *)(iVar16 + 0xf8) = 100;
  uVar1 = DAT_000602b0;
  *(undefined8 *)(iVar16 + 0x124) = DAT_000602a8;
  *(undefined8 *)(iVar16 + 300) = uVar1;
  *(undefined8 *)(iVar16 + 0xfc) = uVar12;
  *(undefined8 *)(iVar16 + 0x104) = uVar13;
  *(undefined4 *)(iVar16 + 0x10c) = 0x42433333;
  *(undefined2 *)(iVar16 + 0x280) = 1;
  *(undefined4 *)(iVar16 + 0x110) = 0x4269999a;
  *(undefined4 *)(iVar16 + 0x114) = 0x42433333;
  *(undefined4 *)(iVar16 + 0x20c) = 0x1c;
  *(undefined4 *)(iVar16 + 0x120) = 0x42240000;
  *(undefined4 *)(iVar16 + 0x134) = 1;
  *(undefined4 *)(iVar16 + 0x138) = 0x1e;
  *(undefined4 *)(iVar16 + 0x13c) = 0xffffffec;
  *(undefined4 *)(iVar16 + 0x17c) = 0x3dcccccd;
  *(undefined8 *)(iVar16 + 0x140) = uVar2;
  *(undefined8 *)(iVar16 + 0x148) = uVar3;
  *(undefined4 *)(iVar16 + 0x95c) = 0x10;
  *(undefined4 *)(iVar16 + 0x284) = 400;
  *(undefined4 *)(iVar16 + 0x288) = 4000;
  *(undefined4 *)(iVar16 + 0x150) = 10000;
  *(undefined4 *)(iVar16 + 0x154) = 1;
  *(undefined4 *)(iVar16 + 0x158) = 0;
  *(undefined4 *)(iVar16 + 0x15c) = 0x1010001;
  *(undefined8 *)(iVar16 + 0xaa4) = uVar10;
  *(undefined8 *)(iVar16 + 0xaac) = uVar11;
  *(undefined4 *)(iVar16 + 0xab4) = 0xe7;
  *(undefined2 *)(iVar16 + 0x9f8) = 0x101;
  *(undefined1 *)(iVar16 + 0xb2c) = 1;
  *(undefined4 *)(iVar16 + 0xabc) = 0x137;
  *(undefined4 *)(iVar16 + 0xab8) = 1;
  *(undefined8 *)(iVar16 + 0x9d8) = uVar4;
  *(undefined8 *)(iVar16 + 0x9e0) = uVar5;
  *(undefined8 *)(iVar16 + 0x9e8) = uVar8;
  *(undefined8 *)(iVar16 + 0x9f0) = uVar9;
  *(undefined8 *)(iVar16 + 0xac8) = uVar6;
  *(undefined8 *)(iVar16 + 0xad0) = uVar7;
  *(undefined4 *)(iVar16 + 0xadc) = 1;
  iVar17 = DAT_00060348;
  *(undefined4 *)(iVar16 + 0xae0) = 2;
  *(undefined4 *)(iVar16 + 0xaf0) = 2;
  *(int *)(iVar16 + 0xb04) = iVar17 + 0x601e4;
  *(int *)(iVar16 + 0xb10) = DAT_0006034c + 0x601f4;
  iVar17 = DAT_00060350 + 0x601fc;
  *(int *)(iVar16 + 0xb14) = iVar17;
  *(int *)(iVar16 + 0xb28) = iVar17;
  *(int *)(iVar16 + 0xb1c) = DAT_00060354 + 0x60208;
  *(undefined4 *)(iVar16 + 0x9fc) = 0xc;
  *(ulonglong *)(iVar16 + 0xaf4) = in_d16 & 0xffff0000ffff0000 | (ulonglong)uVar18 & 0xffff;
  *(ulonglong *)(iVar16 + 0xafc) = in_d17 & 0xffff0000ffff0000 | (ulonglong)uVar19 & 0xffff;
  *(undefined4 *)(iVar16 + 0xa14) = 0xe;
  *(undefined4 *)(iVar16 + 0xa04) = 10;
  *(undefined4 *)(iVar16 + 0xa08) = 3;
  *(undefined4 *)(iVar16 + 0xa1c) = 0x13;
  *(undefined4 *)(iVar16 + 0xa24) = 4;
  *(undefined4 *)(iVar16 + 0xa28) = 0xd;
  *(undefined4 *)(iVar16 + 0xa30) = 0;
  *(undefined4 *)(iVar16 + 0xa3c) = 8;
  *(undefined4 *)(iVar16 + 0xa44) = 4;
  *(int *)(iVar16 + 0xa50) = DAT_00060358 + 0x6024a;
  *(int *)(iVar16 + 0xa58) = DAT_0006035c + 0x60252;
  *(int *)(iVar16 + 0xa5c) = DAT_00060360 + 0x6025a;
  *(int *)(iVar16 + 0xa68) = DAT_00060364 + 0x60262;
  *(int *)(iVar16 + 0xa70) = DAT_00060368 + 0x6026a;
  *(int *)(iVar16 + 0xa7c) = DAT_0006036c + 0x60272;
  *(int *)(iVar16 + 0xa80) = DAT_00060370 + 0x6027a;
  *(int *)(iVar16 + 0xa88) = DAT_00060374 + 0x60282;
  *(int *)(iVar16 + 0xa90) = DAT_00060378 + 0x6028a;
  *(int *)(iVar16 + 0xa98) = DAT_0006037c + 0x60292;
  return;
}


