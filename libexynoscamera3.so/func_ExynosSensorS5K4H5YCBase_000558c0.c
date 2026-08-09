/* Function: ExynosSensorS5K4H5YCBase   @   000558c0 */
/* Signature: undefined __thiscall ExynosSensorS5K4H5YCBase(ExynosSensorS5K4H5YCBase * this) */

/* android::ExynosSensorS5K4H5YCBase::ExynosSensorS5K4H5YCBase() */

void __thiscall
android::ExynosSensorS5K4H5YCBase::ExynosSensorS5K4H5YCBase(ExynosSensorS5K4H5YCBase *this)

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
  iVar9 = DAT_00055adc;
  uVar7 = DAT_00055ad0;
  uVar2 = DAT_00055ac8;
  uVar6 = DAT_00055ac0;
  uVar5 = DAT_00055ab8;
  uVar4 = DAT_00055ab0;
  uVar3 = DAT_00055aa8;
  uVar1 = DAT_00055a80;
  *(undefined8 *)(iVar12 + 0x2c) = DAT_00055a78;
  *(undefined8 *)(iVar12 + 0x34) = uVar1;
  iVar10 = DAT_00055ae0;
  *(undefined8 *)(iVar12 + 0x1c) = uVar2;
  *(undefined8 *)(iVar12 + 0x24) = uVar7;
  *(undefined4 *)(iVar12 + 0x3c) = 0x10;
  *(undefined4 *)(iVar12 + 0x40) = 10;
  uVar8 = DAT_00055ad8;
  uVar1 = DAT_00055a90;
  *(undefined8 *)(iVar12 + 0x54) = DAT_00055a88;
  *(undefined8 *)(iVar12 + 0x5c) = uVar1;
  *(undefined4 *)(iVar12 + 100) = 0x14a;
  *(undefined4 *)(iVar12 + 0x68) = 100;
  uVar2 = DAT_00055aa0;
  uVar1 = DAT_00055a98;
  *(undefined8 *)(iVar12 + 0x94) = uVar5;
  *(undefined8 *)(iVar12 + 0x9c) = uVar6;
  *(undefined8 *)(iVar12 + 0x6c) = uVar1;
  *(undefined8 *)(iVar12 + 0x74) = uVar2;
  *(undefined4 *)(iVar12 + 0x7c) = 0x42433333;
  *(undefined2 *)(iVar12 + 0x1f0) = 1;
  *(undefined4 *)(iVar12 + 0x80) = 0x4269999a;
  *(undefined4 *)(iVar12 + 0x84) = 0x42433333;
  *(undefined4 *)(iVar12 + 0x17c) = 0x1f;
  *(undefined4 *)(iVar12 + 0x90) = 0x421d999a;
  *(undefined4 *)(iVar12 + 0xa4) = 1;
  *(undefined4 *)(iVar12 + 0xa8) = 0x1e;
  *(undefined4 *)(iVar12 + 0xac) = 0xffffffec;
  *(undefined4 *)(iVar12 + 0xb0) = 0x14;
  *(undefined4 *)(iVar12 + 0xec) = 0x3dcccccd;
  *(undefined4 *)(iVar12 + 0x30c) = 0x10;
  *(undefined4 *)(iVar12 + 500) = 0x1f;
  *(undefined4 *)(iVar12 + 0x1f8) = 4000;
  *(undefined4 *)(iVar12 + 0xc4) = 2;
  *(undefined4 *)(iVar12 + 200) = 0;
  *(undefined4 *)(iVar12 + 0xcc) = 0x1010001;
  *(undefined4 *)(iVar12 + 0x454) = 0xf;
  *(undefined4 *)(iVar12 + 0x458) = 1;
  *(undefined4 *)(iVar12 + 0x45c) = 0x137;
  *(undefined1 *)(iVar12 + 0x3a9) = 0;
  *(undefined1 *)(iVar12 + 0x4dc) = 1;
  *(undefined8 *)(iVar12 + 0x460) = uVar3;
  *(undefined8 *)(iVar12 + 0x468) = uVar4;
  *(undefined4 *)(iVar12 + 0x478) = 7;
  *(undefined4 *)(iVar12 + 0x47c) = 7;
  *(undefined4 *)(iVar12 + 0x480) = 7;
  iVar11 = DAT_00055ae8;
  *(undefined4 *)(iVar12 + 0x48c) = 1;
  *(undefined4 *)(iVar12 + 0x490) = 2;
  *(int *)(iVar12 + 0x4c0) = iVar11 + 0x559e8;
  *(int *)(iVar12 + 0x4c4) = DAT_00055aec + 0x559f6;
  *(undefined4 *)(iVar12 + 0x3ac) = 8;
  *(undefined4 *)(iVar12 + 0x3b4) = 0xb;
  *(undefined4 *)(iVar12 + 0x3c4) = 0xd;
  *(undefined4 *)(iVar12 + 0x3cc) = 9;
  *(undefined4 *)(iVar12 + 0x3d4) = 5;
  *(undefined4 *)(iVar12 + 0x3d8) = 0xb;
  *(undefined4 *)(iVar12 + 0x3e0) = 0;
  *(undefined4 *)(iVar12 + 0x3ec) = 6;
  *(ulonglong *)(iVar12 + 0x4a4) =
       CONCAT44(extraout_s1,extraout_s0) & 0xffff0000ffff0000 |
       (ulonglong)(iVar10 + 0x55900) & 0xffff;
  *(ulonglong *)(iVar12 + 0x4ac) = CONCAT44(uVar8,iVar9 + 0x558f2);
  *(int *)(iVar12 + 0x400) = DAT_00055af0 + 0x55a2c;
  *(undefined4 *)(iVar12 + 0x3f4) = 6;
  *(int *)(iVar12 + 0x408) = DAT_00055af4 + 0x55a38;
  *(int *)(iVar12 + 0x418) = DAT_00055af8 + 0x55a40;
  *(int *)(iVar12 + 0x420) = DAT_00055afc + 0x55a48;
  *(int *)(iVar12 + 0x42c) = DAT_00055b00 + 0x55a50;
  *(int *)(iVar12 + 0x430) = DAT_00055b04 + 0x55a58;
  *(int *)(iVar12 + 0x438) = DAT_00055b08 + 0x55a60;
  *(int *)(iVar12 + 0x440) = DAT_00055b0c + 0x55a68;
  *(int *)(iVar12 + 0x448) = DAT_00055b10 + 0x55a70;
  return;
}


