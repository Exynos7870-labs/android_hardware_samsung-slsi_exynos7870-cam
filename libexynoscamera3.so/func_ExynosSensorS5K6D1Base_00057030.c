/* Function: ExynosSensorS5K6D1Base   @   00057030 */
/* Signature: undefined __thiscall ExynosSensorS5K6D1Base(ExynosSensorS5K6D1Base * this) */

/* android::ExynosSensorS5K6D1Base::ExynosSensorS5K6D1Base() */

void __thiscall
android::ExynosSensorS5K6D1Base::ExynosSensorS5K6D1Base(ExynosSensorS5K6D1Base *this)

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
  uVar11 = DAT_00057288;
  uVar3 = DAT_00057280;
  uVar2 = DAT_00057278;
  uVar10 = DAT_00057270;
  uVar9 = DAT_00057268;
  uVar8 = DAT_00057260;
  uVar7 = DAT_00057258;
  uVar6 = DAT_00057240;
  uVar5 = DAT_00057238;
  uVar1 = DAT_00057210;
  iVar15 = DAT_0005728c + 0x57048;
  uVar14 = DAT_00057290 + 0x57052;
  *(undefined8 *)(iVar13 + 0x2c) = DAT_00057208;
  *(undefined8 *)(iVar13 + 0x34) = uVar1;
  *(undefined8 *)(iVar13 + 0x1c) = uVar2;
  *(undefined8 *)(iVar13 + 0x24) = uVar3;
  uVar4 = DAT_00057230;
  uVar3 = DAT_00057228;
  uVar2 = DAT_00057220;
  uVar1 = DAT_00057218;
  *(undefined4 *)(iVar13 + 0x3c) = 0x10;
  *(undefined4 *)(iVar13 + 0x40) = 0x10;
  *(undefined8 *)(iVar13 + 0x54) = uVar1;
  *(undefined8 *)(iVar13 + 0x5c) = uVar2;
  *(undefined4 *)(iVar13 + 100) = 0xa0;
  *(undefined4 *)(iVar13 + 0x68) = 100;
  uVar2 = DAT_00057250;
  uVar1 = DAT_00057248;
  *(undefined8 *)(iVar13 + 0x6c) = uVar9;
  *(undefined8 *)(iVar13 + 0x74) = uVar10;
  *(undefined8 *)(iVar13 + 0x94) = uVar3;
  *(undefined8 *)(iVar13 + 0x9c) = uVar4;
  *(undefined4 *)(iVar13 + 0x7c) = 0x42826666;
  *(undefined2 *)(iVar13 + 0x1f0) = 0;
  *(undefined2 *)(iVar13 + 0xcc) = 1;
  *(undefined4 *)(iVar13 + 0x80) = 0x4295999a;
  *(undefined4 *)(iVar13 + 0x84) = 0x42826666;
  *(undefined4 *)(iVar13 + 0x17c) = 0x16;
  *(undefined4 *)(iVar13 + 0x90) = 0x421d999a;
  *(undefined4 *)(iVar13 + 0xa4) = 1;
  *(undefined4 *)(iVar13 + 0xa8) = 0x1e;
  *(undefined4 *)(iVar13 + 0xac) = 0xfffffffc;
  *(undefined4 *)(iVar13 + 0xb0) = 4;
  *(undefined4 *)(iVar13 + 0xec) = 0x3f000000;
  *(undefined4 *)(iVar13 + 0x30c) = 0x10;
  *(undefined4 *)(iVar13 + 0xc4) = 1;
  *(undefined4 *)(iVar13 + 200) = 0;
  *(undefined4 *)(iVar13 + 500) = 0x1f;
  *(undefined4 *)(iVar13 + 0x1f8) = 4000;
  *(undefined4 *)(iVar13 + 0xce) = 0x1010101;
  *(undefined8 *)(iVar13 + 0x454) = uVar7;
  *(undefined8 *)(iVar13 + 0x45c) = uVar8;
  *(undefined2 *)(iVar13 + 0x3a8) = 1;
  *(undefined1 *)(iVar13 + 0x4dc) = 1;
  *(undefined4 *)(iVar13 + 0x464) = 10;
  *(undefined4 *)(iVar13 + 0x468) = 0x7fff;
  *(undefined4 *)(iVar13 + 0x46c) = 0x37;
  *(undefined8 *)(iVar13 + 0x388) = uVar5;
  *(undefined8 *)(iVar13 + 0x390) = uVar6;
  *(undefined8 *)(iVar13 + 0x398) = uVar1;
  *(undefined8 *)(iVar13 + 0x3a0) = uVar2;
  *(undefined4 *)(iVar13 + 0x478) = 7;
  *(undefined4 *)(iVar13 + 0x47c) = 3;
  *(undefined4 *)(iVar13 + 0x480) = 7;
  iVar12 = DAT_00057298;
  *(undefined4 *)(iVar13 + 0x48c) = 0;
  *(undefined4 *)(iVar13 + 0x490) = 0;
  *(int *)(iVar13 + 0x4b4) = iVar12 + 0x57174;
  *(int *)(iVar13 + 0x4b8) = DAT_0005729c + 0x57180;
  *(undefined4 *)(iVar13 + 0x4c0) = 0;
  *(undefined4 *)(iVar13 + 0x4c4) = 0;
  *(undefined4 *)(iVar13 + 0x3b0) = 10;
  *(undefined4 *)(iVar13 + 0x3bc) = 8;
  *(ulonglong *)(iVar13 + 0x4a4) =
       CONCAT44(extraout_s1,extraout_s0) & 0xffff0000ffff0000 | (ulonglong)uVar14 & 0xffff;
  *(ulonglong *)(iVar13 + 0x4ac) = CONCAT44(uVar11,iVar15);
  *(undefined4 *)(iVar13 + 0x3c8) = 0xe;
  *(undefined4 *)(iVar13 + 0x3d0) = 0xe;
  *(undefined4 *)(iVar13 + 0x3d4) = 5;
  *(undefined4 *)(iVar13 + 0x3dc) = 0xb;
  *(undefined4 *)(iVar13 + 0x3e4) = 0;
  *(undefined4 *)(iVar13 + 0x3f0) = 9;
  iVar12 = DAT_000572a0;
  *(undefined4 *)(iVar13 + 0x3f8) = 5;
  *(int *)(iVar13 + 0x404) = iVar12 + 0x571c2;
  *(int *)(iVar13 + 0x410) = DAT_000572a4 + 0x571ca;
  *(int *)(iVar13 + 0x41c) = DAT_000572a8 + 0x571d2;
  *(int *)(iVar13 + 0x424) = DAT_000572ac + 0x571da;
  *(int *)(iVar13 + 0x42c) = DAT_000572b0 + 0x571e2;
  *(int *)(iVar13 + 0x434) = DAT_000572b4 + 0x571ea;
  *(int *)(iVar13 + 0x43c) = DAT_000572b8 + 0x571f2;
  *(int *)(iVar13 + 0x444) = DAT_000572bc + 0x571fa;
  *(int *)(iVar13 + 0x44c) = DAT_000572c0 + 0x57202;
  return;
}


