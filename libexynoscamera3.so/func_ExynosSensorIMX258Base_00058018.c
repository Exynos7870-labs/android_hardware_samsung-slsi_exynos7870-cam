/* Function: ExynosSensorIMX258Base   @   00058018 */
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
  iVar12 = DAT_00058248;
  uVar3 = DAT_00058238;
  uVar2 = DAT_00058230;
  uVar10 = DAT_00058228;
  uVar9 = DAT_00058220;
  uVar8 = DAT_00058218;
  uVar7 = DAT_00058210;
  uVar6 = DAT_00058208;
  uVar5 = DAT_00058200;
  uVar1 = DAT_000581d8;
  iVar15 = DAT_00058244 + 0x58032;
  *(undefined8 *)(iVar13 + 0x2c) = DAT_000581d0;
  *(undefined8 *)(iVar13 + 0x34) = uVar1;
  *(undefined8 *)(iVar13 + 0x1c) = uVar2;
  *(undefined8 *)(iVar13 + 0x24) = uVar3;
  uVar11 = DAT_00058240;
  uVar4 = DAT_000581f8;
  uVar3 = DAT_000581f0;
  uVar2 = DAT_000581e8;
  uVar1 = DAT_000581e0;
  *(undefined4 *)(iVar13 + 0x3c) = 0x10;
  *(undefined4 *)(iVar13 + 0x40) = 10;
  *(undefined8 *)(iVar13 + 0x54) = uVar1;
  *(undefined8 *)(iVar13 + 0x5c) = uVar2;
  *(undefined4 *)(iVar13 + 100) = 0x168;
  *(undefined4 *)(iVar13 + 0x68) = 100;
  *(undefined8 *)(iVar13 + 0x94) = uVar9;
  *(undefined8 *)(iVar13 + 0x9c) = uVar10;
  *(undefined8 *)(iVar13 + 0x6c) = uVar3;
  *(undefined8 *)(iVar13 + 0x74) = uVar4;
  *(undefined4 *)(iVar13 + 0x7c) = 0x42433333;
  *(undefined2 *)(iVar13 + 0x1f0) = 1;
  *(undefined4 *)(iVar13 + 0x80) = 0x4269999a;
  *(undefined4 *)(iVar13 + 0x84) = 0x42433333;
  *(undefined4 *)(iVar13 + 0x17c) = 0x1b;
  *(undefined4 *)(iVar13 + 0x90) = 0x421d999a;
  *(undefined4 *)(iVar13 + 0xa4) = 1;
  *(undefined4 *)(iVar13 + 0xa8) = 0x1e;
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
  *(undefined4 *)(iVar13 + 0x45c) = 0x2137;
  *(undefined1 *)(iVar13 + 0x3a9) = 0;
  *(undefined1 *)(iVar13 + 0x4dc) = 1;
  *(undefined8 *)(iVar13 + 0x460) = uVar7;
  *(undefined8 *)(iVar13 + 0x468) = uVar8;
  *(int *)(iVar13 + 0x4cc) = DAT_00058250 + 0x58134;
  *(undefined8 *)(iVar13 + 0x478) = uVar5;
  *(undefined8 *)(iVar13 + 0x480) = uVar6;
  *(undefined4 *)(iVar13 + 0x48c) = 2;
  *(undefined4 *)(iVar13 + 0x490) = 2;
  iVar14 = DAT_00058254 + 0x5814e;
  *(int *)(iVar13 + 0x4bc) = iVar14;
  *(int *)(iVar13 + 0x4c4) = iVar14;
  *(undefined4 *)(iVar13 + 0x3ac) = 10;
  *(undefined4 *)(iVar13 + 0x3b4) = 0xe;
  *(undefined4 *)(iVar13 + 0x3c4) = 10;
  *(undefined4 *)(iVar13 + 0x3cc) = 0xe;
  *(undefined4 *)(iVar13 + 0x3d4) = 5;
  *(undefined4 *)(iVar13 + 0x3d8) = 0xb;
  *(undefined4 *)(iVar13 + 0x3e0) = 1;
  *(undefined4 *)(iVar13 + 0x3ec) = 7;
  *(undefined4 *)(iVar13 + 0x3f4) = 6;
  *(ulonglong *)(iVar13 + 0x4a4) =
       CONCAT44(extraout_s1,extraout_s0) & 0xffff0000ffff0000 |
       (ulonglong)(iVar12 + 0x58054) & 0xffff;
  *(ulonglong *)(iVar13 + 0x4ac) = CONCAT44(uVar11,iVar15);
  *(int *)(iVar13 + 0x408) = DAT_00058258 + 0x5818a;
  *(int *)(iVar13 + 0x400) = DAT_0005825c + 0x58192;
  *(int *)(iVar13 + 0x418) = DAT_00058260 + 0x5819a;
  *(int *)(iVar13 + 0x420) = DAT_00058264 + 0x581a2;
  *(int *)(iVar13 + 0x42c) = DAT_00058268 + 0x581aa;
  *(int *)(iVar13 + 0x430) = DAT_0005826c + 0x581b2;
  *(int *)(iVar13 + 0x438) = DAT_00058270 + 0x581ba;
  *(int *)(iVar13 + 0x440) = DAT_00058274 + 0x581c2;
  *(int *)(iVar13 + 0x448) = DAT_00058278 + 0x581ca;
  return;
}


