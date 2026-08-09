/* Function: ExynosSensorIMX219Base   @   00056b38 */
/* Signature: undefined __thiscall ExynosSensorIMX219Base(ExynosSensorIMX219Base * this) */

/* android::ExynosSensorIMX219Base::ExynosSensorIMX219Base() */

void __thiscall
android::ExynosSensorIMX219Base::ExynosSensorIMX219Base(ExynosSensorIMX219Base *this)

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
  uVar11 = DAT_00056d98;
  uVar4 = DAT_00056d90;
  uVar3 = DAT_00056d88;
  uVar10 = DAT_00056d80;
  uVar9 = DAT_00056d78;
  uVar8 = DAT_00056d70;
  uVar7 = DAT_00056d68;
  uVar6 = DAT_00056d50;
  uVar5 = DAT_00056d48;
  uVar1 = DAT_00056d20;
  iVar15 = DAT_00056d9c + 0x56b4e;
  uVar14 = DAT_00056da0 + 0x56b58;
  *(undefined8 *)(iVar13 + 0x2c) = DAT_00056d18;
  *(undefined8 *)(iVar13 + 0x34) = uVar1;
  uVar2 = DAT_00056d30;
  uVar1 = DAT_00056d28;
  *(undefined8 *)(iVar13 + 0x1c) = uVar3;
  *(undefined8 *)(iVar13 + 0x24) = uVar4;
  uVar4 = DAT_00056d40;
  uVar3 = DAT_00056d38;
  *(undefined4 *)(iVar13 + 0x3c) = 0x10;
  *(undefined4 *)(iVar13 + 0x40) = 10;
  *(undefined8 *)(iVar13 + 0x54) = uVar1;
  *(undefined8 *)(iVar13 + 0x5c) = uVar2;
  *(undefined4 *)(iVar13 + 100) = 0xa0;
  *(undefined4 *)(iVar13 + 0x68) = 100;
  *(undefined8 *)(iVar13 + 0x94) = uVar9;
  *(undefined8 *)(iVar13 + 0x9c) = uVar10;
  *(undefined8 *)(iVar13 + 0x6c) = uVar3;
  *(undefined8 *)(iVar13 + 0x74) = uVar4;
  *(undefined4 *)(iVar13 + 0x7c) = 0x42313333;
  *(undefined2 *)(iVar13 + 0x1f0) = 1;
  *(undefined4 *)(iVar13 + 0x80) = 0x42533333;
  *(undefined4 *)(iVar13 + 0x84) = 0x42313333;
  *(undefined4 *)(iVar13 + 0x17c) = 0x1f;
  *(undefined4 *)(iVar13 + 0x90) = 0x421d999a;
  *(undefined4 *)(iVar13 + 0xa4) = 1;
  *(undefined4 *)(iVar13 + 0xa8) = 0x1e;
  uVar2 = DAT_00056d60;
  uVar1 = DAT_00056d58;
  *(undefined4 *)(iVar13 + 0xac) = 0xffffffec;
  *(undefined4 *)(iVar13 + 0xb0) = 0x14;
  *(undefined4 *)(iVar13 + 0xec) = 0x3dcccccd;
  *(undefined4 *)(iVar13 + 0x30c) = 0x10;
  *(undefined4 *)(iVar13 + 500) = 0x1f;
  *(undefined4 *)(iVar13 + 0x1f8) = 4000;
  *(undefined4 *)(iVar13 + 0xc4) = 2;
  *(undefined4 *)(iVar13 + 200) = 0;
  *(undefined4 *)(iVar13 + 0xcc) = 0x1010001;
  *(undefined4 *)(iVar13 + 0x454) = 0xf;
  *(undefined4 *)(iVar13 + 0x458) = 1;
  *(undefined4 *)(iVar13 + 0x45c) = 0x137;
  *(undefined2 *)(iVar13 + 0x3a8) = 1;
  *(undefined1 *)(iVar13 + 0x4dc) = 1;
  *(undefined8 *)(iVar13 + 0x388) = uVar7;
  *(undefined8 *)(iVar13 + 0x390) = uVar8;
  *(undefined8 *)(iVar13 + 0x460) = uVar5;
  *(undefined8 *)(iVar13 + 0x468) = uVar6;
  *(undefined8 *)(iVar13 + 0x398) = uVar1;
  *(undefined8 *)(iVar13 + 0x3a0) = uVar2;
  *(undefined4 *)(iVar13 + 0x48c) = 2;
  *(undefined4 *)(iVar13 + 0x490) = 2;
  *(undefined4 *)(iVar13 + 0x478) = 7;
  *(undefined4 *)(iVar13 + 0x47c) = 3;
  iVar12 = DAT_00056da8;
  *(undefined4 *)(iVar13 + 0x480) = 7;
  *(undefined4 *)(iVar13 + 0x484) = 4;
  *(int *)(iVar13 + 0x4c0) = iVar12 + 0x56c82;
  *(int *)(iVar13 + 0x4c4) = DAT_00056dac + 0x56c8e;
  *(int *)(iVar13 + 0x4cc) = DAT_00056db0 + 0x56c96;
  *(undefined4 *)(iVar13 + 0x3ac) = 10;
  *(undefined4 *)(iVar13 + 0x3b4) = 0xe;
  *(undefined4 *)(iVar13 + 0x3c4) = 0xd;
  *(ulonglong *)(iVar13 + 0x4a4) =
       CONCAT44(extraout_s1,extraout_s0) & 0xffff0000ffff0000 | (ulonglong)uVar14 & 0xffff;
  *(ulonglong *)(iVar13 + 0x4ac) = CONCAT44(uVar11,iVar15);
  *(undefined4 *)(iVar13 + 0x3cc) = 0xf;
  *(undefined4 *)(iVar13 + 0x3d4) = 5;
  *(undefined4 *)(iVar13 + 0x3d8) = 0xb;
  iVar12 = DAT_00056db4;
  *(undefined4 *)(iVar13 + 0x3e0) = 1;
  *(undefined4 *)(iVar13 + 0x3ec) = 7;
  *(undefined4 *)(iVar13 + 0x3f4) = 7;
  *(int *)(iVar13 + 0x400) = iVar12 + 0x56cc6;
  *(int *)(iVar13 + 0x408) = DAT_00056db8 + 0x56cd6;
  *(int *)(iVar13 + 0x418) = DAT_00056dbc + 0x56cde;
  *(int *)(iVar13 + 0x420) = DAT_00056dc0 + 0x56ce6;
  *(int *)(iVar13 + 0x42c) = DAT_00056dc4 + 0x56cee;
  *(int *)(iVar13 + 0x430) = DAT_00056dc8 + 0x56cf6;
  *(int *)(iVar13 + 0x438) = DAT_00056dcc + 0x56cfe;
  *(int *)(iVar13 + 0x440) = DAT_00056dd0 + 0x56d06;
  *(int *)(iVar13 + 0x448) = DAT_00056dd4 + 0x56d0e;
  return;
}


