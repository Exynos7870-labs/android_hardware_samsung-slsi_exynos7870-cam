/* Function: translateStatisticsControlData   @   000881ec */
/* Signature: undefined __thiscall translateStatisticsControlData(ExynosCamera3MetadataConverter * this, CameraMetadata * param_1, camera2_shot_ext * param_2) */

/* android::ExynosCamera3MetadataConverter::translateStatisticsControlData(android::CameraMetadata&,
   camera2_shot_ext*) */

void __thiscall
android::ExynosCamera3MetadataConverter::translateStatisticsControlData
          (ExynosCamera3MetadataConverter *this,CameraMetadata *param_1,camera2_shot_ext *param_2)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  undefined1 auStack_2c [16];
  byte *local_1c;
  int local_18;
  
  local_18 = **(int **)(DAT_0008831c + 0x881fa);
  iVar1 = android::CameraMetadata::isEmpty();
  if (iVar1 == 1) {
    iVar1 = DAT_00088348 + 0x88214;
    uVar3 = 0x928;
    iVar2 = DAT_0008834c + 0x88218;
  }
  else {
    if (param_2 != (camera2_shot_ext *)0x0) {
      *(undefined4 *)(param_2 + 0x7de8) = 0x23456789;
      iVar1 = android::CameraMetadata::exists((uint)param_1);
      if (iVar1 == 1) {
        android::CameraMetadata::find((uint)auStack_2c);
        *(uint *)(param_2 + 0x100) = (uint)(*local_1c == 0);
        *(uint *)(param_2 + 1000) = *local_1c + 1;
      }
      iVar1 = android::CameraMetadata::exists((uint)param_1);
      if (iVar1 == 1) {
        android::CameraMetadata::find((uint)auStack_2c);
        *(uint *)(param_2 + 0x3ec) = *local_1c + 1;
      }
      iVar1 = android::CameraMetadata::exists((uint)param_1);
      if (iVar1 == 1) {
        android::CameraMetadata::find((uint)auStack_2c);
        *(uint *)(param_2 + 0x3f0) = *local_1c + 1;
      }
      iVar1 = android::CameraMetadata::exists((uint)param_1);
      if (iVar1 == 1) {
        android::CameraMetadata::find((uint)auStack_2c);
        *(uint *)(param_2 + 0x3f4) = *local_1c + 1;
      }
      iVar1 = android::CameraMetadata::exists((uint)param_1);
      if (iVar1 == 1) {
        android::CameraMetadata::find((uint)auStack_2c);
        *(uint *)(param_2 + 0x3f8) = *local_1c + 1;
      }
      uVar3 = 0;
      goto LAB_00088306;
    }
    uVar3 = 0x92c;
    iVar1 = DAT_00088320 + 0x882fa;
    iVar2 = DAT_00088324 + 0x882fc;
  }
  __android_log_print(6,iVar1,iVar2,"translateStatisticsControlData",uVar3);
  uVar3 = 0xffffffea;
LAB_00088306:
  if (**(int **)(DAT_00088350 + 0x8830e) != local_18) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(uVar3);
  }
  return;
}


