/* Function: translateLensControlData   @   00087ac8 */
/* Signature: undefined __thiscall translateLensControlData(ExynosCamera3MetadataConverter * this, CameraMetadata * param_1, camera2_shot_ext * param_2) */

/* android::ExynosCamera3MetadataConverter::translateLensControlData(android::CameraMetadata&,
   camera2_shot_ext*) */

void __thiscall
android::ExynosCamera3MetadataConverter::translateLensControlData
          (ExynosCamera3MetadataConverter *this,CameraMetadata *param_1,camera2_shot_ext *param_2)

{
  int iVar1;
  int iVar2;
  float fVar3;
  undefined4 uVar4;
  undefined1 auStack_30 [16];
  float *local_20;
  int local_1c;
  
  local_1c = **(int **)(DAT_00087c24 + 0x87ada);
  iVar1 = android::CameraMetadata::isEmpty();
  if (iVar1 == 1) {
    iVar1 = DAT_00087c4c + 0x87af4;
    uVar4 = 0x7fd;
    iVar2 = DAT_00087c50 + 0x87af8;
  }
  else {
    if (param_2 != (camera2_shot_ext *)0x0) {
      *(undefined4 *)(param_2 + 0x7de8) = 0x23456789;
      iVar1 = android::CameraMetadata::exists((uint)param_1);
      if (iVar1 == 1) {
        android::CameraMetadata::find((uint)auStack_30);
        *(float *)(param_2 + 0x378) = *local_20;
      }
      iVar1 = android::CameraMetadata::exists((uint)param_1);
      if (iVar1 == 1) {
        android::CameraMetadata::find((uint)auStack_30);
        *(float *)(param_2 + 0x37c) = *local_20;
      }
      iVar1 = android::CameraMetadata::exists((uint)param_1);
      if (iVar1 == 1) {
        android::CameraMetadata::find((uint)auStack_30);
        *(float *)(param_2 + 0x380) = *local_20;
      }
      iVar1 = android::CameraMetadata::exists((uint)param_1);
      if (iVar1 == 1) {
        android::CameraMetadata::find((uint)auStack_30);
        fVar3 = -1.0;
        if (((*(int *)(this + 0x68) == 1) && (*(int *)(this + 0x6c) == 1)) &&
           (*(float *)(this + 0x70) != *local_20)) {
          fVar3 = *local_20;
        }
        *(float *)(param_2 + 900) = fVar3;
        *(float *)(this + 0x70) = fVar3;
      }
      iVar1 = android::CameraMetadata::exists((uint)param_1);
      if (iVar1 == 1) {
        android::CameraMetadata::find((uint)auStack_30);
        *(uint *)(param_2 + 0x388) = (uint)*(byte *)local_20;
        uVar4 = 0x69;
        if (*(byte *)local_20 == 1) {
          uVar4 = 100;
        }
        *(undefined4 *)(param_2 + 0x388) = uVar4;
      }
      uVar4 = 0;
      goto LAB_00087c0c;
    }
    uVar4 = 0x801;
    iVar1 = DAT_00087c28 + 0x87c00;
    iVar2 = DAT_00087c2c + 0x87c02;
  }
  __android_log_print(6,iVar1,iVar2,"translateLensControlData",uVar4);
  uVar4 = 0xffffffea;
LAB_00087c0c:
  if (**(int **)(DAT_00087c54 + 0x87c14) != local_1c) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(uVar4);
  }
  return;
}


