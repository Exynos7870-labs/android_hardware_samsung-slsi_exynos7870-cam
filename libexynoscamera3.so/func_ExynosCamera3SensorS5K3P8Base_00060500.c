/* Function: ExynosCamera3SensorS5K3P8Base   @   00060500 */
/* Signature: undefined __thiscall ExynosCamera3SensorS5K3P8Base(ExynosCamera3SensorS5K3P8Base * this, int param_1) */

/* android::ExynosCamera3SensorS5K3P8Base::ExynosCamera3SensorS5K3P8Base(int) */

void __thiscall
android::ExynosCamera3SensorS5K3P8Base::ExynosCamera3SensorS5K3P8Base
          (ExynosCamera3SensorS5K3P8Base *this,int param_1)

{
  undefined8 uVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  ulonglong uVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  ulonglong uVar11;
  ulonglong uVar12;
  undefined8 uVar13;
  int iVar14;
  undefined1 uVar15;
  int iVar16;
  undefined4 uVar17;
  int iVar18;
  undefined4 *puVar19;
  int iVar20;
  uint uVar21;
  int iVar22;
  uint uVar23;
  undefined4 uVar24;
  int iVar25;
  int iVar26;
  bool bVar27;
  float fVar28;
  ulonglong in_d16;
  ulonglong in_d17;
  
  iVar14 = ExynosCamera3SensorInfoBase::ExynosCamera3SensorInfoBase
                     ((ExynosCamera3SensorInfoBase *)this);
  uVar12 = DAT_00060b10;
  uVar11 = DAT_00060b08;
  uVar3 = DAT_00060ac0;
  uVar2 = DAT_00060ab8;
  uVar1 = DAT_00060ab0;
  uVar21 = DAT_00060b68 + 0x6051e;
  uVar23 = DAT_00060b6c + 0x6052c;
  *(undefined8 *)(iVar14 + 0x2c) = DAT_00060aa8;
  *(undefined8 *)(iVar14 + 0x34) = uVar1;
  uVar4 = DAT_00060ad0;
  uVar1 = DAT_00060ac8;
  *(ulonglong *)(iVar14 + 0x1c) = uVar11;
  *(ulonglong *)(iVar14 + 0x24) = uVar12;
  uVar10 = DAT_00060b00;
  uVar9 = DAT_00060af8;
  *(undefined4 *)(iVar14 + 0x3c) = 0x10;
  *(undefined4 *)(iVar14 + 0x40) = 10;
  uVar6 = DAT_00060ae0;
  uVar5 = DAT_00060ad8;
  *(undefined4 *)(iVar14 + 0xa4) = 1;
  *(undefined4 *)(iVar14 + 0xa8) = 0x1e;
  uVar8 = DAT_00060af0;
  uVar7 = DAT_00060ae8;
  *(undefined8 *)(iVar14 + 0x54) = uVar2;
  *(undefined8 *)(iVar14 + 0x5c) = uVar3;
  *(undefined4 *)(iVar14 + 100) = 0x168;
  *(undefined4 *)(iVar14 + 0x68) = 100;
  *(undefined8 *)(iVar14 + 0x6c) = uVar9;
  *(undefined8 *)(iVar14 + 0x74) = uVar10;
  *(undefined8 *)(iVar14 + 0x94) = uVar1;
  *(undefined8 *)(iVar14 + 0x9c) = uVar4;
  *(undefined4 *)(iVar14 + 0x7c) = 0x42700000;
  *(undefined2 *)(iVar14 + 0x3a8) = 0x101;
  *(undefined1 *)(iVar14 + 0x4dc) = 1;
  *(undefined4 *)(iVar14 + 0x80) = 0x42700000;
  *(undefined4 *)(iVar14 + 0x84) = 0x42380000;
  *(undefined4 *)(iVar14 + 0x90) = 0x421c0000;
  *(undefined4 *)(iVar14 + 0x388) = 0xcc0;
  *(undefined4 *)(iVar14 + 0x38c) = 0x72c;
  *(ulonglong *)(iVar14 + 0x390) = uVar7;
  *(undefined8 *)(iVar14 + 0x398) = uVar8;
  *(undefined4 *)(iVar14 + 0x3a0) = 0x3f0;
  *(undefined4 *)(iVar14 + 0x3a4) = 0x236;
  *(undefined8 *)(iVar14 + 0x478) = uVar5;
  *(undefined8 *)(iVar14 + 0x480) = uVar6;
  *(undefined4 *)(iVar14 + 0x48c) = 1;
  *(undefined4 *)(iVar14 + 0x490) = 3;
  *(undefined4 *)(iVar14 + 0x4a0) = 3;
  *(int *)(iVar14 + 0x4a4) = DAT_00060b78 + 0x60628;
  *(int *)(iVar14 + 0x4cc) = DAT_00060b7c + 0x60632;
  *(int *)(iVar14 + 0x4c0) = DAT_00060b80 + 0x6063c;
  iVar22 = DAT_00060b84 + 0x60646;
  *(int *)(iVar14 + 0x4c4) = iVar22;
  *(int *)(iVar14 + 0x4d8) = iVar22;
  *(ulonglong *)(iVar14 + 0x4a8) = in_d16 & 0xffff0000ffff0000 | (ulonglong)uVar21 & 0xffff;
  *(ulonglong *)(iVar14 + 0x4b0) = in_d17 & 0xffff0000ffff0000 | (ulonglong)uVar23 & 0xffff;
  if (param_1 == 1) {
    *(undefined4 *)(iVar14 + 0x3bc) = 0x10;
    *(undefined4 *)(iVar14 + 0x3b0) = 0x10;
    *(undefined4 *)(iVar14 + 0x3c8) = 0xd;
    *(undefined4 *)(iVar14 + 0x3d0) = 0x15;
    *(undefined4 *)(iVar14 + 0x3d4) = 4;
    uVar24 = 0x1f;
    *(undefined4 *)(iVar14 + 0x3dc) = 0xc;
    *(undefined4 *)(iVar14 + 0x3e4) = 0;
    *(undefined4 *)(iVar14 + 0x3f0) = 6;
    *(undefined4 *)(iVar14 + 0x3f8) = 5;
    iVar25 = DAT_00060bcc;
    iVar22 = DAT_00060bc8;
    iVar16 = DAT_00060bac + 0x60692;
    *(int *)(iVar14 + 0x404) = iVar16;
    iVar22 = iVar22 + 0x6069c;
    *(int *)(iVar14 + 0x410) = iVar16;
    iVar25 = iVar25 + 0x606a2;
    *(int *)(iVar14 + 0x41c) = DAT_00060bb0 + 0x606a8;
    *(int *)(iVar14 + 0x424) = DAT_00060bb4 + 0x606b2;
    *(int *)(iVar14 + 0x434) = DAT_00060bb8 + 0x606bc;
    *(int *)(iVar14 + 0x43c) = DAT_00060bbc + 0x606c6;
    *(int *)(iVar14 + 0x444) = DAT_00060bc0 + 0x606d0;
    *(int *)(iVar14 + 0x44c) = DAT_00060bc4 + 0x606da;
    uVar17 = 0x1e;
  }
  else {
    *(undefined4 *)(iVar14 + 0x3b4) = 0x10;
    *(undefined4 *)(iVar14 + 0x3ac) = 0x10;
    *(undefined4 *)(iVar14 + 0x3c4) = 0xd;
    *(undefined4 *)(iVar14 + 0x3cc) = 0x15;
    *(undefined4 *)(iVar14 + 0x3d4) = 4;
    *(undefined4 *)(iVar14 + 0x3d8) = 0xc;
    uVar24 = 0x22;
    *(undefined4 *)(iVar14 + 0x3e0) = 0;
    *(undefined4 *)(iVar14 + 0x3ec) = 6;
    *(undefined4 *)(iVar14 + 0x3f4) = 5;
    iVar25 = DAT_00060ba8;
    iVar22 = DAT_00060ba4;
    iVar16 = DAT_00060b88 + 0x6071c;
    *(int *)(iVar14 + 0x400) = iVar16;
    iVar22 = iVar22 + 0x60726;
    *(int *)(iVar14 + 0x408) = iVar16;
    iVar25 = iVar25 + 0x6072c;
    *(int *)(iVar14 + 0x418) = DAT_00060b8c + 0x60732;
    *(int *)(iVar14 + 0x420) = DAT_00060b90 + 0x6073c;
    *(int *)(iVar14 + 0x430) = DAT_00060b94 + 0x60746;
    *(int *)(iVar14 + 0x438) = DAT_00060b98 + 0x60750;
    *(int *)(iVar14 + 0x440) = DAT_00060b9c + 0x6075a;
    *(int *)(iVar14 + 0x448) = DAT_00060ba0 + 0x60764;
    uVar17 = 0x20;
  }
  uVar6 = DAT_00060b60;
  uVar5 = DAT_00060b58;
  uVar4 = DAT_00060b50;
  uVar3 = DAT_00060b48;
  uVar2 = DAT_00060b40;
  uVar1 = DAT_00060b38;
  *(undefined1 *)(iVar14 + 0x380) = 0;
  *(undefined2 *)(iVar14 + 0x11c) = 0x101;
  *(int *)(iVar14 + 0x1d4) = iVar25;
  *(int *)(iVar14 + 0x1d8) = iVar22;
  *(undefined4 *)(iVar14 + 0x1e0) = 1;
  *(undefined4 *)(iVar14 + 0x1e4) = uVar17;
  *(undefined4 *)(iVar14 + 0x1e8) = uVar24;
  *(undefined4 *)(iVar14 + 0x1ec) = 0x3e;
  *(undefined4 *)(iVar14 + 0xd8) = 1;
  *(undefined4 *)(iVar14 + 0xe4) = 0xffffffec;
  *(undefined4 *)(iVar14 + 0xe8) = 0x14;
  iVar25 = DAT_00060be0;
  iVar22 = DAT_00060bd4;
  uVar21 = DAT_00060bd0 + 0x607dc;
  fVar28 = 10.0;
  if (param_1 == 1) {
    fVar28 = DAT_00060aa4;
  }
  bVar27 = param_1 != 1;
  *(undefined4 *)(iVar14 + 0x114) = 3;
  *(undefined4 *)(iVar14 + 0x120) = 2;
  *(undefined4 *)(iVar14 + 0x13c) = 6;
  iVar16 = DAT_00060bd8;
  *(undefined4 *)(iVar14 + 0x14c) = 3;
  *(undefined4 *)(iVar14 + 0x168) = 3;
  *(undefined4 *)(iVar14 + 0x17c) = 0x1b;
  iVar26 = DAT_00060c18;
  uVar9 = DAT_00060b20;
  uVar8 = DAT_00060b18;
  iVar18 = DAT_00060bdc + 0x60830;
  uVar23 = (uint)bVar27;
  *(bool *)(iVar14 + 0x195) = bVar27;
  *(bool *)(iVar14 + 0x150) = bVar27;
  *(int *)(iVar14 + 0x42c) = iVar25 + 0x607fc;
  *(int *)(iVar14 + 0x1d0) = DAT_00060be4 + 0x6085a;
  uVar13 = DAT_00060b30;
  uVar10 = DAT_00060b28;
  *(int *)(iVar14 + 0x1dc) = DAT_00060be8 + 0x60866;
  *(uint *)(iVar14 + 0x10c) = uVar23;
  *(uint *)(iVar14 + 0x104) = uVar23;
  *(uint *)(iVar14 + 0x108) = uVar23;
  *(int *)(iVar14 + 0xd4) = DAT_00060bec + 0x60878;
  *(int *)(iVar14 + 0xdc) = DAT_00060bf0 + 0x60886;
  *(undefined4 *)(iVar14 + 0xec) = 0x3dcccccd;
  iVar25 = DAT_00060c14;
  *(int *)(iVar14 + 0x110) = DAT_00060bf4 + 0x608a2;
  *(int *)(iVar14 + 0x118) = DAT_00060bf8 + 0x608ae;
  *(undefined8 *)(iVar14 + 300) = uVar5;
  *(undefined8 *)(iVar14 + 0x134) = uVar6;
  *(int *)(iVar14 + 0x148) = DAT_00060bfc + 0x608be;
  uVar17 = 4;
  if (param_1 == 1) {
    uVar17 = 2;
  }
  *(undefined4 *)(iVar14 + 0x124) = uVar17;
  *(int *)(iVar14 + 0x164) = DAT_00060c00 + 0x608d6;
  *(undefined8 *)(iVar14 + 0x16c) = uVar8;
  *(undefined8 *)(iVar14 + 0x174) = uVar9;
  puVar19 = &DAT_00060c04;
  *(float *)(iVar14 + 0x188) = fVar28;
  iVar26 = iVar26 + 0x6084a;
  if (param_1 == 1) {
    puVar19 = &DAT_00060c08;
    iVar26 = iVar25 + 0x608ac;
  }
  uVar17 = *puVar19;
  iVar25 = DAT_00060c20 + 0x608fa;
  iVar20 = DAT_00060c1c + 0x60900;
  *(int *)(iVar14 + 0xe0) = iVar26;
  *(undefined4 *)(iVar14 + 0x184) = uVar17;
  if (0.0 < fVar28) {
    iVar25 = iVar20;
  }
  *(int *)(iVar14 + 0xf0) = iVar25;
  *(ulonglong *)(iVar14 + 0xf4) =
       uVar11 & 0xffff0000ffff0000 | (ulonglong)(iVar22 + 0x607fe) & 0xffff;
  *(ulonglong *)(iVar14 + 0xfc) =
       uVar12 & 0xffff0000ffff0000 | (ulonglong)(iVar16 + 0x60818) & 0xffff;
  uVar15 = 0;
  if (0.0 < fVar28) {
    uVar15 = 2;
  }
  *(undefined1 *)(iVar14 + 0x194) = uVar15;
  *(undefined1 *)(iVar14 + 0x1c8) = 9;
  *(undefined1 *)(iVar14 + 0x1f0) = 1;
  *(undefined1 *)(iVar14 + 0x280) = 1;
  *(undefined1 *)(iVar14 + 0x290) = 1;
  *(undefined2 *)(iVar14 + 700) = 0x1501;
  *(undefined1 *)(iVar14 + 0x2be) = 0x11;
  uVar17 = 1;
  if (0.0 < fVar28) {
    uVar17 = 5;
  }
  *(undefined4 *)(iVar14 + 0x128) = uVar17;
  *(undefined4 *)(iVar14 + 0x18c) = 1;
  *(undefined4 *)(iVar14 + 400) = 1;
  *(undefined4 *)(iVar14 + 0x1a8) = 0xc0a00000;
  *(undefined8 *)(iVar14 + 0x198) = uVar3;
  *(undefined8 *)(iVar14 + 0x1a0) = uVar4;
  iVar25 = DAT_00060c34;
  *(int *)(iVar14 + 0x180) = DAT_00060c28 + 0x60994;
  iVar22 = DAT_00060c2c;
  *(undefined4 *)(iVar14 + 0x1ac) = 1;
  *(int *)(iVar14 + 0x1b0) = iVar22 + 0x609a2;
  *(undefined4 *)(iVar14 + 0x1b4) = 3;
  *(undefined4 *)(iVar14 + 0x1b8) = 1;
  *(undefined4 *)(iVar14 + 0x1bc) = 3;
  *(undefined4 *)(iVar14 + 0x1c0) = 1;
  *(undefined4 *)(iVar14 + 0x1c4) = 0;
  *(undefined4 *)(iVar14 + 0x2dc) = 2;
  *(undefined4 *)(iVar14 + 0x2e0) = 1;
  *(undefined4 *)(iVar14 + 0x28c) = 0x640;
  *(undefined8 *)(iVar14 + 0x298) = uVar10;
  *(undefined8 *)(iVar14 + 0x2a0) = uVar13;
  *(undefined4 *)(iVar14 + 0x2a8) = 125000000;
  *(undefined4 *)(iVar14 + 0x2b0) = 0x40937cee;
  *(undefined4 *)(iVar14 + 0x2b4) = 0x405d3f7d;
  *(undefined4 *)(iVar14 + 0x2b8) = 0x3ff;
  *(undefined4 *)(iVar14 + 0x2c0) = 0;
  *(undefined4 *)(iVar14 + 0x2c4) = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  *(undefined4 *)(iVar14 + 0x2c8) = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  *(undefined4 *)(iVar14 + 0x2cc) = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  *(undefined4 *)(iVar14 + 0x2d0) = 0x280;
  *(undefined4 *)(iVar14 + 0x2d8) = 1;
  *(undefined4 *)(iVar14 + 0x1cc) = 1;
  *(undefined4 *)(iVar14 + 500) = 0x1f;
  *(undefined4 *)(iVar14 + 0x1f8) = 4000;
  uVar17 = 0x10e;
  *(int *)(iVar14 + 0x27c) = DAT_00060c30 + 0x60a16;
  *(undefined4 *)(iVar14 + 0x284) = 0;
  *(undefined4 *)(iVar14 + 0x288) = 0x40;
  *(undefined4 *)(iVar14 + 0x2ac) = 0;
  if (*(char *)(iVar14 + 0x195) == '\x01') {
    uVar17 = 0x5a;
  }
  *(undefined4 *)(iVar14 + 0x2d4) = uVar17;
  *(undefined4 *)(iVar14 + 0x2e8) = 1;
  *(int *)(iVar14 + 0x2e4) = iVar25 + 0x6099a;
  *(int *)(iVar14 + 0x2ec) = DAT_00060c38 + 0x60a3e;
  *(int *)(iVar14 + 0x2f0) = DAT_00060c3c + 0x60a46;
  *(ulonglong *)(iVar14 + 0x2f4) = uVar7 & 0xffff0000ffff0000 | (ulonglong)uVar21 & 0xffff;
  *(ulonglong *)(iVar14 + 0x2fc) = CONCAT44(iVar18,iVar18);
  *(int *)(iVar14 + 0x304) = DAT_00060c40 + 0x60a56;
  *(undefined4 *)(iVar14 + 0x334) = 2;
  *(undefined8 *)(iVar14 + 0x308) = uVar1;
  *(undefined8 *)(iVar14 + 0x310) = uVar2;
  *(undefined4 *)(iVar14 + 0x318) = 0x40;
  *(undefined4 *)(iVar14 + 0x31c) = 0x40;
  iVar22 = DAT_00060c44;
  *(undefined4 *)(iVar14 + 0x338) = 1;
  *(int *)(iVar14 + 800) = iVar22 + 0x60a72;
  *(int *)(iVar14 + 0x324) = DAT_00060c48 + 0x60a7a;
  *(undefined4 *)(iVar14 + 0x328) = 2;
  *(int *)(iVar14 + 0x32c) = DAT_00060c4c + 0x60a82;
  *(undefined4 *)(iVar14 + 0x330) = 3;
  *(undefined4 *)(iVar14 + 0x33c) = 0x80;
  *(int *)(iVar14 + 0x340) = DAT_00060c50 + 0x60a90;
  *(undefined4 *)(iVar14 + 0x344) = 3;
  *(int *)(iVar14 + 0x348) = DAT_00060c54 + 0x60a98;
  *(undefined4 *)(iVar14 + 0x34c) = 0;
  *(undefined4 *)(iVar14 + 900) = 0;
  return;
}


