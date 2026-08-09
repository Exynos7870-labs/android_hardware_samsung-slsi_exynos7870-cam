/* Function: ExynosSensorS5K3H7Base   @   00055200 */
/* Signature: undefined __thiscall ExynosSensorS5K3H7Base(ExynosSensorS5K3H7Base * this) */

/* android::ExynosSensorS5K3H7Base::ExynosSensorS5K3H7Base() */

void __thiscall
android::ExynosSensorS5K3H7Base::ExynosSensorS5K3H7Base(ExynosSensorS5K3H7Base *this)

{
  undefined8 uVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  undefined4 uVar9;
  int iVar10;
  uint uVar11;
  int iVar12;
  undefined4 extraout_s0;
  undefined4 extraout_s1;
  
  iVar10 = ExynosSensorInfoBase::ExynosSensorInfoBase((ExynosSensorInfoBase *)this);
  uVar9 = DAT_00055418;
  uVar5 = DAT_00055410;
  uVar2 = DAT_00055408;
  uVar8 = DAT_00055400;
  uVar7 = DAT_000553f8;
  uVar4 = DAT_000553e0;
  uVar3 = DAT_000553d8;
  uVar1 = DAT_000553c0;
  iVar12 = DAT_0005541c + 0x55218;
  uVar11 = DAT_00055420 + 0x55222;
  *(undefined8 *)(iVar10 + 0x2c) = DAT_000553b8;
  *(undefined8 *)(iVar10 + 0x34) = uVar1;
  *(undefined8 *)(iVar10 + 0x1c) = uVar2;
  *(undefined8 *)(iVar10 + 0x24) = uVar5;
  uVar2 = DAT_000553d0;
  uVar1 = DAT_000553c8;
  *(undefined4 *)(iVar10 + 0x3c) = 0x10;
  *(undefined4 *)(iVar10 + 0x40) = 10;
  uVar6 = DAT_000553f0;
  uVar5 = DAT_000553e8;
  *(undefined8 *)(iVar10 + 0x54) = uVar1;
  *(undefined8 *)(iVar10 + 0x5c) = uVar2;
  *(undefined4 *)(iVar10 + 100) = 0x1a4;
  *(undefined4 *)(iVar10 + 0x68) = 100;
  *(undefined8 *)(iVar10 + 0x94) = uVar7;
  *(undefined8 *)(iVar10 + 0x9c) = uVar8;
  *(undefined8 *)(iVar10 + 0x6c) = uVar3;
  *(undefined8 *)(iVar10 + 0x74) = uVar4;
  *(undefined4 *)(iVar10 + 0x7c) = 0x42433333;
  *(undefined2 *)(iVar10 + 0x1f0) = 1;
  *(undefined4 *)(iVar10 + 0x80) = 0x4269999a;
  *(undefined4 *)(iVar10 + 0x84) = 0x42433333;
  *(undefined4 *)(iVar10 + 0x17c) = 0x1f;
  *(undefined4 *)(iVar10 + 0x90) = 0x421d999a;
  *(undefined4 *)(iVar10 + 0xa4) = 1;
  *(undefined4 *)(iVar10 + 0xa8) = 0x1e;
  *(undefined4 *)(iVar10 + 0xac) = 0xfffffffc;
  *(undefined4 *)(iVar10 + 0xb0) = 4;
  *(undefined4 *)(iVar10 + 0xec) = 0x3f000000;
  *(undefined4 *)(iVar10 + 0x30c) = 0x10;
  *(undefined4 *)(iVar10 + 500) = 0x1f;
  *(undefined4 *)(iVar10 + 0x1f8) = 4000;
  *(undefined4 *)(iVar10 + 0xc4) = 2;
  *(undefined4 *)(iVar10 + 200) = 0;
  *(undefined4 *)(iVar10 + 0xcc) = 0x1010001;
  *(undefined4 *)(iVar10 + 0x454) = 0xf;
  *(undefined4 *)(iVar10 + 0x458) = 1;
  *(undefined4 *)(iVar10 + 0x45c) = 0x137;
  *(undefined1 *)(iVar10 + 0x3a9) = 0;
  *(undefined1 *)(iVar10 + 0x4dc) = 1;
  *(undefined8 *)(iVar10 + 0x460) = uVar5;
  *(undefined8 *)(iVar10 + 0x468) = uVar6;
  *(undefined4 *)(iVar10 + 0x478) = 2;
  *(undefined4 *)(iVar10 + 0x47c) = 2;
  *(undefined4 *)(iVar10 + 0x480) = 2;
  *(undefined4 *)(iVar10 + 0x48c) = 1;
  *(undefined4 *)(iVar10 + 0x490) = 1;
  *(int *)(iVar10 + 0x4c0) = DAT_00055428 + 0x55336;
  *(int *)(iVar10 + 0x4c4) = DAT_0005542c + 0x5533e;
  *(undefined4 *)(iVar10 + 0x3ac) = 8;
  *(undefined4 *)(iVar10 + 0x3b4) = 9;
  *(undefined4 *)(iVar10 + 0x3c4) = 0xc;
  *(undefined4 *)(iVar10 + 0x3cc) = 9;
  *(undefined4 *)(iVar10 + 0x3d4) = 5;
  *(undefined4 *)(iVar10 + 0x3d8) = 0xb;
  *(undefined4 *)(iVar10 + 0x3e0) = 0;
  *(undefined4 *)(iVar10 + 0x3ec) = 8;
  *(ulonglong *)(iVar10 + 0x4a4) =
       CONCAT44(extraout_s1,extraout_s0) & 0xffff0000ffff0000 | (ulonglong)uVar11 & 0xffff;
  *(ulonglong *)(iVar10 + 0x4ac) = CONCAT44(uVar9,iVar12);
  *(int *)(iVar10 + 0x400) = DAT_00055430 + 0x55370;
  iVar12 = DAT_00055434;
  *(undefined4 *)(iVar10 + 0x3f4) = 4;
  *(int *)(iVar10 + 0x408) = iVar12 + 0x5537c;
  *(int *)(iVar10 + 0x418) = DAT_00055438 + 0x55384;
  *(int *)(iVar10 + 0x420) = DAT_0005543c + 0x5538c;
  *(int *)(iVar10 + 0x42c) = DAT_00055440 + 0x55394;
  *(int *)(iVar10 + 0x430) = DAT_00055444 + 0x5539c;
  *(int *)(iVar10 + 0x438) = DAT_00055448 + 0x553a4;
  *(int *)(iVar10 + 0x440) = DAT_0005544c + 0x553ac;
  *(int *)(iVar10 + 0x448) = DAT_00055450 + 0x553b4;
  return;
}


