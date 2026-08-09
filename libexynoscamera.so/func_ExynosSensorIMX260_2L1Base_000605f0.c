/* Function: ExynosSensorIMX260_2L1Base   @   000605f0 */
/* Signature: undefined __thiscall ExynosSensorIMX260_2L1Base(ExynosSensorIMX260_2L1Base * this) */

/* android::ExynosSensorIMX260_2L1Base::ExynosSensorIMX260_2L1Base() */

void __thiscall
android::ExynosSensorIMX260_2L1Base::ExynosSensorIMX260_2L1Base(ExynosSensorIMX260_2L1Base *this)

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
  int iVar13;
  int iVar14;
  uint uVar15;
  int iVar16;
  uint uVar17;
  ulonglong in_d16;
  ulonglong in_d17;
  
  iVar14 = ExynosSensorInfoBase::ExynosSensorInfoBase((ExynosSensorInfoBase *)this);
  uVar8 = DAT_000608b0;
  uVar7 = DAT_000608a8;
  uVar9 = DAT_000608a0;
  uVar6 = DAT_00060898;
  uVar12 = DAT_00060890;
  uVar11 = DAT_00060888;
  uVar5 = DAT_00060850;
  uVar4 = DAT_00060848;
  uVar2 = DAT_00060820;
  uVar1 = DAT_00060818;
  uVar17 = DAT_000608b8 + 0x60614;
  *(undefined8 *)(iVar14 + 0xbc) = DAT_00060818;
  *(undefined8 *)(iVar14 + 0xc4) = uVar2;
  *(undefined8 *)(iVar14 + 0xac) = uVar1;
  *(undefined8 *)(iVar14 + 0xb4) = uVar2;
  uVar3 = DAT_00060840;
  uVar2 = DAT_00060838;
  uVar15 = DAT_000608bc + 0x60648;
  *(undefined4 *)(iVar14 + 0xcc) = 0;
  *(undefined4 *)(iVar14 + 0xd0) = 0;
  *(undefined8 *)(iVar14 + 0xe4) = uVar7;
  *(undefined8 *)(iVar14 + 0xec) = uVar8;
  *(undefined4 *)(iVar14 + 0xf4) = 0x1a4;
  *(undefined4 *)(iVar14 + 0xf8) = 100;
  uVar8 = DAT_00060870;
  uVar7 = DAT_00060868;
  uVar1 = DAT_00060830;
  *(undefined8 *)(iVar14 + 0xfc) = DAT_00060828;
  *(undefined8 *)(iVar14 + 0x104) = uVar1;
  *(undefined8 *)(iVar14 + 0x124) = uVar6;
  *(undefined8 *)(iVar14 + 300) = uVar9;
  *(undefined4 *)(iVar14 + 0x10c) = 0x42740000;
  *(undefined2 *)(iVar14 + 0x280) = 1;
  *(undefined4 *)(iVar14 + 0x110) = 0x42820000;
  *(undefined4 *)(iVar14 + 0x114) = 0x42700000;
  uVar6 = DAT_00060860;
  uVar1 = DAT_00060858;
  *(undefined4 *)(iVar14 + 0x20c) = 0x1a;
  uVar10 = DAT_00060880;
  uVar9 = DAT_00060878;
  *(undefined4 *)(iVar14 + 0x120) = 0x42240000;
  *(undefined4 *)(iVar14 + 0x134) = 1;
  *(undefined4 *)(iVar14 + 0x138) = 0x1e;
  *(undefined4 *)(iVar14 + 0x13c) = 0xffffffec;
  *(undefined4 *)(iVar14 + 0x17c) = 0x3dcccccd;
  *(undefined8 *)(iVar14 + 0x140) = uVar2;
  *(undefined8 *)(iVar14 + 0x148) = uVar3;
  *(undefined4 *)(iVar14 + 0x95c) = 0x10;
  *(undefined4 *)(iVar14 + 0x284) = 400;
  *(undefined4 *)(iVar14 + 0x288) = 4000;
  *(undefined4 *)(iVar14 + 0x150) = 10000;
  *(undefined4 *)(iVar14 + 0x154) = 1;
  *(undefined4 *)(iVar14 + 0x158) = 0;
  *(undefined4 *)(iVar14 + 0x15c) = 0x1010001;
  *(undefined8 *)(iVar14 + 0xaa4) = uVar11;
  *(undefined8 *)(iVar14 + 0xaac) = uVar12;
  *(undefined4 *)(iVar14 + 0xab4) = 0xe7;
  *(undefined2 *)(iVar14 + 0x9f8) = 0x101;
  *(undefined1 *)(iVar14 + 0xb2c) = 1;
  *(undefined4 *)(iVar14 + 0xabc) = 0x137;
  *(undefined4 *)(iVar14 + 0xab8) = 1;
  *(undefined8 *)(iVar14 + 0x9d8) = uVar4;
  *(undefined8 *)(iVar14 + 0x9e0) = uVar5;
  *(undefined8 *)(iVar14 + 0x9e8) = uVar9;
  *(undefined8 *)(iVar14 + 0x9f0) = uVar10;
  *(undefined8 *)(iVar14 + 0xac8) = uVar1;
  *(undefined8 *)(iVar14 + 0xad0) = uVar6;
  *(undefined4 *)(iVar14 + 0xaf0) = 1;
  *(undefined8 *)(iVar14 + 0xadc) = uVar7;
  *(undefined8 *)(iVar14 + 0xae4) = uVar8;
  iVar13 = DAT_000608d4;
  *(int *)(iVar14 + 0xaf4) = DAT_000608c8 + 0x60756;
  *(int *)(iVar14 + 0xb04) = DAT_000608cc + 0x60760;
  iVar16 = DAT_000608d0 + 0x60768;
  *(int *)(iVar14 + 0xafc) = iVar16;
  *(int *)(iVar14 + 0xaf8) = iVar13 + 0x6075c;
  *(int *)(iVar14 + 0xb10) = iVar16;
  *(int *)(iVar14 + 0xb28) = DAT_000608d8 + 0x6077c;
  *(undefined4 *)(iVar14 + 0x9fc) = 0xf;
  *(ulonglong *)(iVar14 + 0xb14) = in_d16 & 0xffff0000ffff0000 | (ulonglong)uVar17 & 0xffff;
  *(ulonglong *)(iVar14 + 0xb1c) = in_d17 & 0xffff0000ffff0000 | (ulonglong)uVar15 & 0xffff;
  *(undefined4 *)(iVar14 + 0xa14) = 0x12;
  *(undefined4 *)(iVar14 + 0xa04) = 0xf;
  *(undefined4 *)(iVar14 + 0xa08) = 3;
  *(undefined4 *)(iVar14 + 0xa1c) = 0x15;
  *(undefined4 *)(iVar14 + 0xa24) = 4;
  *(undefined4 *)(iVar14 + 0xa28) = 0xe;
  *(undefined4 *)(iVar14 + 0xaec) = 7;
  *(undefined4 *)(iVar14 + 0xa30) = 3;
  *(undefined4 *)(iVar14 + 0xa3c) = 5;
  *(undefined4 *)(iVar14 + 0xa44) = 6;
  *(int *)(iVar14 + 0xa50) = DAT_000608dc + 0x607c4;
  *(int *)(iVar14 + 0xa58) = DAT_000608e0 + 0x607cc;
  *(int *)(iVar14 + 0xa5c) = DAT_000608e4 + 0x607d4;
  *(int *)(iVar14 + 0xa68) = DAT_000608e8 + 0x607dc;
  *(int *)(iVar14 + 0xa70) = DAT_000608ec + 0x607e4;
  *(int *)(iVar14 + 0xa7c) = DAT_000608f0 + 0x607ec;
  *(int *)(iVar14 + 0xa80) = DAT_000608f4 + 0x607f4;
  *(int *)(iVar14 + 0xb24) = DAT_000608f8 + 0x607fc;
  *(int *)(iVar14 + 0xa90) = DAT_000608fc + 0x60804;
  *(int *)(iVar14 + 0xa88) = DAT_00060900 + 0x6080c;
  *(int *)(iVar14 + 0xa98) = DAT_00060904 + 0x60814;
  return;
}


