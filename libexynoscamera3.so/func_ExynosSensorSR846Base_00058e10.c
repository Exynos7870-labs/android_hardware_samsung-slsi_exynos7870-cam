/* Function: ExynosSensorSR846Base   @   00058e10 */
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
  uVar5 = DAT_00059068;
  uVar2 = DAT_00059060;
  uVar10 = DAT_00059058;
  uVar9 = DAT_00059050;
  uVar4 = DAT_00059018;
  uVar3 = DAT_00059010;
  uVar1 = DAT_00058ff8;
  *(undefined8 *)(iVar15 + 0x2c) = DAT_00058ff0;
  *(undefined8 *)(iVar15 + 0x34) = uVar1;
  *(undefined8 *)(iVar15 + 0x1c) = uVar2;
  *(undefined8 *)(iVar15 + 0x24) = uVar5;
  uVar2 = DAT_00059008;
  uVar1 = DAT_00059000;
  *(undefined4 *)(iVar15 + 0x3c) = 0x10;
  *(undefined4 *)(iVar15 + 0x40) = 10;
  uVar6 = DAT_00059028;
  uVar5 = DAT_00059020;
  *(undefined8 *)(iVar15 + 0x54) = uVar1;
  *(undefined8 *)(iVar15 + 0x5c) = uVar2;
  *(undefined4 *)(iVar15 + 100) = 0xfa;
  *(undefined4 *)(iVar15 + 0x68) = 100;
  uVar8 = DAT_00059048;
  uVar7 = DAT_00059040;
  *(undefined8 *)(iVar15 + 0x6c) = uVar9;
  *(undefined8 *)(iVar15 + 0x74) = uVar10;
  *(undefined8 *)(iVar15 + 0x94) = uVar3;
  *(undefined8 *)(iVar15 + 0x9c) = uVar4;
  *(undefined4 *)(iVar15 + 0x7c) = 0x42880000;
  *(undefined2 *)(iVar15 + 0x1f0) = 1;
  *(undefined4 *)(iVar15 + 0x80) = 0x42900000;
  *(undefined4 *)(iVar15 + 0x84) = 0x42860000;
  *(undefined4 *)(iVar15 + 0x17c) = 0x18;
  iVar12 = DAT_00059074;
  *(undefined4 *)(iVar15 + 0x90) = 0x42640000;
  *(undefined4 *)(iVar15 + 0xa4) = 1;
  *(undefined4 *)(iVar15 + 0xa8) = 0x1e;
  iVar13 = DAT_00059078;
  uVar11 = DAT_00059070;
  uVar2 = DAT_00059038;
  uVar1 = DAT_00059030;
  *(undefined4 *)(iVar15 + 0xac) = 0xffffffec;
  *(undefined4 *)(iVar15 + 0xb0) = 0x14;
  *(undefined4 *)(iVar15 + 0xec) = 0x3dcccccd;
  *(undefined4 *)(iVar15 + 0x30c) = 0x10;
  *(undefined4 *)(iVar15 + 500) = 0x1f;
  *(undefined4 *)(iVar15 + 0x1f8) = 4000;
  *(undefined4 *)(iVar15 + 0xc4) = 1;
  *(undefined4 *)(iVar15 + 200) = 0;
  *(undefined4 *)(iVar15 + 0xcc) = 0x1010001;
  *(undefined4 *)(iVar15 + 0x454) = 0xf;
  *(undefined4 *)(iVar15 + 0x458) = 1;
  *(undefined4 *)(iVar15 + 0x45c) = 0x17;
  *(undefined2 *)(iVar15 + 0x3a8) = 1;
  *(undefined8 *)(iVar15 + 0x388) = uVar7;
  *(undefined8 *)(iVar15 + 0x390) = uVar8;
  *(undefined8 *)(iVar15 + 0x460) = uVar5;
  *(undefined8 *)(iVar15 + 0x468) = uVar6;
  *(undefined8 *)(iVar15 + 0x398) = uVar1;
  *(undefined8 *)(iVar15 + 0x3a0) = uVar2;
  *(undefined4 *)(iVar15 + 0x478) = 7;
  *(undefined4 *)(iVar15 + 0x47c) = 7;
  *(undefined4 *)(iVar15 + 0x480) = 7;
  *(undefined4 *)(iVar15 + 0x484) = 0;
  *(undefined4 *)(iVar15 + 0x48c) = 0;
  *(undefined4 *)(iVar15 + 0x490) = 3;
  *(undefined4 *)(iVar15 + 0x4a0) = 3;
  iVar14 = DAT_00059080;
  *(uint *)(iVar15 + 0x4b4) = iVar13 + 0x58edaU;
  *(int *)(iVar15 + 0x4b8) = iVar12 + 0x58ebe;
  *(undefined4 *)(iVar15 + 0x4cc) = 0;
  *(undefined4 *)(iVar15 + 0x4c0) = 0;
  *(int *)(iVar15 + 0x4c4) = iVar14 + 0x58f5c;
  *(int *)(iVar15 + 0x4d8) = iVar14 + 0x58f5c;
  *(ulonglong *)(iVar15 + 0x4a4) =
       CONCAT44(extraout_s1,extraout_s0) & 0xffff0000ffff0000 |
       (ulonglong)(iVar13 + 0x58edaU) & 0xffff;
  *(ulonglong *)(iVar15 + 0x4ac) = CONCAT44(uVar11,iVar12 + 0x58ebe);
  *(undefined1 *)(iVar15 + 0x4dc) = 1;
  *(undefined4 *)(iVar15 + 0x3b0) = 0xb;
  *(undefined4 *)(iVar15 + 0x3bc) = 0xb;
  *(undefined4 *)(iVar15 + 0x3c8) = 0xb;
  *(undefined4 *)(iVar15 + 0x3d0) = 0xb;
  *(undefined4 *)(iVar15 + 0x3d4) = 4;
  *(undefined4 *)(iVar15 + 0x3dc) = 0xc;
  *(undefined4 *)(iVar15 + 0x3e4) = 0;
  *(undefined4 *)(iVar15 + 0x3f0) = 6;
  *(undefined4 *)(iVar15 + 0x3f8) = 5;
  *(int *)(iVar15 + 0x404) = DAT_00059084 + 0x58faa;
  *(int *)(iVar15 + 0x410) = DAT_00059088 + 0x58fb2;
  *(int *)(iVar15 + 0x41c) = DAT_0005908c + 0x58fba;
  *(int *)(iVar15 + 0x424) = DAT_00059090 + 0x58fc2;
  *(int *)(iVar15 + 0x42c) = DAT_00059094 + 0x58fca;
  *(int *)(iVar15 + 0x434) = DAT_00059098 + 0x58fd2;
  *(int *)(iVar15 + 0x43c) = DAT_0005909c + 0x58fda;
  *(int *)(iVar15 + 0x44c) = DAT_000590a0 + 0x58fe2;
  *(int *)(iVar15 + 0x444) = DAT_000590a4 + 0x58fea;
  return;
}


