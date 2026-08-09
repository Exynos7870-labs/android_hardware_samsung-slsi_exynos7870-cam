/* Function: ExynosSensorIMX258Base   @   00060380 */
/* Signature: undefined __thiscall ExynosSensorIMX258Base(ExynosSensorIMX258Base * this) */

/* android::ExynosSensorIMX258Base::ExynosSensorIMX258Base() */

void __thiscall
android::ExynosSensorIMX258Base::ExynosSensorIMX258Base(ExynosSensorIMX258Base *this)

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
  int iVar14;
  int iVar15;
  undefined4 extraout_s0;
  undefined4 extraout_s1;
  
  iVar13 = ExynosSensorInfoBase::ExynosSensorInfoBase((ExynosSensorInfoBase *)this);
  iVar12 = DAT_000605b8;
  uVar3 = DAT_000605a8;
  uVar2 = DAT_000605a0;
  uVar10 = DAT_00060598;
  uVar9 = DAT_00060590;
  uVar8 = DAT_00060588;
  uVar7 = DAT_00060580;
  uVar6 = DAT_00060578;
  uVar5 = DAT_00060570;
  uVar1 = DAT_00060548;
  iVar15 = DAT_000605b4 + 0x6039a;
  *(undefined8 *)(iVar13 + 0xbc) = DAT_00060540;
  *(undefined8 *)(iVar13 + 0xc4) = uVar1;
  *(undefined8 *)(iVar13 + 0xac) = uVar2;
  *(undefined8 *)(iVar13 + 0xb4) = uVar3;
  uVar11 = DAT_000605b0;
  uVar4 = DAT_00060568;
  uVar3 = DAT_00060560;
  uVar2 = DAT_00060558;
  uVar1 = DAT_00060550;
  *(undefined4 *)(iVar13 + 0xcc) = 0x10;
  *(undefined4 *)(iVar13 + 0xd0) = 10;
  *(undefined8 *)(iVar13 + 0xe4) = uVar1;
  *(undefined8 *)(iVar13 + 0xec) = uVar2;
  *(undefined4 *)(iVar13 + 0xf4) = 0x168;
  *(undefined4 *)(iVar13 + 0xf8) = 100;
  *(undefined8 *)(iVar13 + 0x124) = uVar9;
  *(undefined8 *)(iVar13 + 300) = uVar10;
  *(undefined8 *)(iVar13 + 0xfc) = uVar3;
  *(undefined8 *)(iVar13 + 0x104) = uVar4;
  *(undefined4 *)(iVar13 + 0x10c) = 0x42433333;
  *(undefined2 *)(iVar13 + 0x280) = 1;
  *(undefined4 *)(iVar13 + 0x110) = 0x4269999a;
  *(undefined4 *)(iVar13 + 0x114) = 0x42433333;
  *(undefined4 *)(iVar13 + 0x20c) = 0x1b;
  *(undefined4 *)(iVar13 + 0x120) = 0x421d999a;
  *(undefined4 *)(iVar13 + 0x134) = 1;
  *(undefined4 *)(iVar13 + 0x138) = 0x1e;
  *(undefined4 *)(iVar13 + 0x13c) = 0xffffffec;
  *(undefined4 *)(iVar13 + 0x140) = 0x14;
  *(undefined4 *)(iVar13 + 0x17c) = 0x3dcccccd;
  *(undefined4 *)(iVar13 + 0x95c) = 0x10;
  *(undefined4 *)(iVar13 + 0x284) = 400;
  *(undefined4 *)(iVar13 + 0x288) = 4000;
  *(undefined4 *)(iVar13 + 0x154) = 2;
  *(undefined4 *)(iVar13 + 0x158) = 0;
  *(undefined4 *)(iVar13 + 0x15c) = 0x1010001;
  *(undefined4 *)(iVar13 + 0xaa4) = 0xf;
  *(undefined4 *)(iVar13 + 0xaa8) = 1;
  *(undefined4 *)(iVar13 + 0xaac) = 0x2137;
  *(undefined1 *)(iVar13 + 0x9f9) = 0;
  *(undefined1 *)(iVar13 + 0xb2c) = 1;
  *(undefined8 *)(iVar13 + 0xab0) = uVar7;
  *(undefined8 *)(iVar13 + 0xab8) = uVar8;
  *(int *)(iVar13 + 0xb1c) = DAT_000605c0 + 0x6049e;
  *(undefined8 *)(iVar13 + 0xac8) = uVar5;
  *(undefined8 *)(iVar13 + 0xad0) = uVar6;
  *(undefined4 *)(iVar13 + 0xadc) = 2;
  *(undefined4 *)(iVar13 + 0xae0) = 2;
  iVar14 = DAT_000605c4 + 0x604b8;
  *(int *)(iVar13 + 0xb0c) = iVar14;
  *(int *)(iVar13 + 0xb14) = iVar14;
  *(undefined4 *)(iVar13 + 0x9fc) = 10;
  *(undefined4 *)(iVar13 + 0xa04) = 0xe;
  *(undefined4 *)(iVar13 + 0xa14) = 10;
  *(undefined4 *)(iVar13 + 0xa1c) = 0xe;
  *(undefined4 *)(iVar13 + 0xa24) = 5;
  *(undefined4 *)(iVar13 + 0xa28) = 0xb;
  *(undefined4 *)(iVar13 + 0xa30) = 1;
  *(undefined4 *)(iVar13 + 0xa3c) = 7;
  *(undefined4 *)(iVar13 + 0xa44) = 6;
  *(ulonglong *)(iVar13 + 0xaf4) =
       CONCAT44(extraout_s1,extraout_s0) & 0xffff0000ffff0000 |
       (ulonglong)(iVar12 + 0x603bc) & 0xffff;
  *(ulonglong *)(iVar13 + 0xafc) = CONCAT44(uVar11,iVar15);
  *(int *)(iVar13 + 0xa58) = DAT_000605c8 + 0x604f8;
  *(int *)(iVar13 + 0xa50) = DAT_000605cc + 0x60500;
  *(int *)(iVar13 + 0xa68) = DAT_000605d0 + 0x60508;
  *(int *)(iVar13 + 0xa70) = DAT_000605d4 + 0x60510;
  *(int *)(iVar13 + 0xa7c) = DAT_000605d8 + 0x60518;
  *(int *)(iVar13 + 0xa80) = DAT_000605dc + 0x60520;
  *(int *)(iVar13 + 0xa88) = DAT_000605e0 + 0x60528;
  *(int *)(iVar13 + 0xa90) = DAT_000605e4 + 0x60530;
  *(int *)(iVar13 + 0xa98) = DAT_000605e8 + 0x60538;
  return;
}


