/* Function: ExynosSensorS5K5E3Base   @   00057590 */
/* Signature: undefined __thiscall ExynosSensorS5K5E3Base(ExynosSensorS5K5E3Base * this) */

/* android::ExynosSensorS5K5E3Base::ExynosSensorS5K5E3Base() */

void __thiscall
android::ExynosSensorS5K5E3Base::ExynosSensorS5K5E3Base(ExynosSensorS5K5E3Base *this)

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
  uint uVar13;
  int iVar14;
  undefined4 extraout_s0;
  undefined4 extraout_s1;
  
  iVar12 = ExynosSensorInfoBase::ExynosSensorInfoBase((ExynosSensorInfoBase *)this);
  uVar11 = DAT_000577e0;
  uVar3 = DAT_000577d8;
  uVar2 = DAT_000577d0;
  uVar10 = DAT_000577c8;
  uVar9 = DAT_000577c0;
  uVar8 = DAT_000577b8;
  uVar7 = DAT_000577b0;
  uVar6 = DAT_00057798;
  uVar5 = DAT_00057790;
  uVar1 = DAT_00057768;
  iVar14 = DAT_000577e4 + 0x575a8;
  uVar13 = DAT_000577e8 + 0x575b2;
  *(undefined8 *)(iVar12 + 0x2c) = DAT_00057760;
  *(undefined8 *)(iVar12 + 0x34) = uVar1;
  *(undefined8 *)(iVar12 + 0x1c) = uVar2;
  *(undefined8 *)(iVar12 + 0x24) = uVar3;
  uVar2 = DAT_00057778;
  uVar1 = DAT_00057770;
  *(undefined4 *)(iVar12 + 0x3c) = 0x10;
  *(undefined4 *)(iVar12 + 0x40) = 0xc;
  uVar4 = DAT_00057788;
  uVar3 = DAT_00057780;
  *(undefined8 *)(iVar12 + 0x54) = uVar1;
  *(undefined8 *)(iVar12 + 0x5c) = uVar2;
  *(undefined4 *)(iVar12 + 100) = 0xb9;
  *(undefined4 *)(iVar12 + 0x68) = 100;
  uVar2 = DAT_000577a8;
  uVar1 = DAT_000577a0;
  *(undefined8 *)(iVar12 + 0x6c) = uVar9;
  *(undefined8 *)(iVar12 + 0x74) = uVar10;
  *(undefined8 *)(iVar12 + 0x94) = uVar3;
  *(undefined8 *)(iVar12 + 0x9c) = uVar4;
  *(undefined4 *)(iVar12 + 0x7c) = 0x42433333;
  *(undefined2 *)(iVar12 + 0x1f0) = 1;
  *(undefined1 *)(iVar12 + 0xd0) = 1;
  *(undefined4 *)(iVar12 + 0x80) = 0x4269999a;
  *(undefined4 *)(iVar12 + 0x84) = 0x42433333;
  *(undefined4 *)(iVar12 + 0x17c) = 0x1b;
  *(undefined4 *)(iVar12 + 0x90) = 0x421d999a;
  *(undefined4 *)(iVar12 + 0xa4) = 1;
  *(undefined4 *)(iVar12 + 0xa8) = 0x1e;
  *(undefined4 *)(iVar12 + 0xac) = 0xffffffec;
  *(undefined4 *)(iVar12 + 0xb0) = 0x14;
  *(undefined4 *)(iVar12 + 0xec) = 0x3dcccccd;
  *(undefined4 *)(iVar12 + 0x30c) = 0x10;
  *(undefined4 *)(iVar12 + 500) = 0x1f;
  *(undefined4 *)(iVar12 + 0x1f8) = 4000;
  *(undefined4 *)(iVar12 + 0xc4) = 1;
  *(undefined4 *)(iVar12 + 200) = 0;
  *(undefined4 *)(iVar12 + 0xcc) = 0x1010001;
  *(undefined2 *)(iVar12 + 0x3a8) = 1;
  *(undefined1 *)(iVar12 + 0x4dc) = 1;
  *(undefined8 *)(iVar12 + 0x45c) = uVar7;
  *(undefined8 *)(iVar12 + 0x464) = uVar8;
  *(undefined4 *)(iVar12 + 0x454) = 0xf;
  *(undefined4 *)(iVar12 + 0x458) = 1;
  *(undefined4 *)(iVar12 + 0x46c) = 0x37;
  *(undefined8 *)(iVar12 + 0x388) = uVar5;
  *(undefined8 *)(iVar12 + 0x390) = uVar6;
  *(undefined8 *)(iVar12 + 0x398) = uVar1;
  *(undefined8 *)(iVar12 + 0x3a0) = uVar2;
  *(undefined4 *)(iVar12 + 0x478) = 7;
  *(undefined4 *)(iVar12 + 0x47c) = 7;
  *(undefined4 *)(iVar12 + 0x480) = 7;
  *(undefined4 *)(iVar12 + 0x48c) = 0;
  *(undefined4 *)(iVar12 + 0x490) = 0;
  *(int *)(iVar12 + 0x4b8) = iVar14;
  *(undefined4 *)(iVar12 + 0x4c0) = 0;
  *(undefined4 *)(iVar12 + 0x4c4) = 0;
  *(undefined4 *)(iVar12 + 0x3b0) = 10;
  *(undefined4 *)(iVar12 + 0x3bc) = 0xd;
  *(ulonglong *)(iVar12 + 0x4a4) =
       CONCAT44(extraout_s1,extraout_s0) & 0xffff0000ffff0000 | (ulonglong)uVar13 & 0xffff;
  *(ulonglong *)(iVar12 + 0x4ac) = CONCAT44(uVar11,iVar14);
  *(undefined4 *)(iVar12 + 0x3c8) = 0xe;
  *(undefined4 *)(iVar12 + 0x3d0) = 0x10;
  *(undefined4 *)(iVar12 + 0x3d4) = 5;
  *(undefined4 *)(iVar12 + 0x3dc) = 0xb;
  *(undefined4 *)(iVar12 + 0x3e4) = 1;
  *(undefined4 *)(iVar12 + 0x3f0) = 7;
  *(undefined4 *)(iVar12 + 0x3f8) = 8;
  *(int *)(iVar12 + 0x404) = DAT_000577f0 + 0x57718;
  *(int *)(iVar12 + 0x410) = DAT_000577f4 + 0x57720;
  *(int *)(iVar12 + 0x41c) = DAT_000577f8 + 0x57728;
  *(int *)(iVar12 + 0x424) = DAT_000577fc + 0x57730;
  *(int *)(iVar12 + 0x42c) = DAT_00057800 + 0x57738;
  *(int *)(iVar12 + 0x434) = DAT_00057804 + 0x57740;
  *(int *)(iVar12 + 0x43c) = DAT_00057808 + 0x57748;
  *(int *)(iVar12 + 0x444) = DAT_0005780c + 0x57750;
  *(int *)(iVar12 + 0x44c) = DAT_00057810 + 0x57758;
  return;
}


