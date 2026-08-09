/* Function: ExynosSensorS5K2P6Base   @   00054510 */
/* Signature: undefined __thiscall ExynosSensorS5K2P6Base(ExynosSensorS5K2P6Base * this, int param_1) */

/* android::ExynosSensorS5K2P6Base::ExynosSensorS5K2P6Base(int) */

void __thiscall
android::ExynosSensorS5K2P6Base::ExynosSensorS5K2P6Base(ExynosSensorS5K2P6Base *this,int param_1)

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
  int iVar11;
  int iVar12;
  
  iVar12 = ExynosSensorInfoBase::ExynosSensorInfoBase((ExynosSensorInfoBase *)this);
  uVar6 = DAT_00054798;
  uVar5 = DAT_00054790;
  uVar4 = DAT_00054788;
  uVar3 = DAT_00054780;
  uVar2 = DAT_00054778;
  uVar1 = DAT_00054770;
  *(undefined8 *)(iVar12 + 0x2c) = DAT_00054770;
  *(undefined8 *)(iVar12 + 0x34) = uVar2;
  uVar10 = DAT_000547c8;
  uVar9 = DAT_000547c0;
  uVar8 = DAT_000547b8;
  uVar7 = DAT_000547b0;
  *(undefined8 *)(iVar12 + 0x1c) = uVar1;
  *(undefined8 *)(iVar12 + 0x24) = uVar2;
  *(undefined4 *)(iVar12 + 0x3c) = 0;
  *(undefined4 *)(iVar12 + 0x40) = 0;
  *(undefined8 *)(iVar12 + 0x54) = uVar9;
  *(undefined8 *)(iVar12 + 0x5c) = uVar10;
  *(undefined4 *)(iVar12 + 100) = 0x189;
  *(undefined4 *)(iVar12 + 0x68) = 100;
  *(undefined8 *)(iVar12 + 0x94) = uVar3;
  *(undefined8 *)(iVar12 + 0x9c) = uVar4;
  uVar2 = DAT_000547a8;
  uVar1 = DAT_000547a0;
  *(undefined8 *)(iVar12 + 0x6c) = uVar7;
  *(undefined8 *)(iVar12 + 0x74) = uVar8;
  *(undefined4 *)(iVar12 + 0x7c) = 0x42760000;
  *(undefined2 *)(iVar12 + 0x1f0) = 1;
  *(undefined4 *)(iVar12 + 0x80) = 0x42760000;
  *(undefined4 *)(iVar12 + 0x84) = 0x42600000;
  *(undefined4 *)(iVar12 + 0x17c) = 0x1a;
  *(undefined4 *)(iVar12 + 0x90) = 0x424acccd;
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
  *(undefined4 *)(iVar12 + 0x454) = 0xf;
  *(undefined4 *)(iVar12 + 0x458) = 1;
  *(undefined4 *)(iVar12 + 0x45c) = 0x17;
  *(undefined4 *)(iVar12 + 0x460) = 0x17;
  *(undefined4 *)(iVar12 + 0x468) = 1;
  *(undefined4 *)(iVar12 + 0x46c) = 0x37;
  *(undefined8 *)(iVar12 + 0x388) = uVar5;
  *(undefined8 *)(iVar12 + 0x390) = uVar6;
  *(undefined8 *)(iVar12 + 0x398) = uVar1;
  *(undefined8 *)(iVar12 + 0x3a0) = uVar2;
  *(undefined4 *)(iVar12 + 0x478) = 9;
  *(undefined4 *)(iVar12 + 0x47c) = 9;
  *(undefined4 *)(iVar12 + 0x480) = 9;
  *(undefined4 *)(iVar12 + 0x484) = 4;
  *(undefined4 *)(iVar12 + 0x4a0) = 3;
  *(undefined4 *)(iVar12 + 0x490) = 3;
  *(int *)(iVar12 + 0x4a4) = DAT_000547d0 + 0x5464c;
  *(int *)(iVar12 + 0x4a8) = DAT_000547d4 + 0x54654;
  *(int *)(iVar12 + 0x4ac) = DAT_000547d8 + 0x5465c;
  *(int *)(iVar12 + 0x4cc) = DAT_000547dc + 0x54664;
  *(int *)(iVar12 + 0x4d8) = DAT_000547e0 + 0x5466c;
  iVar11 = DAT_000547e4;
  *(undefined1 *)(iVar12 + 0x4dc) = 1;
  *(int *)(iVar12 + 0x4c4) = iVar11 + 0x54678;
  if (param_1 == 1) {
    *(undefined4 *)(iVar12 + 0x3b0) = 0xb;
    *(undefined4 *)(iVar12 + 0x464) = 10;
    *(undefined4 *)(iVar12 + 0x3bc) = 0xe;
    *(undefined4 *)(iVar12 + 0x3c8) = 0x13;
    *(undefined4 *)(iVar12 + 0x3d0) = 0x14;
    *(undefined4 *)(iVar12 + 0x3d4) = 4;
    *(undefined4 *)(iVar12 + 0x3dc) = 0xc;
    *(undefined4 *)(iVar12 + 0x3e4) = 1;
    *(undefined4 *)(iVar12 + 0x3f0) = 8;
    *(undefined4 *)(iVar12 + 0x3f8) = 5;
    *(int *)(iVar12 + 0x404) = DAT_00054808 + 0x546b6;
    *(int *)(iVar12 + 0x410) = DAT_0005480c + 0x546be;
    *(int *)(iVar12 + 0x41c) = DAT_00054810 + 0x546c6;
    *(int *)(iVar12 + 0x424) = DAT_00054814 + 0x546ce;
    *(int *)(iVar12 + 0x434) = DAT_00054818 + 0x546d6;
    *(int *)(iVar12 + 0x43c) = DAT_0005481c + 0x546de;
    *(int *)(iVar12 + 0x444) = DAT_00054820 + 0x546e6;
    *(int *)(iVar12 + 0x44c) = DAT_00054824 + 0x546ee;
  }
  else {
    *(undefined4 *)(iVar12 + 0x3ac) = 0xb;
    *(undefined4 *)(iVar12 + 0x464) = 0xe7;
    *(undefined4 *)(iVar12 + 0x3b4) = 0xe;
    *(undefined4 *)(iVar12 + 0x3c4) = 0x13;
    *(undefined4 *)(iVar12 + 0x3cc) = 0x14;
    *(undefined4 *)(iVar12 + 0x3d4) = 4;
    *(undefined4 *)(iVar12 + 0x3d8) = 0xc;
    *(undefined4 *)(iVar12 + 0x3e0) = 1;
    *(undefined4 *)(iVar12 + 0x3ec) = 8;
    *(undefined4 *)(iVar12 + 0x3f4) = 5;
    *(int *)(iVar12 + 0x400) = DAT_000547e8 + 0x54728;
    *(int *)(iVar12 + 0x408) = DAT_000547ec + 0x54730;
    *(int *)(iVar12 + 0x418) = DAT_000547f0 + 0x54738;
    *(int *)(iVar12 + 0x420) = DAT_000547f4 + 0x54740;
    *(int *)(iVar12 + 0x430) = DAT_000547f8 + 0x54748;
    *(int *)(iVar12 + 0x438) = DAT_000547fc + 0x54750;
    *(int *)(iVar12 + 0x440) = DAT_00054800 + 0x54758;
    *(int *)(iVar12 + 0x448) = DAT_00054804 + 0x54760;
  }
  *(int *)(iVar12 + 0x42c) = DAT_00054828 + 0x54768;
  return;
}


