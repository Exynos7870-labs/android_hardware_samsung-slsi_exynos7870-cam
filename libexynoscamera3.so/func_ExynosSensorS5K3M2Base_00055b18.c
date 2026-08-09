/* Function: ExynosSensorS5K3M2Base   @   00055b18 */
/* Signature: undefined __thiscall ExynosSensorS5K3M2Base(ExynosSensorS5K3M2Base * this) */

/* android::ExynosSensorS5K3M2Base::ExynosSensorS5K3M2Base() */

void __thiscall
android::ExynosSensorS5K3M2Base::ExynosSensorS5K3M2Base(ExynosSensorS5K3M2Base *this)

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
  undefined4 uVar10;
  int iVar11;
  uint uVar12;
  int iVar13;
  undefined4 extraout_s0;
  undefined4 extraout_s1;
  
  iVar11 = ExynosSensorInfoBase::ExynosSensorInfoBase((ExynosSensorInfoBase *)this);
  uVar10 = DAT_00055d68;
  uVar9 = DAT_00055d60;
  uVar2 = DAT_00055d58;
  uVar8 = DAT_00055d50;
  uVar7 = DAT_00055d48;
  uVar6 = DAT_00055d40;
  uVar5 = DAT_00055d38;
  uVar4 = DAT_00055d20;
  uVar3 = DAT_00055d18;
  uVar1 = DAT_00055cf0;
  iVar13 = DAT_00055d6c + 0x55b2e;
  uVar12 = DAT_00055d70 + 0x55b38;
  *(undefined8 *)(iVar11 + 0x2c) = DAT_00055ce8;
  *(undefined8 *)(iVar11 + 0x34) = uVar1;
  *(undefined8 *)(iVar11 + 0x1c) = uVar2;
  *(undefined8 *)(iVar11 + 0x24) = uVar9;
  uVar2 = DAT_00055d00;
  uVar1 = DAT_00055cf8;
  *(undefined4 *)(iVar11 + 0x3c) = 0x10;
  *(undefined4 *)(iVar11 + 0x40) = 10;
  *(undefined8 *)(iVar11 + 0x54) = uVar1;
  *(undefined8 *)(iVar11 + 0x5c) = uVar2;
  *(undefined4 *)(iVar11 + 100) = 0x1a4;
  *(undefined4 *)(iVar11 + 0x68) = 100;
  uVar2 = DAT_00055d10;
  uVar1 = DAT_00055d08;
  *(undefined8 *)(iVar11 + 0x94) = uVar7;
  *(undefined8 *)(iVar11 + 0x9c) = uVar8;
  *(undefined8 *)(iVar11 + 0x6c) = uVar1;
  *(undefined8 *)(iVar11 + 0x74) = uVar2;
  *(undefined4 *)(iVar11 + 0x7c) = 0x42433333;
  *(undefined2 *)(iVar11 + 0x1f0) = 1;
  *(undefined4 *)(iVar11 + 0x80) = 0x4269999a;
  *(undefined4 *)(iVar11 + 0x84) = 0x42433333;
  uVar2 = DAT_00055d30;
  uVar1 = DAT_00055d28;
  *(undefined4 *)(iVar11 + 0x17c) = 0x1f;
  *(undefined4 *)(iVar11 + 0x90) = 0x421d999a;
  *(undefined4 *)(iVar11 + 0xa4) = 1;
  *(undefined4 *)(iVar11 + 0xa8) = 0x1e;
  *(undefined4 *)(iVar11 + 0xac) = 0xffffffec;
  *(undefined4 *)(iVar11 + 0xb0) = 0x14;
  *(undefined4 *)(iVar11 + 0xec) = 0x3dcccccd;
  *(undefined4 *)(iVar11 + 0x30c) = 0x10;
  *(undefined4 *)(iVar11 + 500) = 0x1f;
  *(undefined4 *)(iVar11 + 0x1f8) = 4000;
  *(undefined4 *)(iVar11 + 0xc4) = 2;
  *(undefined4 *)(iVar11 + 200) = 0;
  *(undefined4 *)(iVar11 + 0xcc) = 0x1010001;
  *(undefined4 *)(iVar11 + 0x454) = 0xf;
  *(undefined4 *)(iVar11 + 0x458) = 0x37;
  *(undefined4 *)(iVar11 + 0x45c) = 0x137;
  *(undefined2 *)(iVar11 + 0x3a8) = 1;
  *(undefined1 *)(iVar11 + 0x4dc) = 1;
  *(undefined8 *)(iVar11 + 0x388) = uVar5;
  *(undefined8 *)(iVar11 + 0x390) = uVar6;
  *(undefined8 *)(iVar11 + 0x460) = uVar3;
  *(undefined8 *)(iVar11 + 0x468) = uVar4;
  *(undefined8 *)(iVar11 + 0x398) = uVar1;
  *(undefined8 *)(iVar11 + 0x3a0) = uVar2;
  *(undefined4 *)(iVar11 + 0x478) = 7;
  *(undefined4 *)(iVar11 + 0x47c) = 3;
  *(undefined4 *)(iVar11 + 0x480) = 7;
  *(int *)(iVar11 + 0x4c0) = DAT_00055d78 + 0x55c5e;
  *(int *)(iVar11 + 0x4c4) = DAT_00055d7c + 0x55c66;
  *(undefined4 *)(iVar11 + 0x3ac) = 8;
  *(undefined4 *)(iVar11 + 0x3b4) = 0xd;
  *(undefined4 *)(iVar11 + 0x3c4) = 6;
  *(undefined4 *)(iVar11 + 0x3cc) = 9;
  *(undefined4 *)(iVar11 + 0x3d4) = 3;
  *(undefined4 *)(iVar11 + 0x3d8) = 0xb;
  *(undefined4 *)(iVar11 + 0x3e0) = 0;
  *(ulonglong *)(iVar11 + 0x4a4) =
       CONCAT44(extraout_s1,extraout_s0) & 0xffff0000ffff0000 | (ulonglong)uVar12 & 0xffff;
  *(ulonglong *)(iVar11 + 0x4ac) = CONCAT44(uVar10,iVar13);
  *(undefined4 *)(iVar11 + 0x3f4) = 4;
  *(undefined4 *)(iVar11 + 0x3ec) = 8;
  *(int *)(iVar11 + 0x400) = DAT_00055d80 + 0x55ca0;
  *(int *)(iVar11 + 0x408) = DAT_00055d84 + 0x55ca8;
  *(int *)(iVar11 + 0x418) = DAT_00055d88 + 0x55cb0;
  *(int *)(iVar11 + 0x420) = DAT_00055d8c + 0x55cb8;
  *(int *)(iVar11 + 0x42c) = DAT_00055d90 + 0x55cc0;
  *(int *)(iVar11 + 0x430) = DAT_00055d94 + 0x55cc8;
  *(int *)(iVar11 + 0x438) = DAT_00055d98 + 0x55cd0;
  *(int *)(iVar11 + 0x440) = DAT_00055d9c + 0x55cd8;
  *(int *)(iVar11 + 0x448) = DAT_00055da0 + 0x55ce0;
  return;
}


