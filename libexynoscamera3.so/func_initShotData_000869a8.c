/* Function: initShotData   @   000869a8 */
/* Signature: undefined __thiscall initShotData(ExynosCamera3MetadataConverter * this, camera2_shot_ext * param_1) */

/* android::ExynosCamera3MetadataConverter::initShotData(camera2_shot_ext*) */

undefined4 __thiscall
android::ExynosCamera3MetadataConverter::initShotData
          (ExynosCamera3MetadataConverter *this,camera2_shot_ext *param_1)

{
  undefined1 auVar1 [16];
  undefined4 uVar2;
  undefined4 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  int iVar6;
  float fVar7;
  int iVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  camera2_shot_ext *pcVar11;
  int iVar12;
  int iVar13;
  int iVar14;
  bool bVar15;
  
  __aeabi_memclr(param_1,0x7df0);
  bVar15 = false;
  *(undefined4 *)(param_1 + 900) = 0xbf800000;
  *(undefined4 *)(param_1 + 0x394) = 0;
  *(undefined4 *)(param_1 + 0x398) = 0;
  *(undefined4 *)(param_1 + 0x39c) = 1;
  *(undefined4 *)(param_1 + 0x378) = *(undefined4 *)(*(int *)(this + 0x2c) + 0x170);
  uVar10 = *(undefined4 *)(*(int *)(this + 0x2c) + 0x178);
  *(undefined4 *)(param_1 + 0x4608) = 0;
  *(undefined4 *)(param_1 + 0x4604) = 0;
  *(undefined4 *)(param_1 + 0x388) = 0;
  *(undefined4 *)(param_1 + 0x2b4) = 1;
  *(undefined4 *)(param_1 + 0x37c) = 0;
  *(undefined4 *)(param_1 + 0x380) = uVar10;
  iVar14 = *(int *)(*(int *)(this + 0x2c) + 0xa8);
  if (*(int *)(*(int *)(this + 0x2c) + 0xa4) == 0) {
    if (iVar14 == 0) {
      bVar15 = true;
    }
  }
  else {
    bVar15 = iVar14 == 0;
    if (2 < iVar14 + 1U) {
      iVar13 = iVar14 / 2;
      goto LAB_00086a3a;
    }
  }
  __android_log_print(5,DAT_00086c28 + 0x86a30,"WRN(%s): Invalid min fps value(%d)","initShotData",0
                     );
  iVar13 = 0xf;
LAB_00086a3a:
  if ((bVar15) || (0x1e < iVar14)) {
    __android_log_print(5,DAT_00086c60 + 0x86a4e,"WRN(%s): Invalid max fps value(%d)","initShotData"
                        ,iVar14);
    iVar14 = 0x1e;
  }
  *(int *)(this + 0x74) = iVar14;
  *(undefined4 *)(param_1 + 0x308) = 0;
  *(undefined4 *)(param_1 + 0x30c) = 0;
  *(undefined4 *)(param_1 + 0x310) = 1;
  *(undefined4 *)(param_1 + 0x300) = 0;
  *(undefined4 *)(param_1 + 0x3b8) = 0;
  *(undefined4 *)(param_1 + 0x3bc) = 0;
  *(int *)(param_1 + 0x3c0) = 1000000000 / iVar14;
  *(int *)(param_1 + 0x3c4) = 1000000000 / iVar14 >> 0x1f;
  *(undefined4 *)(param_1 + 0x3c8) = 0;
  this[0x78] = (ExynosCamera3MetadataConverter)0x0;
  param_1[0x390] = (camera2_shot_ext)0x5;
  *(undefined4 *)(param_1 + 0x2f4) = 0;
  *(undefined4 *)(param_1 + 0x38c) = 1;
  iVar8 = DAT_00086c88;
  *(undefined4 *)(param_1 + 0x318) = 0;
  *(undefined4 *)(param_1 + 0x3e0) = 0;
  *(undefined4 *)(param_1 + 0x1a0) = 2;
  __aeabi_memcpy(param_1 + 0x1a4,iVar8 + 0x86ab0,0x48);
  iVar8 = DAT_00086c8c;
  iVar6 = -4;
  *(undefined4 *)(param_1 + 0x700) = 2;
  uVar10 = *(undefined4 *)(iVar8 + 0x86ac8);
  uVar2 = *(undefined4 *)(iVar8 + 0x86acc);
  uVar3 = *(undefined4 *)(iVar8 + 0x86ad0);
  uVar9 = *(undefined4 *)(iVar8 + 0x86ad4);
  pcVar11 = param_1 + 0x5fc;
  do {
    *(undefined4 *)pcVar11 = uVar10;
    *(undefined4 *)(pcVar11 + 4) = uVar2;
    *(undefined4 *)(pcVar11 + 8) = uVar3;
    *(undefined4 *)(pcVar11 + 0xc) = uVar9;
    iVar6 = iVar6 + 4;
    *(undefined4 *)(pcVar11 + -0x100) = uVar10;
    *(undefined4 *)(pcVar11 + -0xfc) = uVar2;
    *(undefined4 *)(pcVar11 + -0xf8) = uVar3;
    *(undefined4 *)(pcVar11 + -0xf4) = uVar9;
    *(undefined4 *)(pcVar11 + -0x200) = uVar10;
    *(undefined4 *)(pcVar11 + -0x1fc) = uVar2;
    *(undefined4 *)(pcVar11 + -0x1f8) = uVar3;
    *(undefined4 *)(pcVar11 + -500) = uVar9;
    pcVar11 = pcVar11 + 0x10;
  } while (iVar6 < 0x3c);
  param_1[0x2fc] = (camera2_shot_ext)0x5;
  *(undefined4 *)(param_1 + 0x2f8) = 1;
  fVar7 = (float)(**(code **)(**(int **)(this + 0xc) + 0xb0))(*(int **)(this + 0xc),0);
  fVar7 = fVar7 / DAT_00086c90;
  iVar8 = *(int *)(this + 0x2c);
  iVar6 = *(int *)(iVar8 + 0x1c);
  iVar12 = *(int *)(iVar8 + 0x20);
  iVar8 = setMetaCtlCropRegion
                    (param_1,0,*(int *)(iVar8 + 0x34),*(int *)(iVar8 + 0x38),iVar6,iVar12,fVar7);
  if (iVar8 != 0) {
    __android_log_print(6,DAT_00086c94 + 0x86b38,"ERR(%s):m_setZoom() fail","initShotData",iVar6,
                        iVar12,fVar7);
  }
  uVar10 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uVar2 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uVar3 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  param_1[0x36c] = (camera2_shot_ext)0x60;
  uVar5 = DAT_00086c20;
  uVar4 = DAT_00086c18;
  *(undefined4 *)(param_1 + 0x370) = *(undefined4 *)(*(int *)(this + 0x2c) + 0x54);
  uVar9 = *(undefined4 *)(*(int *)(this + 0x2c) + 0x58);
  param_1[0x36d] = (camera2_shot_ext)0x64;
  *(undefined4 *)(param_1 + 0x338) = 0;
  *(undefined4 *)(param_1 + 0x33c) = 0;
  *(undefined4 *)(param_1 + 0x328) = 0;
  *(undefined4 *)(param_1 + 0x32c) = uVar10;
  *(undefined4 *)(param_1 + 0x330) = uVar2;
  *(undefined4 *)(param_1 + 0x334) = uVar3;
  *(undefined4 *)(param_1 + 0x350) = 0;
  *(undefined4 *)(param_1 + 0x354) = uVar10;
  *(undefined4 *)(param_1 + 0x358) = uVar2;
  *(undefined4 *)(param_1 + 0x35c) = uVar3;
  *(undefined4 *)(param_1 + 0x340) = 0;
  *(undefined4 *)(param_1 + 0x344) = uVar10;
  *(undefined4 *)(param_1 + 0x348) = uVar2;
  *(undefined4 *)(param_1 + 0x34c) = uVar3;
  *(undefined4 *)(param_1 + 0x360) = 0;
  *(undefined4 *)(param_1 + 0x364) = 0;
  *(undefined4 *)(param_1 + 0x368) = 0;
  *(undefined4 *)(param_1 + 1000) = 1;
  *(undefined4 *)(param_1 + 0x3ec) = 1;
  *(undefined4 *)(param_1 + 0x3f0) = 1;
  *(undefined4 *)(param_1 + 0x288) = 0;
  *(undefined8 *)(param_1 + 0x278) = uVar4;
  *(undefined8 *)(param_1 + 0x280) = uVar5;
  *(undefined4 *)(param_1 + 0x374) = uVar9;
  *(undefined4 *)(param_1 + 0x21c) = 100;
  *(undefined4 *)(param_1 + 0x220) = 0;
  *(undefined4 *)(param_1 + 0x224) = uVar10;
  *(undefined4 *)(param_1 + 0x228) = uVar2;
  *(undefined4 *)(param_1 + 0x22c) = uVar3;
  *(undefined4 *)(param_1 + 0x230) = 1000;
  *(undefined4 *)(param_1 + 0x214) = 0;
  uVar9 = *(undefined4 *)(*(int *)(this + 0x2c) + 0xec);
  *(undefined4 *)(param_1 + 0x218) = 1;
  *(int *)(param_1 + 0x234) = iVar13;
  *(int *)(param_1 + 0x238) = iVar14;
  *(undefined4 *)(param_1 + 0x210) = 4;
  *(undefined4 *)(param_1 + 0x240) = 1;
  *(undefined4 *)(param_1 + 0x28c) = uVar9;
  *(undefined4 *)(param_1 + 0x244) = 0;
  *(undefined4 *)(param_1 + 0x248) = uVar10;
  *(undefined4 *)(param_1 + 0x24c) = uVar2;
  *(undefined4 *)(param_1 + 0x250) = uVar3;
  *(undefined4 *)(param_1 + 0x254) = 1000;
  *(undefined4 *)(param_1 + 0x7de8) = 0x23456789;
  *(undefined4 *)(param_1 + 600) = 0;
  *(undefined4 *)(param_1 + 0x25c) = 1;
  *(undefined4 *)(param_1 + 0x260) = 2;
  *(undefined4 *)(param_1 + 0x298) = 1;
  *(undefined4 *)(param_1 + 0x29c) = 1;
  *(undefined4 *)(param_1 + 0x2a0) = 0;
  *(undefined4 *)(param_1 + 0x2ac) = 0;
  setMetaSetfile(param_1,0);
  auVar1._8_8_ = SUB128(SUB1612((undefined1  [16])0x0,4),4);
  auVar1._0_8_ = 0x100000001;
  auVar1 = auVar1 << 0x40 | auVar1;
  *(undefined4 *)(param_1 + 0xf4) = *(undefined4 *)auVar1;
  *(undefined4 *)(param_1 + 0xf8) = *(undefined4 *)(auVar1 + (undefined1  [16])0x4);
  *(undefined4 *)(param_1 + 0xfc) = *(undefined4 *)(auVar1 + (undefined1  [16])0x8);
  *(undefined4 *)(param_1 + 0x100) = *(undefined4 *)(auVar1 + (undefined1  [16])0xc);
  return 0;
}


