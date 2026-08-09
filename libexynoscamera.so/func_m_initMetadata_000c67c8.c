/* Function: m_initMetadata   @   000c67c8 */
/* Signature: undefined __thiscall m_initMetadata(ExynosCamera1Parameters * this) */

/* android::ExynosCamera1Parameters::m_initMetadata() */

void __thiscall android::ExynosCamera1Parameters::m_initMetadata(ExynosCamera1Parameters *this)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  undefined4 uVar11;
  ExynosCamera1Parameters *pEVar12;
  bool bVar13;
  uint in_fpscr;
  float fVar14;
  float fVar15;
  
  __aeabi_memclr((camera2_shot_ext *)(this + 0x1a8),0x7df0);
  *(undefined4 *)(this + 0x52c) = 0xbf800000;
  *(undefined4 *)(this + 0x53c) = 0;
  *(undefined4 *)(this + 0x540) = 0;
  *(undefined4 *)(this + 0x544) = 1;
  iVar6 = (**(code **)(*(int *)this + 0xd0))(this);
  iVar9 = *(int *)(this + 0x8138);
  if (iVar6 == 1) {
    *(undefined4 *)(this + 0x520) = *(undefined4 *)(iVar9 + 0x1fc);
    fVar14 = *(float *)(iVar9 + 0x208);
  }
  else {
    fVar15 = (float)VectorSignedToFloat(*(undefined4 *)(iVar9 + 0x130),(byte)(in_fpscr >> 0x16) & 3)
    ;
    fVar14 = (float)VectorSignedToFloat(*(undefined4 *)(iVar9 + 300),(byte)(in_fpscr >> 0x16) & 3);
    *(float *)(this + 0x520) = fVar14 / fVar15;
    fVar15 = (float)VectorSignedToFloat(*(undefined4 *)(iVar9 + 0xf8),(byte)(in_fpscr >> 0x16) & 3);
    fVar14 = (float)VectorSignedToFloat(*(undefined4 *)(iVar9 + 0xf4),(byte)(in_fpscr >> 0x16) & 3);
    fVar14 = fVar14 / fVar15;
  }
  bVar13 = false;
  *(undefined4 *)(this + 0x524) = 0;
  *(undefined4 *)(this + 0x530) = 0;
  *(float *)(this + 0x528) = fVar14;
  iVar6 = *(int *)(iVar9 + 0x138);
  if (*(int *)(iVar9 + 0x134) == 0) {
    if (iVar6 == 0) {
      bVar13 = true;
    }
  }
  else {
    bVar13 = iVar6 == 0;
    if (2 < iVar6 + 1U) {
      iVar9 = iVar6 / 2;
      goto LAB_000c689e;
    }
  }
  __android_log_print(5,DAT_000c6ac8 + 0xc6898,"[CAM_ID(%d)][%s]-WRN(%s): Invalid min fps value(%d)"
                      ,*(undefined4 *)(this + 0x88),this + 0x90,"m_initMetadata",0);
  iVar9 = 0xf;
LAB_000c689e:
  if ((bVar13) || (0x1e < iVar6)) {
    __android_log_print(5,DAT_000c6b00 + 0xc68be,
                        "[CAM_ID(%d)][%s]-WRN(%s): Invalid max fps value(%d)",
                        *(undefined4 *)(this + 0x88),this + 0x90,"m_initMetadata",iVar6);
    iVar6 = 0x1e;
  }
  this[0x538] = (ExynosCamera1Parameters)0x5;
  *(undefined4 *)(this + 0x49c) = 0;
  *(undefined4 *)(this + 0x4c0) = 0;
  *(undefined4 *)(this + 0x534) = 2;
  *(undefined4 *)(this + 0x4b0) = 0;
  *(undefined4 *)(this + 0x4b4) = 0;
  *(undefined4 *)(this + 0x4b8) = 1;
  *(undefined4 *)(this + 0x4a8) = 0;
  *(undefined4 *)(this + 0x588) = 0;
  *(undefined4 *)(this + 0x348) = 2;
  *(undefined4 *)(this + 0x560) = 0;
  *(undefined4 *)(this + 0x564) = 0;
  *(int *)(this + 0x568) = 1000000000 / iVar6;
  *(int *)(this + 0x56c) = 1000000000 / iVar6 >> 0x1f;
  *(undefined4 *)(this + 0x570) = 0;
  iVar7 = (**(code **)(*(int *)this + 0xd0))(this);
  fVar14 = DAT_000c6b3c;
  if (iVar7 == 1) {
    iVar10 = DAT_000c6b40 + 0xc6934;
    iVar7 = 0;
    do {
      fVar15 = *(float *)(iVar10 + iVar7);
      iVar8 = iVar7 + 4;
      *(undefined4 *)(this + iVar7 * 2 + 0x350) = 100;
      *(int *)(this + iVar7 * 2 + 0x34c) = (int)(fVar15 * fVar14);
      iVar7 = iVar8;
    } while (iVar8 != 0x24);
  }
  else {
    __aeabi_memcpy(this + 0x34c,DAT_000c6b38 + 0xc6960,0x48);
  }
  iVar7 = DAT_000c6b44;
  *(undefined4 *)(this + 0x8a8) = 2;
  iVar10 = 0;
  uVar1 = *(undefined4 *)(iVar7 + 0xc6972);
  uVar2 = *(undefined4 *)(iVar7 + 0xc6976);
  uVar3 = *(undefined4 *)(iVar7 + 0xc697a);
  uVar11 = *(undefined4 *)(iVar7 + 0xc697e);
  do {
    pEVar12 = this + iVar10 + 0x6a4;
    iVar10 = iVar10 + 4;
    *(undefined4 *)(pEVar12 + 0x100) = uVar1;
    *(undefined4 *)(pEVar12 + 0x104) = uVar2;
    *(undefined4 *)(pEVar12 + 0x108) = uVar3;
    *(undefined4 *)(pEVar12 + 0x10c) = uVar11;
    *(undefined4 *)pEVar12 = uVar1;
    *(undefined4 *)(pEVar12 + 4) = uVar2;
    *(undefined4 *)(pEVar12 + 8) = uVar3;
    *(undefined4 *)(pEVar12 + 0xc) = uVar11;
    *(undefined4 *)(pEVar12 + -0x100) = uVar1;
    *(undefined4 *)(pEVar12 + -0xfc) = uVar2;
    *(undefined4 *)(pEVar12 + -0xf8) = uVar3;
    *(undefined4 *)(pEVar12 + -0xf4) = uVar11;
  } while (iVar10 != 0x100);
  this[0x4a4] = (ExynosCamera1Parameters)0x5;
  *(undefined4 *)(this + 0x4a0) = 2;
  iVar7 = *(int *)(this + 0x8138);
  iVar7 = m_setParamCropRegion
                    (this,0,*(int *)(iVar7 + 0xb4),*(int *)(iVar7 + 0xb8),*(int *)(iVar7 + 0xac),
                     *(int *)(iVar7 + 0xb0));
  if (iVar7 != 0) {
    __android_log_print(6,DAT_000c6b48 + 0xc69c8,DAT_000c6b4c + 0xc69ca,"m_initMetadata");
  }
  uVar1 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uVar2 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uVar3 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  this[0x514] = (ExynosCamera1Parameters)0x60;
  uVar5 = DAT_000c6ab0;
  uVar4 = DAT_000c6aa8;
  iVar7 = *(int *)(this + 0x8138);
  *(undefined4 *)(this + 0x518) = *(undefined4 *)(iVar7 + 0xe4);
  uVar11 = *(undefined4 *)(iVar7 + 0xe8);
  this[0x515] = (ExynosCamera1Parameters)0x64;
  *(undefined4 *)(this + 0x4e0) = 0;
  *(undefined4 *)(this + 0x4e4) = 0;
  *(undefined4 *)(this + 0x4d0) = 0;
  *(undefined4 *)(this + 0x4d4) = uVar1;
  *(undefined4 *)(this + 0x4d8) = uVar2;
  *(undefined4 *)(this + 0x4dc) = uVar3;
  *(undefined4 *)(this + 0x4f8) = 0;
  *(undefined4 *)(this + 0x4fc) = uVar1;
  *(undefined4 *)(this + 0x500) = uVar2;
  *(undefined4 *)(this + 0x504) = uVar3;
  *(undefined4 *)(this + 0x4e8) = 0;
  *(undefined4 *)(this + 0x4ec) = uVar1;
  *(undefined4 *)(this + 0x4f0) = uVar2;
  *(undefined4 *)(this + 0x4f4) = uVar3;
  *(undefined4 *)(this + 0x508) = 0;
  *(undefined4 *)(this + 0x50c) = 0;
  *(undefined4 *)(this + 0x510) = 0;
  *(undefined4 *)(this + 0x590) = 1;
  *(undefined4 *)(this + 0x594) = 1;
  *(undefined4 *)(this + 0x598) = 1;
  *(undefined4 *)(this + 0x430) = 0;
  *(undefined8 *)(this + 0x420) = uVar4;
  *(undefined8 *)(this + 0x428) = uVar5;
  *(undefined4 *)(this + 0x51c) = uVar11;
  *(undefined4 *)(this + 0x3c8) = 0;
  *(undefined4 *)(this + 0x3cc) = uVar1;
  *(undefined4 *)(this + 0x3d0) = uVar2;
  *(undefined4 *)(this + 0x3d4) = uVar3;
  *(undefined4 *)(this + 0x3d8) = 1000;
  *(int *)(this + 0x3dc) = iVar9;
  *(int *)(this + 0x3e0) = iVar6;
  *(undefined4 *)(this + 0x3b8) = 4;
  *(undefined4 *)(this + 0x3bc) = 0;
  *(undefined4 *)(this + 0x3c0) = 1;
  *(undefined4 *)(this + 0x3c4) = 100;
  *(undefined4 *)(this + 0x408) = 2;
  *(undefined4 *)(this + 0x440) = 1;
  *(undefined4 *)(this + 0x404) = 1;
  *(undefined4 *)(this + 1000) = 1;
  *(undefined4 *)(this + 0x3ec) = 0;
  *(undefined4 *)(this + 0x3f0) = uVar1;
  *(undefined4 *)(this + 0x3f4) = uVar2;
  *(undefined4 *)(this + 0x3f8) = uVar3;
  *(undefined4 *)(this + 0x3fc) = 1000;
  *(undefined4 *)(this + 0x4c98) = 0;
  *(undefined4 *)(this + 0x7f90) = 0x23456789;
  *(undefined4 *)(this + 0x444) = 1;
  *(undefined4 *)(this + 0x400) = 0;
  *(undefined4 *)(this + 0x448) = 0;
  setMetaSetfile((camera2_shot_ext *)(this + 0x1a8),0);
  *(undefined4 *)(this + 0x29c) = 1;
  *(undefined4 *)(this + 0x2a0) = 1;
  *(undefined4 *)(this + 0x2a4) = 1;
  *(undefined4 *)(this + 0x2a8) = 1;
  return;
}


