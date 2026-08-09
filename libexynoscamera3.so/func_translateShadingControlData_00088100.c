/* Function: translateShadingControlData   @   00088100 */
/* Signature: undefined __thiscall translateShadingControlData(ExynosCamera3MetadataConverter * this, CameraMetadata * param_1, camera2_shot_ext * param_2) */

/* android::ExynosCamera3MetadataConverter::translateShadingControlData(android::CameraMetadata&,
   camera2_shot_ext*) */

void __thiscall
android::ExynosCamera3MetadataConverter::translateShadingControlData
          (ExynosCamera3MetadataConverter *this,CameraMetadata *param_1,camera2_shot_ext *param_2)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  undefined1 auStack_28 [16];
  camera2_shot_ext *local_18;
  int local_14;
  
  local_14 = **(int **)(DAT_000881b8 + 0x8810e);
  iVar1 = android::CameraMetadata::isEmpty();
  if (iVar1 == 1) {
    iVar1 = DAT_000881e0 + 0x88128;
    uVar3 = 0x908;
    iVar2 = DAT_000881e4 + 0x8812c;
  }
  else {
    if (param_2 != (camera2_shot_ext *)0x0) {
      *(undefined4 *)(param_2 + 0x7de8) = 0x23456789;
      iVar1 = android::CameraMetadata::exists((uint)param_1);
      if (iVar1 == 1) {
        android::CameraMetadata::find((uint)auStack_28);
        *(uint *)(param_2 + 0x3e0) = (byte)*local_18 + 1;
      }
      iVar1 = android::CameraMetadata::exists((uint)param_1);
      if (iVar1 == 1) {
        android::CameraMetadata::find((uint)auStack_28);
        param_2[0x3e4] = *local_18;
      }
      uVar3 = 0;
      goto LAB_000881a2;
    }
    uVar3 = 0x90c;
    iVar1 = DAT_000881bc + 0x88196;
    iVar2 = DAT_000881c0 + 0x88198;
  }
  __android_log_print(6,iVar1,iVar2,"translateShadingControlData",uVar3);
  uVar3 = 0xffffffea;
LAB_000881a2:
  if (**(int **)(DAT_000881e8 + 0x881aa) != local_14) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(uVar3);
  }
  return;
}


