/* Function: getDefaultSetting   @   0008af4c */
/* Signature: undefined __thiscall getDefaultSetting(ExynosCamera3MetadataConverter * this, camera_metadata_tag param_1, void * param_2) */

/* android::ExynosCamera3MetadataConverter::getDefaultSetting(camera_metadata_tag, void*) */

void __thiscall
android::ExynosCamera3MetadataConverter::getDefaultSetting
          (ExynosCamera3MetadataConverter *this,undefined *param_2,undefined4 *param_3)

{
  int iVar1;
  undefined4 uVar2;
  undefined1 auStack_28 [16];
  undefined4 *local_18;
  int local_14;
  
  local_14 = **(int **)(DAT_0008afd8 + 0x8af5e);
  iVar1 = android::CameraMetadata::exists((uint)(this + 0x20));
  if (iVar1 == 0) {
    __android_log_print(6,DAT_0008afdc + 0x8af9a,DAT_0008afe0 + 0x8af9c,"getDefaultSetting",0x11b6,
                        param_2);
    uVar2 = 0xffffffea;
  }
  else {
    android::CameraMetadata::find((uint)auStack_28);
    if (param_2 == &DAT_000e0002) {
      *param_3 = *local_18;
    }
    else {
      __android_log_print(6,DAT_0008aff8 + 0x8afb8,DAT_0008affc + 0x8afba,"getDefaultSetting",0x11c5
                          ,param_2);
    }
    uVar2 = 0;
  }
  if (**(int **)(DAT_0008b000 + 0x8afc8) != local_14) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(uVar2);
  }
  return;
}


