/* Function: ExynosCamera3SensorS5K4H5YCBase   @   0005c970 */
/* Signature: undefined __thiscall ExynosCamera3SensorS5K4H5YCBase(ExynosCamera3SensorS5K4H5YCBase * this, int param_1) */

/* android::ExynosCamera3SensorS5K4H5YCBase::ExynosCamera3SensorS5K4H5YCBase(int) */

void __thiscall
android::ExynosCamera3SensorS5K4H5YCBase::ExynosCamera3SensorS5K4H5YCBase
          (ExynosCamera3SensorS5K4H5YCBase *this,int param_1)

{
  float fVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  ulonglong uVar6;
  ulonglong uVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  undefined8 uVar11;
  undefined8 uVar12;
  undefined8 uVar13;
  float fVar14;
  int iVar15;
  int iVar16;
  uint uVar17;
  undefined1 uVar18;
  uint uVar19;
  undefined4 uVar20;
  uint uVar21;
  undefined4 *puVar22;
  int iVar23;
  undefined4 uVar24;
  bool bVar25;
  
  iVar15 = ExynosCamera3SensorInfoBase::ExynosCamera3SensorInfoBase
                     ((ExynosCamera3SensorInfoBase *)this);
  uVar8 = DAT_0005cf28;
  uVar5 = DAT_0005cf20;
  uVar4 = DAT_0005cee8;
  uVar3 = DAT_0005cee0;
  uVar2 = DAT_0005ced8;
  *(undefined8 *)(iVar15 + 0x2c) = DAT_0005ced0;
  *(undefined8 *)(iVar15 + 0x34) = uVar2;
  *(undefined8 *)(iVar15 + 0x1c) = uVar5;
  *(undefined8 *)(iVar15 + 0x24) = uVar8;
  *(undefined4 *)(iVar15 + 0x3c) = 0x10;
  *(undefined4 *)(iVar15 + 0x40) = 10;
  uVar5 = DAT_0005cef8;
  uVar2 = DAT_0005cef0;
  *(undefined8 *)(iVar15 + 0x54) = uVar3;
  *(undefined8 *)(iVar15 + 0x5c) = uVar4;
  *(undefined4 *)(iVar15 + 100) = 0x123;
  *(undefined4 *)(iVar15 + 0x68) = 100;
  uVar7 = DAT_0005cf18;
  uVar6 = DAT_0005cf10;
  *(ulonglong *)(iVar15 + 0x94) = DAT_0005cf10;
  *(ulonglong *)(iVar15 + 0x9c) = uVar7;
  *(undefined8 *)(iVar15 + 0x6c) = uVar2;
  *(undefined8 *)(iVar15 + 0x74) = uVar5;
  *(undefined4 *)(iVar15 + 0x7c) = 0x42433333;
  *(undefined2 *)(iVar15 + 0x1f0) = 1;
  *(undefined1 *)(iVar15 + 0x3a9) = 0;
  *(undefined4 *)(iVar15 + 0x80) = 0x4269999a;
  *(undefined4 *)(iVar15 + 0x84) = 0x42433333;
  *(undefined4 *)(iVar15 + 0x90) = 0x421d999a;
  *(undefined4 *)(iVar15 + 0xa4) = 1;
  *(undefined4 *)(iVar15 + 0xa8) = 0x1e;
  *(undefined4 *)(iVar15 + 0xcc) = 0x1010001;
  uVar2 = DAT_0005cf08;
  *(undefined8 *)(iVar15 + 0x478) = DAT_0005cf00;
  *(undefined8 *)(iVar15 + 0x480) = uVar2;
  *(undefined4 *)(iVar15 + 0x48c) = 1;
  *(undefined4 *)(iVar15 + 0x490) = 2;
  *(undefined4 *)(iVar15 + 0x4a0) = 2;
  *(int *)(iVar15 + 0x4a4) = DAT_0005cf80 + 0x5ca4c;
  *(int *)(iVar15 + 0x4ac) = DAT_0005cf84 + 0x5ca56;
  *(int *)(iVar15 + 0x4cc) = DAT_0005cf88 + 0x5ca60;
  *(int *)(iVar15 + 0x4d8) = DAT_0005cf8c + 0x5ca6a;
  iVar16 = DAT_0005cf90;
  *(undefined4 *)(iVar15 + 0x4b0) = 0;
  *(int *)(iVar15 + 0x4a8) = iVar16 + 0x5ca78;
  *(int *)(iVar15 + 0x4c0) = DAT_0005cf94 + 0x5ca82;
  iVar16 = DAT_0005cf98;
  *(undefined1 *)(iVar15 + 0x4dc) = 1;
  *(int *)(iVar15 + 0x4c4) = iVar16 + 0x5ca90;
  if (param_1 == 1) {
    *(undefined4 *)(iVar15 + 0x3bc) = 0x13;
    *(undefined4 *)(iVar15 + 0x3b0) = 0x13;
    *(undefined4 *)(iVar15 + 0x3c8) = 0xf;
    *(undefined4 *)(iVar15 + 0x3d0) = 0xf;
    *(undefined4 *)(iVar15 + 0x3d4) = 5;
    *(undefined4 *)(iVar15 + 0x3dc) = 0xc;
    *(undefined4 *)(iVar15 + 0x3e4) = 1;
    *(undefined4 *)(iVar15 + 0x3f0) = 6;
    *(undefined4 *)(iVar15 + 0x3f8) = 6;
    iVar16 = DAT_0005cfb8 + 0x5cac8;
    *(int *)(iVar15 + 0x404) = iVar16;
    *(int *)(iVar15 + 0x410) = iVar16;
    *(int *)(iVar15 + 0x41c) = DAT_0005cfbc + 0x5cad6;
    *(int *)(iVar15 + 0x424) = DAT_0005cfc0 + 0x5cae0;
    *(int *)(iVar15 + 0x434) = DAT_0005cfc4 + 0x5caea;
    *(int *)(iVar15 + 0x43c) = DAT_0005cfc8 + 0x5caf4;
    *(int *)(iVar15 + 0x444) = DAT_0005cfcc + 0x5cafe;
    *(int *)(iVar15 + 0x44c) = DAT_0005cfd0 + 0x5cb08;
  }
  else {
    *(undefined4 *)(iVar15 + 0x3b4) = 0x13;
    *(undefined4 *)(iVar15 + 0x3ac) = 0x13;
    *(undefined4 *)(iVar15 + 0x3c4) = 0xf;
    *(undefined4 *)(iVar15 + 0x3cc) = 0xf;
    *(undefined4 *)(iVar15 + 0x3d4) = 5;
    *(undefined4 *)(iVar15 + 0x3d8) = 0xc;
    *(undefined4 *)(iVar15 + 0x3e0) = 1;
    *(undefined4 *)(iVar15 + 0x3ec) = 6;
    *(undefined4 *)(iVar15 + 0x3f4) = 6;
    iVar16 = DAT_0005cf9c + 0x5cb3c;
    *(int *)(iVar15 + 0x400) = iVar16;
    *(int *)(iVar15 + 0x408) = iVar16;
    *(int *)(iVar15 + 0x418) = DAT_0005cfa0 + 0x5cb4a;
    *(int *)(iVar15 + 0x420) = DAT_0005cfa4 + 0x5cb54;
    *(int *)(iVar15 + 0x430) = DAT_0005cfa8 + 0x5cb5e;
    *(int *)(iVar15 + 0x438) = DAT_0005cfac + 0x5cb68;
    *(int *)(iVar15 + 0x440) = DAT_0005cfb0 + 0x5cb72;
    *(int *)(iVar15 + 0x448) = DAT_0005cfb4 + 0x5cb7c;
  }
  iVar16 = DAT_0005cfd4;
  *(undefined1 *)(iVar15 + 0x380) = 0;
  bVar25 = param_1 != 1;
  uVar19 = (uint)bVar25;
  *(bool *)(iVar15 + 0x195) = bVar25;
  *(int *)(iVar15 + 0x42c) = iVar16 + 0x5cb98;
  *(int *)(iVar15 + 0x1d0) = DAT_0005cfd8 + 0x5cbaa;
  uVar13 = DAT_0005cf78;
  uVar8 = DAT_0005cf70;
  uVar5 = DAT_0005cf68;
  uVar4 = DAT_0005cf60;
  uVar3 = DAT_0005cf58;
  uVar2 = DAT_0005cf50;
  if (param_1 == 1) {
    uVar24 = 0x1f;
    uVar20 = 0x1e;
    iVar16 = DAT_0005cfe4 + 0x5cbc0;
    iVar23 = DAT_0005cfe8 + 0x5cbc2;
  }
  else {
    uVar24 = 0x22;
    uVar20 = 0x20;
    iVar16 = DAT_0005cfdc + 0x5cbd4;
    iVar23 = DAT_0005cfe0 + 0x5cbd6;
  }
  *(int *)(iVar15 + 0x1d4) = iVar23;
  *(int *)(iVar15 + 0x1d8) = iVar16;
  *(undefined4 *)(iVar15 + 0x1e0) = 2;
  *(undefined4 *)(iVar15 + 0x1e4) = uVar20;
  *(undefined4 *)(iVar15 + 0x1e8) = uVar24;
  *(undefined4 *)(iVar15 + 0x1ec) = 0x3e;
  *(undefined4 *)(iVar15 + 0xd8) = 1;
  *(undefined4 *)(iVar15 + 0xe4) = 0xffffffec;
  *(undefined4 *)(iVar15 + 0xe8) = 0x14;
  iVar23 = DAT_0005d040;
  fVar14 = DAT_0005cfec;
  uVar17 = DAT_0005cff0 + 0x5cc2c;
  uVar21 = DAT_0005cff4 + 0x5cc32;
  *(undefined4 *)(iVar15 + 0x114) = 3;
  *(uint *)(iVar15 + 0x104) = uVar19;
  uVar12 = DAT_0005cf48;
  uVar11 = DAT_0005cf40;
  uVar10 = DAT_0005cf38;
  uVar9 = DAT_0005cf30;
  *(int *)(iVar15 + 0x1dc) = DAT_0005cff8 + 0x5cc5c;
  *(int *)(iVar15 + 0xd4) = DAT_0005cffc + 0x5cc64;
  *(int *)(iVar15 + 0xdc) = DAT_0005d000 + 0x5cc6c;
  *(int *)(iVar15 + 0xf4) = DAT_0005d004 + 0x5cc74;
  *(undefined4 *)(iVar15 + 0xec) = 0x3dcccccd;
  *(int *)(iVar15 + 0xf8) = DAT_0005d008 + 0x5cc88;
  *(int *)(iVar15 + 0xfc) = DAT_0005d00c + 0x5cc90;
  *(int *)(iVar15 + 0x100) = DAT_0005d010 + 0x5cc98;
  iVar16 = DAT_0005d014;
  *(uint *)(iVar15 + 0x10c) = uVar19;
  *(int *)(iVar15 + 0x110) = iVar16 + 0x5cca4;
  *(uint *)(iVar15 + 0x108) = uVar19;
  *(undefined2 *)(iVar15 + 0x11c) = 0x101;
  puVar22 = &DAT_0005d018;
  fVar1 = 10.0;
  if (param_1 == 1) {
    puVar22 = &DAT_0005d01c;
    fVar1 = fVar14;
  }
  *(bool *)(iVar15 + 0x150) = bVar25;
  uVar20 = *puVar22;
  *(int *)(iVar15 + 0x118) = DAT_0005d020 + 0x5ccca;
  *(undefined4 *)(iVar15 + 0x120) = 2;
  *(undefined8 *)(iVar15 + 300) = uVar8;
  *(undefined8 *)(iVar15 + 0x134) = uVar13;
  *(undefined4 *)(iVar15 + 0x13c) = 6;
  iVar16 = DAT_0005d02c;
  *(int *)(iVar15 + 0x148) = DAT_0005d024 + 0x5ccec;
  *(undefined4 *)(iVar15 + 0x14c) = 3;
  iVar16 = iVar16 + 0x5ccf6;
  if (param_1 == 1) {
    iVar16 = DAT_0005d028 + 0x5ccfa;
  }
  uVar24 = 4;
  *(int *)(iVar15 + 0xe0) = iVar16;
  if (param_1 == 1) {
    uVar24 = 2;
  }
  *(undefined4 *)(iVar15 + 0x124) = uVar24;
  *(int *)(iVar15 + 0x164) = DAT_0005d030 + 0x5cd18;
  *(undefined4 *)(iVar15 + 0x168) = 3;
  *(int *)(iVar15 + 0x324) = DAT_0005d034 + 0x5cd24;
  *(undefined4 *)(iVar15 + 0x328) = 2;
  *(int *)(iVar15 + 0x32c) = DAT_0005d038 + 0x5cd2c;
  *(undefined4 *)(iVar15 + 0x330) = 3;
  *(undefined8 *)(iVar15 + 0x16c) = uVar9;
  *(undefined8 *)(iVar15 + 0x174) = uVar10;
  uVar18 = 0;
  *(undefined4 *)(iVar15 + 0x17c) = 0x1f;
  if (0.0 < fVar1) {
    uVar18 = 2;
  }
  *(undefined1 *)(iVar15 + 0x194) = uVar18;
  uVar24 = 1;
  *(undefined4 *)(iVar15 + 0x184) = uVar20;
  *(float *)(iVar15 + 0x188) = fVar1;
  *(undefined4 *)(iVar15 + 0x18c) = 1;
  if (0.0 < fVar1) {
    uVar24 = 5;
  }
  *(undefined4 *)(iVar15 + 0x128) = uVar24;
  iVar16 = iVar23 + 0x5cc48;
  if (0.0 < fVar1) {
    iVar16 = DAT_0005d03c + 0x5cd70;
  }
  *(int *)(iVar15 + 0xf0) = iVar16;
  *(undefined4 *)(iVar15 + 400) = 1;
  *(undefined4 *)(iVar15 + 0x1a8) = 0xc0a00000;
  *(undefined8 *)(iVar15 + 0x198) = uVar4;
  *(undefined8 *)(iVar15 + 0x1a0) = uVar5;
  iVar16 = DAT_0005d044;
  *(undefined4 *)(iVar15 + 0x1ac) = 1;
  *(int *)(iVar15 + 0x180) = iVar16 + 0x5cd9c;
  *(int *)(iVar15 + 0x1b0) = DAT_0005d048 + 0x5cda4;
  *(undefined4 *)(iVar15 + 0x1b4) = 3;
  *(undefined4 *)(iVar15 + 0x1c0) = 1;
  *(undefined4 *)(iVar15 + 0x1b8) = 1;
  *(undefined4 *)(iVar15 + 0x1bc) = 3;
  *(undefined1 *)(iVar15 + 0x1c8) = 7;
  *(undefined1 *)(iVar15 + 0x1f0) = 1;
  *(undefined1 *)(iVar15 + 0x1f1) = 0;
  *(undefined1 *)(iVar15 + 0x280) = 1;
  *(undefined1 *)(iVar15 + 0x290) = 1;
  *(undefined4 *)(iVar15 + 0x1c4) = 0;
  *(undefined4 *)(iVar15 + 0x1cc) = 1;
  *(undefined4 *)(iVar15 + 500) = 0x1f;
  *(undefined4 *)(iVar15 + 0x1f8) = 4000;
  iVar16 = DAT_0005d04c;
  *(int *)(iVar15 + 0x27c) = DAT_0005d050 + 0x5cdde;
  *(undefined4 *)(iVar15 + 0x284) = 0;
  *(undefined4 *)(iVar15 + 0x288) = 0x32;
  *(undefined4 *)(iVar15 + 0x28c) = 0x640;
  *(undefined4 *)(iVar15 + 0x298) = 14000;
  *(undefined4 *)(iVar15 + 0x29c) = 0;
  *(undefined8 *)(iVar15 + 0x2a0) = uVar11;
  *(undefined8 *)(iVar15 + 0x2a8) = uVar12;
  *(undefined4 *)(iVar15 + 0x2b4) = 0x402f7cee;
  *(undefined4 *)(iVar15 + 0x2b0) = 0x4069fbe7;
  *(undefined2 *)(iVar15 + 700) = 0x1501;
  *(undefined1 *)(iVar15 + 0x2be) = 0x11;
  *(undefined4 *)(iVar15 + 0x2b8) = 0x3ff;
  *(undefined4 *)(iVar15 + 0x2c0) = 0;
  *(undefined4 *)(iVar15 + 0x2c4) = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  *(undefined4 *)(iVar15 + 0x2c8) = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  *(undefined4 *)(iVar15 + 0x2cc) = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  *(undefined4 *)(iVar15 + 0x2d0) = 0x280;
  uVar20 = 0x10e;
  *(undefined4 *)(iVar15 + 0x2e0) = 1;
  *(undefined4 *)(iVar15 + 0x2d8) = 1;
  *(undefined4 *)(iVar15 + 0x2dc) = 2;
  if (*(char *)(iVar15 + 0x195) == '\x01') {
    uVar20 = 0x5a;
  }
  *(undefined4 *)(iVar15 + 0x2d4) = uVar20;
  iVar23 = DAT_0005d058;
  *(undefined4 *)(iVar15 + 0x2e8) = 1;
  *(int *)(iVar15 + 0x2e4) = iVar23 + 0x5ce6e;
  *(int *)(iVar15 + 0x2ec) = DAT_0005d05c + 0x5ce76;
  *(ulonglong *)(iVar15 + 0x2f0) = uVar6 & 0xffff0000ffff0000 | (ulonglong)uVar17 & 0xffff;
  *(ulonglong *)(iVar15 + 0x2f8) = uVar7 & 0xffff0000ffff0000 | (ulonglong)uVar21 & 0xffff;
  *(int *)(iVar15 + 0x300) = iVar16 + 0x5cdf0;
  *(int *)(iVar15 + 0x304) = DAT_0005d060 + 0x5ce8a;
  *(undefined4 *)(iVar15 + 0x334) = 2;
  *(undefined8 *)(iVar15 + 0x308) = uVar2;
  *(undefined8 *)(iVar15 + 0x310) = uVar3;
  *(undefined4 *)(iVar15 + 0x318) = 0x40;
  *(undefined4 *)(iVar15 + 0x31c) = 0x40;
  iVar16 = DAT_0005d064;
  *(undefined4 *)(iVar15 + 0x338) = 1;
  *(int *)(iVar15 + 800) = iVar16 + 0x5cea8;
  *(undefined4 *)(iVar15 + 0x33c) = 0x80;
  *(int *)(iVar15 + 0x340) = DAT_0005d068 + 0x5ceb6;
  *(undefined4 *)(iVar15 + 0x344) = 3;
  *(int *)(iVar15 + 0x348) = DAT_0005d06c + 0x5cebe;
  *(undefined4 *)(iVar15 + 0x34c) = 0;
  *(undefined4 *)(iVar15 + 900) = 0;
  return;
}


