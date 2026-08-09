/* Function: translateColorControlData   @   00086cc8 */
/* Signature: undefined __thiscall translateColorControlData(ExynosCamera3MetadataConverter * this, CameraMetadata * param_1, camera2_shot_ext * param_2) */

/* android::ExynosCamera3MetadataConverter::translateColorControlData(android::CameraMetadata&,
   camera2_shot_ext*) */

void __thiscall
android::ExynosCamera3MetadataConverter::translateColorControlData
          (ExynosCamera3MetadataConverter *this,CameraMetadata *param_1,camera2_shot_ext *param_2)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  undefined4 uVar5;
  undefined1 auStack_28 [12];
  uint local_1c;
  byte *local_18;
  int local_14;
  
  local_14 = **(int **)(DAT_00086df0 + 0x86cd6);
  iVar1 = android::CameraMetadata::isEmpty();
  if (iVar1 == 1) {
    iVar1 = DAT_00086e18 + 0x86cf0;
    uVar5 = 0x537;
    iVar2 = DAT_00086e1c + 0x86cf4;
  }
  else {
    if (param_2 != (camera2_shot_ext *)0x0) {
      *(undefined4 *)(param_2 + 0x7de8) = 0x23456789;
      iVar1 = android::CameraMetadata::exists((uint)param_1);
      if (iVar1 == 1) {
        android::CameraMetadata::find((uint)auStack_28);
        *(uint *)(param_2 + 0x1a0) = *local_18 + 1;
      }
      iVar1 = android::CameraMetadata::exists((uint)param_1);
      if ((iVar1 == 1) && (android::CameraMetadata::find((uint)auStack_28), local_1c != 0)) {
        uVar4 = 0;
        do {
          *(undefined4 *)(param_2 + uVar4 * 8 + 0x1a4) = *(undefined4 *)(local_18 + uVar4 * 8);
          uVar3 = uVar4 + 1;
          *(undefined4 *)(param_2 + uVar4 * 8 + 0x1a8) = *(undefined4 *)(local_18 + uVar4 * 8 + 4);
          uVar4 = uVar3;
        } while (uVar3 < local_1c && uVar3 < 9);
      }
      iVar1 = android::CameraMetadata::exists((uint)param_1);
      if ((iVar1 == 1) && (android::CameraMetadata::find((uint)auStack_28), local_1c != 0)) {
        uVar4 = 0;
        do {
          *(undefined4 *)(param_2 + uVar4 * 4 + 0x1ec) = *(undefined4 *)(local_18 + uVar4 * 4);
          uVar4 = uVar4 + 1;
        } while (uVar4 < local_1c && uVar4 < 4);
      }
      iVar1 = android::CameraMetadata::exists((uint)param_1);
      if (iVar1 == 1) {
        android::CameraMetadata::find((uint)auStack_28);
        *(uint *)(param_2 + 0x1fc) = *local_18 + 1;
      }
      uVar5 = 0;
      goto LAB_00086dd8;
    }
    uVar5 = 0x53b;
    iVar1 = DAT_00086df4 + 0x86dcc;
    iVar2 = DAT_00086df8 + 0x86dce;
  }
  __android_log_print(6,iVar1,iVar2,"translateColorControlData",uVar5);
  uVar5 = 0xffffffea;
LAB_00086dd8:
  if (**(int **)(DAT_00086e20 + 0x86de0) != local_14) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(uVar5);
  }
  return;
}


