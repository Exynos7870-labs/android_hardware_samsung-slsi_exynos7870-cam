/* Function: translateHotPixelControlData   @   000877dc */
/* Signature: undefined __thiscall translateHotPixelControlData(ExynosCamera3MetadataConverter * this, CameraMetadata * param_1, camera2_shot_ext * param_2) */

/* android::ExynosCamera3MetadataConverter::translateHotPixelControlData(android::CameraMetadata&,
   camera2_shot_ext*) */

void __thiscall
android::ExynosCamera3MetadataConverter::translateHotPixelControlData
          (ExynosCamera3MetadataConverter *this,CameraMetadata *param_1,camera2_shot_ext *param_2)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  undefined1 auStack_28 [16];
  byte *local_18;
  int local_14;
  
  local_14 = **(int **)(DAT_00087870 + 0x877ea);
  iVar1 = android::CameraMetadata::isEmpty();
  if (iVar1 == 1) {
    iVar1 = DAT_0008789c + 0x87804;
    uVar3 = 0x790;
    iVar2 = DAT_000878a0 + 0x87808;
  }
  else {
    if (param_2 != (camera2_shot_ext *)0x0) {
      *(undefined4 *)(param_2 + 0x7de8) = 0x23456789;
      iVar1 = android::CameraMetadata::exists((uint)param_1);
      if (iVar1 == 1) {
        android::CameraMetadata::find((uint)auStack_28);
        *(uint *)(param_2 + 0x318) = *local_18 + 1;
      }
      uVar3 = 0;
      goto LAB_0008785a;
    }
    uVar3 = 0x794;
    iVar1 = DAT_00087874 + 0x8784e;
    iVar2 = DAT_00087878 + 0x87850;
  }
  __android_log_print(6,iVar1,iVar2,"translateHotPixelControlData",uVar3);
  uVar3 = 0xffffffea;
LAB_0008785a:
  if (**(int **)(DAT_000878a4 + 0x87862) != local_14) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(uVar3);
  }
  return;
}


