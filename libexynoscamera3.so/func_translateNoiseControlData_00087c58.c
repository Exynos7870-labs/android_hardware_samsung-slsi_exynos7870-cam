/* Function: translateNoiseControlData   @   00087c58 */
/* Signature: undefined __thiscall translateNoiseControlData(ExynosCamera3MetadataConverter * this, CameraMetadata * param_1, camera2_shot_ext * param_2) */

/* android::ExynosCamera3MetadataConverter::translateNoiseControlData(android::CameraMetadata&,
   camera2_shot_ext*) */

void __thiscall
android::ExynosCamera3MetadataConverter::translateNoiseControlData
          (ExynosCamera3MetadataConverter *this,CameraMetadata *param_1,camera2_shot_ext *param_2)

{
  camera2_shot_ext cVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  undefined1 auStack_28 [16];
  camera2_shot_ext *local_18;
  int local_14;
  
  local_14 = **(int **)(DAT_00087d2c + 0x87c66);
  iVar2 = android::CameraMetadata::isEmpty();
  if (iVar2 == 1) {
    iVar2 = DAT_00087d54 + 0x87c80;
    uVar4 = 0x851;
    iVar3 = DAT_00087d58 + 0x87c84;
  }
  else {
    if (param_2 != (camera2_shot_ext *)0x0) {
      *(undefined4 *)(param_2 + 0x7de8) = 0x23456789;
      iVar2 = android::CameraMetadata::exists((uint)param_1);
      if (iVar2 == 1) {
        android::CameraMetadata::find((uint)auStack_28);
        param_2[0x390] = *local_18;
      }
      iVar2 = android::CameraMetadata::exists((uint)param_1);
      if (iVar2 == 1) {
        android::CameraMetadata::find((uint)auStack_28);
        *(uint *)(param_2 + 0x38c) = (byte)*local_18 + 1;
        if ((byte)*local_18 < 5) {
          if ((1 << (uint)(byte)*local_18 & 0x19U) == 0) {
            cVar1 = (camera2_shot_ext)0x5;
          }
          else {
            cVar1 = (camera2_shot_ext)0x2;
          }
          param_2[0x390] = cVar1;
        }
      }
      uVar4 = 0;
      goto LAB_00087d14;
    }
    uVar4 = 0x855;
    iVar2 = DAT_00087d30 + 0x87d08;
    iVar3 = DAT_00087d34 + 0x87d0a;
  }
  __android_log_print(6,iVar2,iVar3,"translateNoiseControlData",uVar4);
  uVar4 = 0xffffffea;
LAB_00087d14:
  if (**(int **)(DAT_00087d5c + 0x87d1c) != local_14) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(uVar4);
  }
  return;
}


