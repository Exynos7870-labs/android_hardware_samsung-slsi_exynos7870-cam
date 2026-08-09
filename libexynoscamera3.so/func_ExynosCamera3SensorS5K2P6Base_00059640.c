/* Function: ExynosCamera3SensorS5K2P6Base   @   00059640 */
/* Signature: undefined __thiscall ExynosCamera3SensorS5K2P6Base(ExynosCamera3SensorS5K2P6Base * this, int param_1) */

/* android::ExynosCamera3SensorS5K2P6Base::ExynosCamera3SensorS5K2P6Base(int) */

void __thiscall
android::ExynosCamera3SensorS5K2P6Base::ExynosCamera3SensorS5K2P6Base
          (ExynosCamera3SensorS5K2P6Base *this,int param_1)

{
  float fVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  undefined8 uVar11;
  int iVar12;
  int iVar13;
  undefined4 *puVar14;
  uint uVar15;
  undefined4 uVar16;
  int iVar17;
  undefined4 uVar18;
  bool bVar19;
  float fVar20;
  
  iVar12 = ExynosCamera3SensorInfoBase::ExynosCamera3SensorInfoBase
                     ((ExynosCamera3SensorInfoBase *)this);
  uVar6 = DAT_00059bf8;
  uVar5 = DAT_00059bf0;
  uVar4 = DAT_00059ba8;
  uVar3 = DAT_00059ba0;
  uVar2 = DAT_00059b98;
  *(undefined8 *)(iVar12 + 0x2c) = DAT_00059b90;
  *(undefined8 *)(iVar12 + 0x34) = uVar2;
  *(undefined8 *)(iVar12 + 0x1c) = uVar5;
  *(undefined8 *)(iVar12 + 0x24) = uVar6;
  *(undefined4 *)(iVar12 + 0x3c) = 0;
  *(undefined4 *)(iVar12 + 0x40) = 0;
  uVar5 = DAT_00059bb8;
  uVar2 = DAT_00059bb0;
  *(undefined4 *)(iVar12 + 0xa4) = 1;
  *(undefined4 *)(iVar12 + 0xa8) = 0x1e;
  uVar7 = DAT_00059be8;
  uVar6 = DAT_00059be0;
  *(undefined8 *)(iVar12 + 0x54) = uVar3;
  *(undefined8 *)(iVar12 + 0x5c) = uVar4;
  *(undefined4 *)(iVar12 + 100) = 0x189;
  *(undefined4 *)(iVar12 + 0x68) = 100;
  *(undefined8 *)(iVar12 + 0x94) = uVar6;
  *(undefined8 *)(iVar12 + 0x9c) = uVar7;
  *(undefined8 *)(iVar12 + 0x6c) = uVar2;
  *(undefined8 *)(iVar12 + 0x74) = uVar5;
  *(undefined4 *)(iVar12 + 0x7c) = 0x426a0000;
  *(undefined2 *)(iVar12 + 0x3a8) = 1;
  *(undefined1 *)(iVar12 + 0x4dc) = 1;
  *(undefined4 *)(iVar12 + 0x80) = 0x4279999a;
  *(undefined4 *)(iVar12 + 0x84) = 0x4264cccd;
  uVar3 = DAT_00059bc8;
  uVar2 = DAT_00059bc0;
  *(undefined4 *)(iVar12 + 0x90) = 0x423b3333;
  *(undefined4 *)(iVar12 + 0x388) = 0xcc0;
  *(undefined4 *)(iVar12 + 0x38c) = 0x72c;
  uVar4 = DAT_00059bd8;
  *(undefined8 *)(iVar12 + 0x390) = DAT_00059bd0;
  *(undefined8 *)(iVar12 + 0x398) = uVar4;
  *(undefined4 *)(iVar12 + 0x3a0) = 0x3f0;
  *(undefined4 *)(iVar12 + 0x3a4) = 0x236;
  *(undefined8 *)(iVar12 + 0x478) = uVar2;
  *(undefined8 *)(iVar12 + 0x480) = uVar3;
  *(undefined4 *)(iVar12 + 0x4a0) = 3;
  *(undefined4 *)(iVar12 + 0x490) = 3;
  *(int *)(iVar12 + 0x4a4) = DAT_00059c50 + 0x59736;
  *(int *)(iVar12 + 0x4a8) = DAT_00059c54 + 0x59740;
  *(int *)(iVar12 + 0x4ac) = DAT_00059c58 + 0x5974a;
  *(int *)(iVar12 + 0x4cc) = DAT_00059c5c + 0x59754;
  *(int *)(iVar12 + 0x4d8) = DAT_00059c60 + 0x5975e;
  *(int *)(iVar12 + 0x4c4) = DAT_00059c64 + 0x59768;
  if (param_1 == 1) {
    *(undefined4 *)(iVar12 + 0x3bc) = 0x17;
    *(undefined4 *)(iVar12 + 0x3b0) = 0x17;
    *(undefined4 *)(iVar12 + 0x3c8) = 0x13;
    *(undefined4 *)(iVar12 + 0x3d0) = 0x14;
    *(undefined4 *)(iVar12 + 0x3d4) = 4;
    *(undefined4 *)(iVar12 + 0x3dc) = 0xc;
    *(undefined4 *)(iVar12 + 0x3e4) = 1;
    *(undefined4 *)(iVar12 + 0x3f0) = 8;
    *(undefined4 *)(iVar12 + 0x3f8) = 5;
    iVar13 = DAT_00059c84 + 0x597a4;
    *(int *)(iVar12 + 0x404) = iVar13;
    *(int *)(iVar12 + 0x410) = iVar13;
    *(int *)(iVar12 + 0x41c) = DAT_00059c88 + 0x597b2;
    *(int *)(iVar12 + 0x424) = DAT_00059c8c + 0x597bc;
    *(int *)(iVar12 + 0x434) = DAT_00059c90 + 0x597c6;
    *(int *)(iVar12 + 0x43c) = DAT_00059c94 + 0x597d0;
    *(int *)(iVar12 + 0x444) = DAT_00059c98 + 0x597da;
    *(int *)(iVar12 + 0x44c) = DAT_00059c9c + 0x597e4;
  }
  else {
    *(undefined4 *)(iVar12 + 0x3b4) = 0x17;
    *(undefined4 *)(iVar12 + 0x3ac) = 0x17;
    *(undefined4 *)(iVar12 + 0x3c4) = 0x13;
    *(undefined4 *)(iVar12 + 0x3cc) = 0x14;
    *(undefined4 *)(iVar12 + 0x3d4) = 4;
    *(undefined4 *)(iVar12 + 0x3d8) = 0xc;
    *(undefined4 *)(iVar12 + 0x3e0) = 1;
    *(undefined4 *)(iVar12 + 0x3ec) = 8;
    *(undefined4 *)(iVar12 + 0x3f4) = 5;
    iVar13 = DAT_00059c68 + 0x5981c;
    *(int *)(iVar12 + 0x400) = iVar13;
    *(int *)(iVar12 + 0x408) = iVar13;
    *(int *)(iVar12 + 0x418) = DAT_00059c6c + 0x5982a;
    *(int *)(iVar12 + 0x420) = DAT_00059c70 + 0x59834;
    *(int *)(iVar12 + 0x430) = DAT_00059c74 + 0x5983e;
    *(int *)(iVar12 + 0x438) = DAT_00059c78 + 0x59848;
    *(int *)(iVar12 + 0x440) = DAT_00059c7c + 0x59852;
    *(int *)(iVar12 + 0x448) = DAT_00059c80 + 0x5985c;
  }
  iVar13 = DAT_00059ca0;
  *(undefined1 *)(iVar12 + 0x380) = 0;
  bVar19 = param_1 != 1;
  uVar15 = (uint)bVar19;
  *(bool *)(iVar12 + 0x195) = bVar19;
  *(int *)(iVar12 + 0x42c) = iVar13 + 0x59878;
  *(int *)(iVar12 + 0x1d0) = DAT_00059ca4 + 0x5988a;
  if (param_1 == 1) {
    uVar18 = 0x1f;
    uVar16 = 0x1e;
    iVar13 = DAT_00059cb0 + 0x598a0;
    iVar17 = DAT_00059cb4 + 0x598a2;
  }
  else {
    uVar18 = 0x22;
    uVar16 = 0x20;
    iVar13 = DAT_00059ca8 + 0x598b4;
    iVar17 = DAT_00059cac + 0x598b6;
  }
  *(int *)(iVar12 + 0x1d4) = iVar17;
  *(int *)(iVar12 + 0x1d8) = iVar13;
  uVar11 = DAT_00059c48;
  uVar10 = DAT_00059c40;
  uVar7 = DAT_00059c38;
  uVar6 = DAT_00059c30;
  uVar3 = DAT_00059c18;
  uVar2 = DAT_00059c10;
  fVar1 = DAT_00059b88;
  *(undefined4 *)(iVar12 + 0x1e0) = 1;
  *(undefined4 *)(iVar12 + 0x1e4) = uVar16;
  *(undefined4 *)(iVar12 + 0x1e8) = uVar18;
  *(undefined4 *)(iVar12 + 0x1ec) = 0x3e;
  *(undefined4 *)(iVar12 + 0xd8) = 1;
  *(undefined4 *)(iVar12 + 0xe4) = 0xffffffec;
  *(undefined4 *)(iVar12 + 0xe8) = 0x14;
  uVar5 = DAT_00059c28;
  uVar4 = DAT_00059c20;
  iVar13 = DAT_00059cb8 + 0x59922;
  *(undefined4 *)(iVar12 + 0x114) = 3;
  fVar20 = 10.0;
  if (param_1 == 1) {
    fVar20 = fVar1;
  }
  *(uint *)(iVar12 + 0x104) = uVar15;
  *(int *)(iVar12 + 0x1dc) = iVar13;
  uVar9 = DAT_00059c08;
  uVar8 = DAT_00059c00;
  *(int *)(iVar12 + 0xd4) = DAT_00059cbc + 0x59944;
  *(int *)(iVar12 + 0xdc) = DAT_00059cc0 + 0x59950;
  *(int *)(iVar12 + 0xf4) = DAT_00059cc4 + 0x5995c;
  *(undefined4 *)(iVar12 + 0xec) = 0x3dcccccd;
  *(int *)(iVar12 + 0xf8) = DAT_00059cc8 + 0x59970;
  *(int *)(iVar12 + 0xfc) = DAT_00059ccc + 0x59978;
  *(int *)(iVar12 + 0x100) = DAT_00059cd0 + 0x59980;
  iVar13 = DAT_00059cd4;
  *(uint *)(iVar12 + 0x108) = uVar15;
  *(int *)(iVar12 + 0x110) = iVar13 + 0x5998c;
  *(undefined2 *)(iVar12 + 0x11c) = 0x101;
  puVar14 = &DAT_00059cd8;
  *(uint *)(iVar12 + 0x10c) = uVar15;
  *(bool *)(iVar12 + 0x150) = bVar19;
  iVar13 = DAT_00059ce0;
  if (param_1 == 1) {
    puVar14 = &DAT_00059cdc;
  }
  uVar16 = *puVar14;
  *(undefined2 *)(iVar12 + 0x160) = 0;
  *(undefined4 *)(iVar12 + 0x158) = 0;
  *(int *)(iVar12 + 0x118) = iVar13 + 0x599b6;
  *(undefined4 *)(iVar12 + 0x120) = 2;
  *(undefined8 *)(iVar12 + 300) = uVar10;
  *(undefined8 *)(iVar12 + 0x134) = uVar11;
  *(undefined4 *)(iVar12 + 0x13c) = 6;
  iVar13 = DAT_00059cec;
  *(int *)(iVar12 + 0x148) = DAT_00059ce4 + 0x599d8;
  *(undefined4 *)(iVar12 + 0x14c) = 3;
  iVar13 = iVar13 + 0x599de;
  if (param_1 == 1) {
    iVar13 = DAT_00059ce8 + 0x599e2;
  }
  uVar18 = 4;
  *(int *)(iVar12 + 0xe0) = iVar13;
  if (param_1 == 1) {
    uVar18 = 2;
  }
  *(undefined4 *)(iVar12 + 0x124) = uVar18;
  iVar13 = DAT_00059cf8;
  *(int *)(iVar12 + 0x164) = DAT_00059cf0 + 0x599fc;
  *(undefined4 *)(iVar12 + 0x168) = 3;
  *(undefined8 *)(iVar12 + 0x16c) = uVar8;
  *(undefined8 *)(iVar12 + 0x174) = uVar9;
  *(undefined4 *)(iVar12 + 0x17c) = 0x1a;
  *(undefined4 *)(iVar12 + 0x15c) = 0;
  *(undefined4 *)(iVar12 + 0x184) = uVar16;
  *(undefined1 *)(iVar12 + 0x194) = 2;
  *(undefined1 *)(iVar12 + 0x1c8) = 7;
  *(undefined1 *)(iVar12 + 0x1f0) = 1;
  *(undefined1 *)(iVar12 + 0x280) = 0;
  *(undefined1 *)(iVar12 + 0x290) = 1;
  *(undefined2 *)(iVar12 + 700) = 0x1501;
  *(float *)(iVar12 + 0x188) = fVar20;
  *(undefined1 *)(iVar12 + 0x2be) = 0x11;
  iVar13 = iVar13 + 0x59a0a;
  if (0.0 < fVar20) {
    iVar13 = DAT_00059cf4 + 0x59a4e;
  }
  uVar16 = 1;
  *(int *)(iVar12 + 0xf0) = iVar13;
  if (0.0 < fVar20) {
    uVar16 = 5;
  }
  *(undefined4 *)(iVar12 + 0x128) = uVar16;
  *(undefined4 *)(iVar12 + 0x18c) = 1;
  *(undefined4 *)(iVar12 + 400) = 1;
  *(undefined8 *)(iVar12 + 0x198) = uVar6;
  *(undefined8 *)(iVar12 + 0x1a0) = uVar7;
  *(undefined4 *)(iVar12 + 0x1a8) = 0xc0a00000;
  *(undefined4 *)(iVar12 + 0x1ac) = 1;
  *(int *)(iVar12 + 0x180) = DAT_00059cfc + 0x59a86;
  *(int *)(iVar12 + 0x1b0) = DAT_00059d00 + 0x59a8e;
  *(undefined4 *)(iVar12 + 0x1b4) = 3;
  *(undefined4 *)(iVar12 + 0x1b8) = 1;
  *(undefined4 *)(iVar12 + 0x1bc) = 3;
  *(undefined4 *)(iVar12 + 0x1c0) = 1;
  *(undefined4 *)(iVar12 + 0x1c4) = 0;
  *(undefined4 *)(iVar12 + 0x1cc) = 1;
  *(undefined4 *)(iVar12 + 500) = 0x1f;
  *(undefined4 *)(iVar12 + 0x1f8) = 4000;
  *(int *)(iVar12 + 0x27c) = DAT_00059d04 + 0x59aae;
  *(undefined4 *)(iVar12 + 0x284) = 0;
  *(undefined4 *)(iVar12 + 0x288) = 0x40;
  *(undefined4 *)(iVar12 + 0x28c) = 0x640;
  *(undefined8 *)(iVar12 + 0x298) = uVar2;
  *(undefined8 *)(iVar12 + 0x2a0) = uVar3;
  *(undefined4 *)(iVar12 + 0x2a8) = 125000000;
  *(undefined4 *)(iVar12 + 0x2ac) = 0;
  *(undefined4 *)(iVar12 + 0x2b0) = 0x40947ae1;
  *(undefined4 *)(iVar12 + 0x2b4) = 0x405eb852;
  *(undefined4 *)(iVar12 + 0x2b8) = 0x3ff;
  *(undefined4 *)(iVar12 + 0x2c0) = 0;
  *(undefined4 *)(iVar12 + 0x2c4) = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  *(undefined4 *)(iVar12 + 0x2c8) = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  *(undefined4 *)(iVar12 + 0x2cc) = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  *(undefined4 *)(iVar12 + 0x2d0) = 0x280;
  uVar16 = 0x5a;
  if (param_1 == 1) {
    uVar16 = 0x10e;
  }
  *(undefined4 *)(iVar12 + 0x2e0) = 1;
  *(undefined4 *)(iVar12 + 0x2d4) = uVar16;
  *(undefined4 *)(iVar12 + 0x2d8) = 1;
  *(undefined4 *)(iVar12 + 0x2dc) = 2;
  iVar13 = DAT_00059d08;
  *(undefined4 *)(iVar12 + 0x31c) = 0x40;
  *(undefined4 *)(iVar12 + 0x338) = 1;
  *(int *)(iVar12 + 800) = iVar13 + 0x59b06;
  *(int *)(iVar12 + 0x324) = DAT_00059d0c + 0x59b12;
  *(undefined4 *)(iVar12 + 0x328) = 2;
  *(int *)(iVar12 + 0x32c) = DAT_00059d10 + 0x59b1a;
  *(undefined4 *)(iVar12 + 0x330) = 3;
  *(undefined4 *)(iVar12 + 0x33c) = 0x80;
  *(int *)(iVar12 + 0x340) = DAT_00059d14 + 0x59b28;
  *(undefined4 *)(iVar12 + 0x344) = 3;
  *(int *)(iVar12 + 0x348) = DAT_00059d18 + 0x59b30;
  *(undefined4 *)(iVar12 + 0x34c) = 0;
  iVar13 = DAT_00059d1c;
  *(undefined4 *)(iVar12 + 900) = 0;
  *(undefined4 *)(iVar12 + 0x2e8) = 1;
  *(int *)(iVar12 + 0x2e4) = iVar13 + 0x59b3c;
  *(int *)(iVar12 + 0x2ec) = DAT_00059d20 + 0x59b48;
  *(int *)(iVar12 + 0x2f0) = DAT_00059d24 + 0x59b50;
  *(int *)(iVar12 + 0x2f4) = DAT_00059d28 + 0x59b58;
  *(int *)(iVar12 + 0x2f8) = DAT_00059d2c + 0x59b60;
  iVar13 = DAT_00059d30 + 0x59b68;
  *(int *)(iVar12 + 0x2fc) = iVar13;
  *(int *)(iVar12 + 0x300) = iVar13;
  *(int *)(iVar12 + 0x304) = DAT_00059d34 + 0x59b70;
  *(undefined4 *)(iVar12 + 0x334) = 2;
  *(undefined8 *)(iVar12 + 0x308) = uVar4;
  *(undefined8 *)(iVar12 + 0x310) = uVar5;
  *(undefined4 *)(iVar12 + 0x318) = 0x40;
  return;
}


