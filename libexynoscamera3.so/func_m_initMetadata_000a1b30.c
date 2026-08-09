/* Function: m_initMetadata   @   000a1b30 */
/* Signature: undefined __thiscall m_initMetadata(ExynosCamera3Parameters * this) */

/* android::ExynosCamera3Parameters::m_initMetadata() */

void __thiscall android::ExynosCamera3Parameters::m_initMetadata(ExynosCamera3Parameters *this)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  float fVar5;
  int iVar6;
  undefined4 uVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  undefined4 uVar12;
  ExynosCamera3Parameters *pEVar13;
  int iVar14;
  bool bVar15;
  float fVar16;
  
  __aeabi_memclr((camera2_shot_ext *)(this + 0x120),0x7df0);
  iVar10 = *(int *)(this + 0x80b0);
  bVar15 = false;
  *(undefined4 *)(this + 0x4a4) = 0xbf800000;
  *(undefined4 *)(this + 0x4b4) = 0;
  *(undefined4 *)(this + 0x4b8) = 0;
  *(undefined4 *)(this + 0x4bc) = 1;
  *(undefined4 *)(this + 0x498) = *(undefined4 *)(iVar10 + 0x16c);
  uVar7 = *(undefined4 *)(iVar10 + 0x178);
  *(undefined4 *)(this + 0x49c) = 0;
  *(undefined4 *)(this + 0x4a8) = 0;
  *(undefined4 *)(this + 0x4a0) = uVar7;
  iVar14 = *(int *)(iVar10 + 0xa8);
  if (*(int *)(iVar10 + 0xa4) == 0) {
    if (iVar14 == 0) {
      bVar15 = true;
    }
  }
  else {
    bVar15 = iVar14 == 0;
    if (2 < iVar14 + 1U) {
      iVar10 = iVar14 / 2;
      goto LAB_000a1bc8;
    }
  }
  __android_log_print(5,DAT_000a1dd8 + 0xa1bc2,
                      "[CAM_ID(%d)][%s]-WARN(%s[%d]):Invalid min fps value(%d)",
                      *(undefined4 *)(this + 0x1c),this + 0x20,"m_initMetadata",0x16bf,0);
  iVar10 = 0xf;
LAB_000a1bc8:
  if ((bVar15) || (0x1e < iVar14)) {
    __android_log_print(5,DAT_000a1e14 + 0xa1bee,
                        "[CAM_ID(%d)][%s]-WARN(%s[%d]):Invalid max fps value(%d)",
                        *(undefined4 *)(this + 0x1c),this + 0x20,"m_initMetadata",0x16c5,iVar14);
    iVar14 = 0x1e;
  }
  this[0x4b0] = (ExynosCamera3Parameters)0x5;
  *(undefined4 *)(this + 0x428) = 0;
  *(undefined4 *)(this + 0x42c) = 0;
  *(undefined4 *)(this + 0x430) = 1;
  *(undefined4 *)(this + 0x420) = 0;
  *(undefined4 *)(this + 0x414) = 0;
  *(undefined4 *)(this + 0x438) = 0;
  *(undefined4 *)(this + 0x4ac) = 1;
  *(undefined4 *)(this + 0x500) = 0;
  *(undefined4 *)(this + 0x2c0) = 2;
  *(undefined4 *)(this + 0x4d8) = 0;
  *(undefined4 *)(this + 0x4dc) = 0;
  *(int *)(this + 0x4e0) = 1000000000 / iVar14;
  iVar11 = DAT_000a1e54;
  *(int *)(this + 0x4e4) = 1000000000 / iVar14 >> 0x1f;
  fVar5 = DAT_000a1e50;
  *(undefined4 *)(this + 0x4e8) = 0;
  iVar8 = 0;
  do {
    fVar16 = *(float *)(iVar11 + 0xa1c4c + iVar8);
    iVar9 = iVar8 + 4;
    *(undefined4 *)(this + iVar8 * 2 + 0x2c8) = 100;
    *(int *)(this + iVar8 * 2 + 0x2c4) = (int)(fVar16 * fVar5);
    iVar6 = DAT_000a1e58;
    iVar8 = iVar9;
  } while (iVar9 != 0x24);
  *(undefined4 *)(this + 0x820) = 2;
  iVar11 = 0;
  uVar7 = *(undefined4 *)(iVar6 + 0xa1c7e);
  uVar1 = *(undefined4 *)(iVar6 + 0xa1c82);
  uVar2 = *(undefined4 *)(iVar6 + 0xa1c86);
  uVar12 = *(undefined4 *)(iVar6 + 0xa1c8a);
  do {
    pEVar13 = this + iVar11 + 0x61c;
    iVar11 = iVar11 + 4;
    *(undefined4 *)(pEVar13 + 0x100) = uVar7;
    *(undefined4 *)(pEVar13 + 0x104) = uVar1;
    *(undefined4 *)(pEVar13 + 0x108) = uVar2;
    *(undefined4 *)(pEVar13 + 0x10c) = uVar12;
    *(undefined4 *)pEVar13 = uVar7;
    *(undefined4 *)(pEVar13 + 4) = uVar1;
    *(undefined4 *)(pEVar13 + 8) = uVar2;
    *(undefined4 *)(pEVar13 + 0xc) = uVar12;
    *(undefined4 *)(pEVar13 + -0x100) = uVar7;
    *(undefined4 *)(pEVar13 + -0xfc) = uVar1;
    *(undefined4 *)(pEVar13 + -0xf8) = uVar2;
    *(undefined4 *)(pEVar13 + -0xf4) = uVar12;
  } while (iVar11 != 0x100);
  this[0x41c] = (ExynosCamera3Parameters)0x5;
  *(undefined4 *)(this + 0x418) = 1;
  iVar11 = *(int *)(this + 0x80b0);
  iVar11 = m_setParamCropRegion
                     (this,0,*(int *)(iVar11 + 0x24),*(int *)(iVar11 + 0x28),*(int *)(iVar11 + 0x1c)
                      ,*(int *)(iVar11 + 0x20));
  if (iVar11 != 0) {
    __android_log_print(6,DAT_000a1e5c + 0xa1ce2,DAT_000a1e60 + 0xa1ce4,*(undefined4 *)(this + 0x1c)
                        ,this + 0x20,"m_initMetadata",0x170c);
  }
  uVar7 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uVar1 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uVar2 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  this[0x48c] = (ExynosCamera3Parameters)0x60;
  uVar4 = DAT_000a1dc0;
  uVar3 = DAT_000a1db8;
  iVar11 = *(int *)(this + 0x80b0);
  *(undefined4 *)(this + 0x490) = *(undefined4 *)(iVar11 + 0x54);
  uVar12 = *(undefined4 *)(iVar11 + 0x58);
  this[0x48d] = (ExynosCamera3Parameters)0x64;
  *(undefined4 *)(this + 0x458) = 0;
  *(undefined4 *)(this + 0x45c) = 0;
  *(undefined4 *)(this + 0x448) = 0;
  *(undefined4 *)(this + 0x44c) = uVar7;
  *(undefined4 *)(this + 0x450) = uVar1;
  *(undefined4 *)(this + 0x454) = uVar2;
  *(undefined4 *)(this + 0x470) = 0;
  *(undefined4 *)(this + 0x474) = uVar7;
  *(undefined4 *)(this + 0x478) = uVar1;
  *(undefined4 *)(this + 0x47c) = uVar2;
  *(undefined4 *)(this + 0x460) = 0;
  *(undefined4 *)(this + 0x464) = uVar7;
  *(undefined4 *)(this + 0x468) = uVar1;
  *(undefined4 *)(this + 0x46c) = uVar2;
  *(undefined4 *)(this + 0x480) = 0;
  *(undefined4 *)(this + 0x484) = 0;
  *(undefined4 *)(this + 0x488) = 0;
  *(undefined4 *)(this + 0x508) = 1;
  *(undefined4 *)(this + 0x50c) = 1;
  *(undefined4 *)(this + 0x510) = 1;
  *(undefined4 *)(this + 0x3a8) = 0;
  *(undefined8 *)(this + 0x398) = uVar3;
  *(undefined8 *)(this + 0x3a0) = uVar4;
  *(undefined4 *)(this + 0x494) = uVar12;
  *(undefined4 *)(this + 0x340) = 0;
  *(undefined4 *)(this + 0x344) = uVar7;
  *(undefined4 *)(this + 0x348) = uVar1;
  *(undefined4 *)(this + 0x34c) = uVar2;
  *(undefined4 *)(this + 0x350) = 1000;
  *(int *)(this + 0x354) = iVar10;
  *(int *)(this + 0x358) = iVar14;
  *(undefined4 *)(this + 0x330) = 4;
  *(undefined4 *)(this + 0x334) = 0;
  *(undefined4 *)(this + 0x338) = 1;
  *(undefined4 *)(this + 0x33c) = 100;
  *(undefined4 *)(this + 0x360) = 1;
  *(undefined4 *)(this + 0x364) = 0;
  *(undefined4 *)(this + 0x368) = uVar7;
  *(undefined4 *)(this + 0x36c) = uVar1;
  *(undefined4 *)(this + 0x370) = uVar2;
  *(undefined4 *)(this + 0x374) = 1000;
  *(undefined4 *)(this + 0x7f08) = 0x23456789;
  *(undefined4 *)(this + 0x378) = 0;
  *(undefined4 *)(this + 0x37c) = 1;
  *(undefined4 *)(this + 0x380) = 2;
  *(undefined4 *)(this + 0x3b8) = 1;
  *(undefined4 *)(this + 0x3bc) = 1;
  *(undefined4 *)(this + 0x3c0) = 0;
  setMetaSetfile((camera2_shot_ext *)(this + 0x120),0);
  *(undefined4 *)(this + 0x214) = 1;
  *(undefined4 *)(this + 0x218) = 1;
  *(undefined4 *)(this + 0x21c) = 1;
  *(undefined4 *)(this + 0x220) = 1;
  return;
}


