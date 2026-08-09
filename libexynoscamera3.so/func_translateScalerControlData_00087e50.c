/* Function: translateScalerControlData   @   00087e50 */
/* Signature: undefined __thiscall translateScalerControlData(ExynosCamera3MetadataConverter * this, CameraMetadata * param_1, camera2_shot_ext * param_2) */

/* android::ExynosCamera3MetadataConverter::translateScalerControlData(android::CameraMetadata&,
   camera2_shot_ext*) */

void __thiscall
android::ExynosCamera3MetadataConverter::translateScalerControlData
          (ExynosCamera3MetadataConverter *this,CameraMetadata *param_1,camera2_shot_ext *param_2)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  undefined4 uVar4;
  undefined1 auStack_28 [12];
  uint local_1c;
  undefined4 *puStack_18;
  int local_14;
  
  local_14 = **(int **)(DAT_00087f14 + 0x87e60);
  iVar1 = android::CameraMetadata::isEmpty();
  if (iVar1 == 1) {
    iVar1 = DAT_00087f3c + 0x87e7a;
    uVar4 = 0x8a2;
    iVar2 = DAT_00087f40 + 0x87e7e;
  }
  else {
    if (param_2 != (camera2_shot_ext *)0x0) {
      *(undefined4 *)(param_2 + 0x7de8) = 0x23456789;
      iVar1 = android::CameraMetadata::exists((uint)param_1);
      if (iVar1 == 1) {
        android::CameraMetadata::find((uint)auStack_28);
        *(undefined4 *)(this + 0x34) = *puStack_18;
        *(undefined4 *)(this + 0x38) = puStack_18[1];
        *(undefined4 *)(this + 0x3c) = puStack_18[2];
        *(undefined4 *)(this + 0x40) = puStack_18[3];
        if (local_1c != 0) {
          uVar3 = 0;
          do {
            *(undefined4 *)(param_2 + uVar3 * 4 + 0x3a4) = puStack_18[uVar3];
            uVar3 = uVar3 + 1;
            uVar4 = 0;
          } while (uVar3 < local_1c && uVar3 < 4);
          goto LAB_00087efc;
        }
      }
      uVar4 = 0;
      goto LAB_00087efc;
    }
    uVar4 = 0x8a6;
    iVar1 = DAT_00087f18 + 0x87ef0;
    iVar2 = DAT_00087f1c + 0x87ef2;
  }
  __android_log_print(6,iVar1,iVar2,"translateScalerControlData",uVar4);
  uVar4 = 0xffffffea;
LAB_00087efc:
  if (**(int **)(DAT_00087f44 + 0x87f04) != local_14) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(uVar4);
  }
  return;
}


