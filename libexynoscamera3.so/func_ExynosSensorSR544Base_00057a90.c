/* Function: ExynosSensorSR544Base   @   00057a90 */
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
  uVar7 = DAT_00057cd8;
  uVar2 = DAT_00057cd0;
  uVar6 = DAT_00057cc8;
  uVar5 = DAT_00057cc0;
  uVar4 = DAT_00057c88;
  uVar3 = DAT_00057c80;
  uVar1 = DAT_00057c68;
  *(undefined8 *)(iVar12 + 0x2c) = DAT_00057c60;
  *(undefined8 *)(iVar12 + 0x34) = uVar1;
  *(undefined8 *)(iVar12 + 0x1c) = uVar2;
  *(undefined8 *)(iVar12 + 0x24) = uVar7;
  uVar2 = DAT_00057c78;
  uVar1 = DAT_00057c70;
  *(undefined4 *)(iVar12 + 0x3c) = 8;
  *(undefined4 *)(iVar12 + 0x40) = 8;
  iVar9 = DAT_00057ce4;
  *(undefined8 *)(iVar12 + 0x54) = uVar1;
  *(undefined8 *)(iVar12 + 0x5c) = uVar2;
  *(undefined4 *)(iVar12 + 100) = 0x14a;
  *(undefined4 *)(iVar12 + 0x68) = 100;
  iVar10 = DAT_00057ce8;
  uVar8 = DAT_00057ce0;
  *(undefined8 *)(iVar12 + 0x94) = uVar5;
  *(undefined8 *)(iVar12 + 0x9c) = uVar6;
  *(undefined8 *)(iVar12 + 0x6c) = uVar3;
  *(undefined8 *)(iVar12 + 0x74) = uVar4;
  *(undefined4 *)(iVar12 + 0x7c) = 0x42433333;
  *(undefined2 *)(iVar12 + 0x1f0) = 1;
  *(undefined4 *)(iVar12 + 0x80) = 0x4269999a;
  *(undefined4 *)(iVar12 + 0x84) = 0x42433333;
  *(undefined4 *)(iVar12 + 0x17c) = 0x1b;
  *(undefined4 *)(iVar12 + 0x90) = 0x42240000;
  uVar6 = DAT_00057cb8;
  uVar5 = DAT_00057cb0;
  uVar4 = DAT_00057ca8;
  uVar3 = DAT_00057ca0;
  uVar2 = DAT_00057c98;
  uVar1 = DAT_00057c90;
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
  *(undefined4 *)(iVar12 + 0x454) = 0xf;
  *(undefined4 *)(iVar12 + 0x458) = 1;
  *(undefined4 *)(iVar12 + 0x45c) = 0x1737;
  *(undefined2 *)(iVar12 + 0x3a8) = 1;
  *(undefined1 *)(iVar12 + 0x4dc) = 1;
  *(undefined8 *)(iVar12 + 0x388) = uVar5;
  *(undefined8 *)(iVar12 + 0x390) = uVar6;
  *(undefined8 *)(iVar12 + 0x460) = uVar1;
  *(undefined8 *)(iVar12 + 0x468) = uVar2;
  *(undefined8 *)(iVar12 + 0x398) = uVar3;
  *(undefined8 *)(iVar12 + 0x3a0) = uVar4;
  *(undefined4 *)(iVar12 + 0x478) = 7;
  *(undefined4 *)(iVar12 + 0x47c) = 7;
  *(undefined4 *)(iVar12 + 0x480) = 7;
  *(undefined4 *)(iVar12 + 0x48c) = 1;
  *(undefined4 *)(iVar12 + 0x490) = 1;
  iVar11 = DAT_00057cf0;
  *(int *)(iVar12 + 0x4b8) = iVar9 + 0x57af2;
  *(int *)(iVar12 + 0x4c0) = iVar11 + 0x57bd8;
  *(int *)(iVar12 + 0x4c4) = DAT_00057cf4 + 0x57be0;
  *(undefined4 *)(iVar12 + 0x3ac) = 9;
  *(undefined4 *)(iVar12 + 0x3b4) = 0xf;
  *(undefined4 *)(iVar12 + 0x3c4) = 0xb;
  *(undefined4 *)(iVar12 + 0x3cc) = 0xb;
  *(ulonglong *)(iVar12 + 0x4a4) =
       CONCAT44(extraout_s1,extraout_s0) & 0xffff0000ffff0000 |
       (ulonglong)(iVar10 + 0x57b0a) & 0xffff;
  *(ulonglong *)(iVar12 + 0x4ac) = CONCAT44(uVar8,iVar9 + 0x57af2);
  *(undefined4 *)(iVar12 + 0x3d4) = 5;
  *(undefined4 *)(iVar12 + 0x3d8) = 10;
  *(undefined4 *)(iVar12 + 0x3e0) = 0;
  *(undefined4 *)(iVar12 + 0x3ec) = 9;
  *(undefined4 *)(iVar12 + 0x3f4) = 4;
  *(int *)(iVar12 + 0x400) = DAT_00057cf8 + 0x57c18;
  *(int *)(iVar12 + 0x408) = DAT_00057cfc + 0x57c20;
  *(int *)(iVar12 + 0x418) = DAT_00057d00 + 0x57c28;
  *(int *)(iVar12 + 0x420) = DAT_00057d04 + 0x57c30;
  *(int *)(iVar12 + 0x42c) = DAT_00057d08 + 0x57c38;
  *(int *)(iVar12 + 0x430) = DAT_00057d0c + 0x57c40;
  *(int *)(iVar12 + 0x438) = DAT_00057d10 + 0x57c48;
  *(int *)(iVar12 + 0x440) = DAT_00057d14 + 0x57c50;
  *(int *)(iVar12 + 0x448) = DAT_00057d18 + 0x57c58;
  return;
}


