/* Function: HAL_getCameraInfo   @   0001419c */
/* Signature: undefined __stdcall HAL_getCameraInfo(int param_1, camera_info * param_2) */

/* android::HAL_getCameraInfo(int, camera_info*) */

undefined4 android::HAL_getCameraInfo(int param_1,camera_info *param_2)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  camera_metadata **ppcVar4;
  
  if (param_1 == 0x34) {
    iVar3 = 2;
LAB_000141b2:
    __android_log_print(4,DAT_000142ac + 0x141c4,DAT_000142b0 + 0x141c6,DAT_000142b4 + 0x141c8,0x1a7
                       );
  }
  else {
    if (param_1 == 0x5a) {
      iVar3 = 3;
      goto LAB_000141b2;
    }
    __android_log_print(4,DAT_000142b8 + 0x141ea,DAT_000142bc + 0x141ec,DAT_000142c0 + 0x141ee,0x1a7
                       );
    iVar3 = param_1;
    if (param_1 < 0) goto LAB_0001426a;
    if (param_1 < 2) {
      uVar1 = *(undefined4 *)(DAT_000142d0 + 0x14202 + param_1 * 8 + 4);
      *(undefined4 *)param_2 = *(undefined4 *)(DAT_000142d0 + 0x14202 + param_1 * 8);
      goto LAB_0001420c;
    }
  }
  if (iVar3 == 2) {
    *(undefined4 *)param_2 = 0;
    uVar1 = 0x5a;
    iVar3 = 2;
LAB_0001420c:
    *(undefined4 *)(param_2 + 4) = uVar1;
    *(undefined4 *)(param_2 + 8) = 0x304;
    iVar2 = *(int *)(DAT_000142d4 + 0x1421a + iVar3 * 4);
    if (iVar2 == 0) {
      ppcVar4 = (camera_metadata **)(DAT_000142d4 + 0x1421a + iVar3 * 4);
      iVar2 = android::ExynosCamera3MetadataConverter::constructStaticInfo(iVar3,ppcVar4);
      if (iVar2 != 0) {
        __android_log_print(6,DAT_000142d8 + 0x1425c,DAT_000142dc + 0x1425e,DAT_000142e0 + 0x14260,
                            0x1c1);
        return 0xffffffea;
      }
      *(camera_metadata **)(param_2 + 0xc) = *ppcVar4;
    }
    else {
      *(int *)(param_2 + 0xc) = iVar2;
    }
    iVar2 = DAT_000142e4 + 0x1422c;
    *(undefined4 *)(param_2 + 0x10) = *(undefined4 *)(iVar2 + iVar3 * 0xc);
    if (param_1 == 1) {
      uVar1 = 3;
      iVar3 = DAT_000142ec + 0x14292;
    }
    else if (param_1 == 0) {
      uVar1 = 3;
      iVar3 = DAT_000142e8 + 0x1423c;
    }
    else {
      iVar2 = iVar2 + iVar3 * 0xc;
      iVar3 = *(int *)(iVar2 + 4);
      uVar1 = *(undefined4 *)(iVar2 + 8);
    }
    *(int *)(param_2 + 0x14) = iVar3;
    *(undefined4 *)(param_2 + 0x18) = uVar1;
    return 0;
  }
LAB_0001426a:
  __android_log_print(6,DAT_000142c4 + 0x1427e,DAT_000142c8 + 0x14280,DAT_000142cc + 0x14282,0x1aa,
                      iVar3);
  return 0xffffffed;
}


