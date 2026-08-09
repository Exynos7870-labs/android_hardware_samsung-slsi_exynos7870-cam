/* Function: ExynosCamera3SensorOV5670Base   @   00060330 */
/* Signature: undefined __thiscall ExynosCamera3SensorOV5670Base(ExynosCamera3SensorOV5670Base * this) */

/* android::ExynosCamera3SensorOV5670Base::ExynosCamera3SensorOV5670Base() */

void __thiscall
android::ExynosCamera3SensorOV5670Base::ExynosCamera3SensorOV5670Base
          (ExynosCamera3SensorOV5670Base *this)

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
  int iVar11;
  uint uVar12;
  undefined4 extraout_s0;
  undefined4 extraout_s1;
  
  iVar11 = ExynosCamera3SensorInfoBase::ExynosCamera3SensorInfoBase
                     ((ExynosCamera3SensorInfoBase *)this);
  uVar8 = DAT_000604c0;
  uVar7 = DAT_000604b8;
  uVar6 = DAT_000604b0;
  uVar5 = DAT_000604a8;
  uVar4 = DAT_000604a0;
  uVar3 = DAT_00060498;
  uVar2 = DAT_00060490;
  uVar1 = DAT_00060488;
  uVar12 = DAT_000604c8 + 0x60356;
  *(undefined1 *)(iVar11 + 0x1f0) = 1;
  *(undefined1 *)(iVar11 + 0xd0) = 1;
  *(undefined1 *)(iVar11 + 0x3a8) = 1;
  *(undefined1 *)(iVar11 + 0x3a9) = 0;
  *(undefined8 *)(iVar11 + 0x2c) = uVar1;
  *(undefined8 *)(iVar11 + 0x34) = uVar2;
  *(undefined8 *)(iVar11 + 0x1c) = uVar5;
  *(undefined8 *)(iVar11 + 0x24) = uVar6;
  *(undefined4 *)(iVar11 + 0x3c) = 0x10;
  *(undefined4 *)(iVar11 + 0x40) = 0x10;
  *(undefined4 *)(iVar11 + 0x54) = 0x200;
  *(undefined4 *)(iVar11 + 0x58) = 0x180;
  *(undefined4 *)(iVar11 + 0x17c) = 0x1b;
  *(undefined4 *)(iVar11 + 0xa4) = 1;
  *(undefined4 *)(iVar11 + 0xa8) = 0x1e;
  iVar10 = DAT_000604d0;
  *(undefined4 *)(iVar11 + 0xcc) = 0x1010001;
  *(undefined8 *)(iVar11 + 0x388) = uVar3;
  *(undefined8 *)(iVar11 + 0x390) = uVar4;
  *(undefined8 *)(iVar11 + 0x398) = uVar7;
  *(undefined8 *)(iVar11 + 0x3a0) = uVar8;
  *(undefined1 *)(iVar11 + 0x4dc) = 1;
  *(int *)(iVar11 + 0x4b8) = iVar10 + 0x603c2;
  *(undefined4 *)(iVar11 + 0x478) = 3;
  *(undefined4 *)(iVar11 + 0x47c) = 3;
  *(undefined4 *)(iVar11 + 0x480) = 2;
  *(undefined4 *)(iVar11 + 0x3b0) = 0xb;
  *(undefined4 *)(iVar11 + 0x3bc) = 0xc;
  uVar9 = DAT_000604cc;
  *(undefined4 *)(iVar11 + 0x3c8) = 0xe;
  *(undefined4 *)(iVar11 + 0x3d0) = 0xd;
  *(undefined4 *)(iVar11 + 0x3d4) = 5;
  *(undefined4 *)(iVar11 + 0x3dc) = 0xb;
  *(undefined4 *)(iVar11 + 0x3e4) = 0;
  *(undefined4 *)(iVar11 + 0x3f0) = 9;
  *(undefined4 *)(iVar11 + 0x3f8) = 4;
  *(int *)(iVar11 + 0x404) = DAT_000604d8 + 0x60428;
  *(int *)(iVar11 + 0x410) = DAT_000604dc + 0x60430;
  *(int *)(iVar11 + 0x41c) = DAT_000604e0 + 0x60438;
  *(int *)(iVar11 + 0x424) = DAT_000604e4 + 0x60440;
  *(int *)(iVar11 + 0x42c) = DAT_000604e8 + 0x60448;
  *(int *)(iVar11 + 0x434) = DAT_000604ec + 0x60450;
  *(ulonglong *)(iVar11 + 0x4a4) =
       CONCAT44(extraout_s1,extraout_s0) & 0xffff0000ffff0000 | (ulonglong)uVar12 & 0xffff;
  *(ulonglong *)(iVar11 + 0x4ac) = CONCAT44(uVar9,iVar10 + 0x603c2);
  *(int *)(iVar11 + 0x444) = DAT_000604f0 + 0x60460;
  *(int *)(iVar11 + 0x43c) = DAT_000604f4 + 0x60468;
  *(int *)(iVar11 + 0x44c) = DAT_000604f8 + 0x60470;
  *(undefined4 *)(iVar11 + 0xe4) = 0xffffffec;
  *(undefined4 *)(iVar11 + 0xe8) = 0x14;
  *(undefined4 *)(iVar11 + 0xec) = 0x3dcccccd;
  *(undefined4 *)(iVar11 + 500) = 0x1f;
  *(undefined4 *)(iVar11 + 0x1f8) = 4000;
  return;
}


