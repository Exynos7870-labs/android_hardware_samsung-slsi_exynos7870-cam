/* Function: ExynosSensorSR846Base   @   000611a0 */
/* Signature: undefined __thiscall ExynosSensorSR846Base(ExynosSensorSR846Base * this) */

/* android::ExynosSensorSR846Base::ExynosSensorSR846Base() */

void __thiscall android::ExynosSensorSR846Base::ExynosSensorSR846Base(ExynosSensorSR846Base *this)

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
  
  iVar15 = ExynosSensorInfoBase::ExynosSensorInfoBase((ExynosSensorInfoBase *)this);
  uVar5 = DAT_00061400;
  uVar2 = DAT_000613f8;
  uVar10 = DAT_000613f0;
  uVar9 = DAT_000613e8;
  uVar4 = DAT_000613b0;
  uVar3 = DAT_000613a8;
  uVar1 = DAT_00061390;
  *(undefined8 *)(iVar15 + 0xbc) = DAT_00061388;
  *(undefined8 *)(iVar15 + 0xc4) = uVar1;
  *(undefined8 *)(iVar15 + 0xac) = uVar2;
  *(undefined8 *)(iVar15 + 0xb4) = uVar5;
  uVar2 = DAT_000613a0;
  uVar1 = DAT_00061398;
  *(undefined4 *)(iVar15 + 0xcc) = 0x10;
  *(undefined4 *)(iVar15 + 0xd0) = 10;
  uVar6 = DAT_000613c0;
  uVar5 = DAT_000613b8;
  *(undefined8 *)(iVar15 + 0xe4) = uVar1;
  *(undefined8 *)(iVar15 + 0xec) = uVar2;
  *(undefined4 *)(iVar15 + 0xf4) = 0xfa;
  *(undefined4 *)(iVar15 + 0xf8) = 100;
  uVar8 = DAT_000613e0;
  uVar7 = DAT_000613d8;
  *(undefined8 *)(iVar15 + 0xfc) = uVar9;
  *(undefined8 *)(iVar15 + 0x104) = uVar10;
  *(undefined8 *)(iVar15 + 0x124) = uVar3;
  *(undefined8 *)(iVar15 + 300) = uVar4;
  *(undefined4 *)(iVar15 + 0x10c) = 0x42880000;
  *(undefined2 *)(iVar15 + 0x280) = 1;
  *(undefined4 *)(iVar15 + 0x110) = 0x42900000;
  *(undefined4 *)(iVar15 + 0x114) = 0x42860000;
  *(undefined4 *)(iVar15 + 0x20c) = 0x18;
  iVar12 = DAT_0006140c;
  *(undefined4 *)(iVar15 + 0x120) = 0x42640000;
  *(undefined4 *)(iVar15 + 0x134) = 1;
  *(undefined4 *)(iVar15 + 0x138) = 0x1e;
  iVar13 = DAT_00061410;
  uVar11 = DAT_00061408;
  uVar2 = DAT_000613d0;
  uVar1 = DAT_000613c8;
  *(undefined4 *)(iVar15 + 0x13c) = 0xffffffec;
  *(undefined4 *)(iVar15 + 0x140) = 0x14;
  *(undefined4 *)(iVar15 + 0x17c) = 0x3dcccccd;
  *(undefined4 *)(iVar15 + 0x95c) = 0x10;
  *(undefined4 *)(iVar15 + 0x284) = 400;
  *(undefined4 *)(iVar15 + 0x288) = 4000;
  *(undefined4 *)(iVar15 + 0x154) = 1;
  *(undefined4 *)(iVar15 + 0x158) = 0;
  *(undefined4 *)(iVar15 + 0x15c) = 0x1010001;
  *(undefined4 *)(iVar15 + 0xaa4) = 0xf;
  *(undefined4 *)(iVar15 + 0xaa8) = 1;
  *(undefined4 *)(iVar15 + 0xaac) = 0x17;
  *(undefined2 *)(iVar15 + 0x9f8) = 1;
  *(undefined8 *)(iVar15 + 0x9d8) = uVar7;
  *(undefined8 *)(iVar15 + 0x9e0) = uVar8;
  *(undefined8 *)(iVar15 + 0xab0) = uVar5;
  *(undefined8 *)(iVar15 + 0xab8) = uVar6;
  *(undefined8 *)(iVar15 + 0x9e8) = uVar1;
  *(undefined8 *)(iVar15 + 0x9f0) = uVar2;
  *(undefined4 *)(iVar15 + 0xac8) = 7;
  *(undefined4 *)(iVar15 + 0xacc) = 7;
  *(undefined4 *)(iVar15 + 0xad0) = 7;
  *(undefined4 *)(iVar15 + 0xad4) = 0;
  *(undefined4 *)(iVar15 + 0xadc) = 0;
  *(undefined4 *)(iVar15 + 0xae0) = 3;
  *(undefined4 *)(iVar15 + 0xaf0) = 3;
  iVar14 = DAT_00061418;
  *(uint *)(iVar15 + 0xb04) = iVar13 + 0x6126aU;
  *(int *)(iVar15 + 0xb08) = iVar12 + 0x6124e;
  *(undefined4 *)(iVar15 + 0xb1c) = 0;
  *(undefined4 *)(iVar15 + 0xb10) = 0;
  *(int *)(iVar15 + 0xb14) = iVar14 + 0x612ee;
  *(int *)(iVar15 + 0xb28) = iVar14 + 0x612ee;
  *(ulonglong *)(iVar15 + 0xaf4) =
       CONCAT44(extraout_s1,extraout_s0) & 0xffff0000ffff0000 |
       (ulonglong)(iVar13 + 0x6126aU) & 0xffff;
  *(ulonglong *)(iVar15 + 0xafc) = CONCAT44(uVar11,iVar12 + 0x6124e);
  *(undefined1 *)(iVar15 + 0xb2c) = 1;
  *(undefined4 *)(iVar15 + 0xa00) = 0xb;
  *(undefined4 *)(iVar15 + 0xa0c) = 0xb;
  *(undefined4 *)(iVar15 + 0xa18) = 0xb;
  *(undefined4 *)(iVar15 + 0xa20) = 0xb;
  *(undefined4 *)(iVar15 + 0xa24) = 4;
  *(undefined4 *)(iVar15 + 0xa2c) = 0xc;
  *(undefined4 *)(iVar15 + 0xa34) = 0;
  *(undefined4 *)(iVar15 + 0xa40) = 6;
  *(undefined4 *)(iVar15 + 0xa48) = 5;
  *(int *)(iVar15 + 0xa54) = DAT_0006141c + 0x61340;
  *(int *)(iVar15 + 0xa60) = DAT_00061420 + 0x61348;
  *(int *)(iVar15 + 0xa6c) = DAT_00061424 + 0x61350;
  *(int *)(iVar15 + 0xa74) = DAT_00061428 + 0x61358;
  *(int *)(iVar15 + 0xa7c) = DAT_0006142c + 0x61360;
  *(int *)(iVar15 + 0xa84) = DAT_00061430 + 0x61368;
  *(int *)(iVar15 + 0xa8c) = DAT_00061434 + 0x61370;
  *(int *)(iVar15 + 0xa9c) = DAT_00061438 + 0x61378;
  *(int *)(iVar15 + 0xa94) = DAT_0006143c + 0x61380;
  return;
}


