/* Function: ExynosSensorS5K4H5Base   @   00055670 */
/* Signature: undefined __thiscall ExynosSensorS5K4H5Base(ExynosSensorS5K4H5Base * this) */

/* android::ExynosSensorS5K4H5Base::ExynosSensorS5K4H5Base() */

void __thiscall
android::ExynosSensorS5K4H5Base::ExynosSensorS5K4H5Base(ExynosSensorS5K4H5Base *this)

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
  iVar9 = DAT_00055884;
  uVar7 = DAT_00055878;
  uVar2 = DAT_00055870;
  uVar6 = DAT_00055868;
  uVar5 = DAT_00055860;
  uVar4 = DAT_00055858;
  uVar3 = DAT_00055850;
  uVar1 = DAT_00055828;
  *(undefined8 *)(iVar12 + 0x2c) = DAT_00055820;
  *(undefined8 *)(iVar12 + 0x34) = uVar1;
  iVar10 = DAT_00055888;
  *(undefined8 *)(iVar12 + 0x1c) = uVar2;
  *(undefined8 *)(iVar12 + 0x24) = uVar7;
  *(undefined4 *)(iVar12 + 0x3c) = 0x10;
  *(undefined4 *)(iVar12 + 0x40) = 10;
  uVar8 = DAT_00055880;
  uVar1 = DAT_00055838;
  *(undefined8 *)(iVar12 + 0x54) = DAT_00055830;
  *(undefined8 *)(iVar12 + 0x5c) = uVar1;
  *(undefined4 *)(iVar12 + 100) = 0x122;
  *(undefined4 *)(iVar12 + 0x68) = 100;
  uVar2 = DAT_00055848;
  uVar1 = DAT_00055840;
  *(undefined8 *)(iVar12 + 0x94) = uVar5;
  *(undefined8 *)(iVar12 + 0x9c) = uVar6;
  *(undefined8 *)(iVar12 + 0x6c) = uVar1;
  *(undefined8 *)(iVar12 + 0x74) = uVar2;
  *(undefined4 *)(iVar12 + 0x7c) = 0x42433333;
  *(undefined2 *)(iVar12 + 0x1f0) = 1;
  *(undefined4 *)(iVar12 + 0x80) = 0x4269999a;
  *(undefined4 *)(iVar12 + 0x84) = 0x42433333;
  *(undefined4 *)(iVar12 + 0x17c) = 0x1f;
  *(undefined4 *)(iVar12 + 0x90) = 0x42433333;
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
  iVar11 = DAT_00055890;
  *(undefined4 *)(iVar12 + 0x48c) = 1;
  *(undefined4 *)(iVar12 + 0x490) = 2;
  *(int *)(iVar12 + 0x4c0) = iVar11 + 0x55790;
  *(int *)(iVar12 + 0x4c4) = DAT_00055894 + 0x5579e;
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
       (ulonglong)(iVar10 + 0x556b0) & 0xffff;
  *(ulonglong *)(iVar12 + 0x4ac) = CONCAT44(uVar8,iVar9 + 0x556a2);
  *(int *)(iVar12 + 0x400) = DAT_00055898 + 0x557d4;
  *(undefined4 *)(iVar12 + 0x3f4) = 6;
  *(int *)(iVar12 + 0x408) = DAT_0005589c + 0x557e0;
  *(int *)(iVar12 + 0x418) = DAT_000558a0 + 0x557e8;
  *(int *)(iVar12 + 0x420) = DAT_000558a4 + 0x557f0;
  *(int *)(iVar12 + 0x42c) = DAT_000558a8 + 0x557f8;
  *(int *)(iVar12 + 0x430) = DAT_000558ac + 0x55800;
  *(int *)(iVar12 + 0x438) = DAT_000558b0 + 0x55808;
  *(int *)(iVar12 + 0x440) = DAT_000558b4 + 0x55810;
  *(int *)(iVar12 + 0x448) = DAT_000558b8 + 0x55818;
  return;
}


