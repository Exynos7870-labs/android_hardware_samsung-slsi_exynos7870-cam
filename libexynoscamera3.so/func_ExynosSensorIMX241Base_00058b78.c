/* Function: ExynosSensorIMX241Base   @   00058b78 */
/* Signature: undefined __thiscall ExynosSensorIMX241Base(ExynosSensorIMX241Base * this) */

/* android::ExynosSensorIMX241Base::ExynosSensorIMX241Base() */

void __thiscall
android::ExynosSensorIMX241Base::ExynosSensorIMX241Base(ExynosSensorIMX241Base *this)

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
  uVar11 = DAT_00058dd0;
  uVar3 = DAT_00058dc8;
  uVar2 = DAT_00058dc0;
  uVar10 = DAT_00058db8;
  uVar9 = DAT_00058db0;
  uVar8 = DAT_00058da8;
  uVar7 = DAT_00058da0;
  uVar6 = DAT_00058d88;
  uVar5 = DAT_00058d80;
  uVar1 = DAT_00058d58;
  iVar15 = DAT_00058dd4 + 0x58b90;
  uVar14 = DAT_00058dd8 + 0x58b9a;
  *(undefined8 *)(iVar13 + 0x2c) = DAT_00058d50;
  *(undefined8 *)(iVar13 + 0x34) = uVar1;
  *(undefined8 *)(iVar13 + 0x1c) = uVar2;
  *(undefined8 *)(iVar13 + 0x24) = uVar3;
  uVar2 = DAT_00058d68;
  uVar1 = DAT_00058d60;
  *(undefined4 *)(iVar13 + 0x3c) = 0x10;
  *(undefined4 *)(iVar13 + 0x40) = 10;
  uVar4 = DAT_00058d78;
  uVar3 = DAT_00058d70;
  *(undefined8 *)(iVar13 + 0x54) = uVar1;
  *(undefined8 *)(iVar13 + 0x5c) = uVar2;
  *(undefined4 *)(iVar13 + 100) = 0xfa;
  *(undefined4 *)(iVar13 + 0x68) = 100;
  uVar2 = DAT_00058d98;
  uVar1 = DAT_00058d90;
  *(undefined8 *)(iVar13 + 0x6c) = uVar9;
  *(undefined8 *)(iVar13 + 0x74) = uVar10;
  *(undefined8 *)(iVar13 + 0x94) = uVar3;
  *(undefined8 *)(iVar13 + 0x9c) = uVar4;
  *(undefined4 *)(iVar13 + 0x7c) = 0x42606666;
  *(undefined2 *)(iVar13 + 0x1f0) = 1;
  *(undefined4 *)(iVar13 + 0x80) = 0x426ccccd;
  *(undefined4 *)(iVar13 + 0x84) = 0x42573333;
  *(undefined4 *)(iVar13 + 0x17c) = 0x1e;
  *(undefined4 *)(iVar13 + 0x90) = 0x42240000;
  *(undefined4 *)(iVar13 + 0xa4) = 1;
  *(undefined4 *)(iVar13 + 0xa8) = 0x1e;
  *(undefined4 *)(iVar13 + 0xac) = 0xffffffec;
  *(undefined4 *)(iVar13 + 0xb0) = 0x14;
  *(undefined4 *)(iVar13 + 0xec) = 0x3dcccccd;
  *(undefined4 *)(iVar13 + 0x30c) = 0x10;
  *(undefined4 *)(iVar13 + 500) = 0x1f;
  *(undefined4 *)(iVar13 + 0x1f8) = 4000;
  *(undefined4 *)(iVar13 + 0xc4) = 1;
  *(undefined4 *)(iVar13 + 200) = 0;
  *(undefined4 *)(iVar13 + 0xcc) = 0x1010001;
  *(undefined4 *)(iVar13 + 0x454) = 0xf;
  *(undefined4 *)(iVar13 + 0x458) = 1;
  *(undefined4 *)(iVar13 + 0x45c) = 0x1737;
  *(undefined2 *)(iVar13 + 0x3a8) = 1;
  *(undefined1 *)(iVar13 + 0x4dc) = 1;
  *(undefined8 *)(iVar13 + 0x388) = uVar7;
  *(undefined8 *)(iVar13 + 0x390) = uVar8;
  *(undefined8 *)(iVar13 + 0x460) = uVar5;
  *(undefined8 *)(iVar13 + 0x468) = uVar6;
  *(undefined8 *)(iVar13 + 0x398) = uVar1;
  *(undefined8 *)(iVar13 + 0x3a0) = uVar2;
  *(undefined4 *)(iVar13 + 0x478) = 7;
  *(undefined4 *)(iVar13 + 0x47c) = 7;
  *(undefined4 *)(iVar13 + 0x480) = 7;
  *(undefined4 *)(iVar13 + 0x48c) = 1;
  *(undefined4 *)(iVar13 + 0x490) = 1;
  iVar12 = DAT_00058de0;
  *(int *)(iVar13 + 0x4b8) = iVar15;
  *(int *)(iVar13 + 0x4c0) = iVar12 + 0x58cca;
  *(int *)(iVar13 + 0x4c4) = DAT_00058de4 + 0x58cd2;
  *(undefined4 *)(iVar13 + 0x3ac) = 9;
  *(undefined4 *)(iVar13 + 0x3b4) = 0xf;
  *(undefined4 *)(iVar13 + 0x3c4) = 0xc;
  *(undefined4 *)(iVar13 + 0x3cc) = 0xb;
  *(ulonglong *)(iVar13 + 0x4a4) =
       CONCAT44(extraout_s1,extraout_s0) & 0xffff0000ffff0000 | (ulonglong)uVar14 & 0xffff;
  *(ulonglong *)(iVar13 + 0x4ac) = CONCAT44(uVar11,iVar15);
  *(undefined4 *)(iVar13 + 0x3d4) = 4;
  *(undefined4 *)(iVar13 + 0x3d8) = 0xb;
  *(undefined4 *)(iVar13 + 0x3e0) = 0;
  *(undefined4 *)(iVar13 + 0x3ec) = 9;
  *(undefined4 *)(iVar13 + 0x3f4) = 5;
  *(int *)(iVar13 + 0x400) = DAT_00058de8 + 0x58d08;
  *(int *)(iVar13 + 0x408) = DAT_00058dec + 0x58d10;
  *(int *)(iVar13 + 0x418) = DAT_00058df0 + 0x58d18;
  *(int *)(iVar13 + 0x420) = DAT_00058df4 + 0x58d20;
  *(int *)(iVar13 + 0x42c) = DAT_00058df8 + 0x58d28;
  *(int *)(iVar13 + 0x430) = DAT_00058dfc + 0x58d30;
  *(int *)(iVar13 + 0x438) = DAT_00058e00 + 0x58d38;
  *(int *)(iVar13 + 0x440) = DAT_00058e04 + 0x58d40;
  *(int *)(iVar13 + 0x448) = DAT_00058e08 + 0x58d48;
  return;
}


