/* Function: translateQuirksMetaData   @   00089b7c */
/* Signature: undefined __thiscall translateQuirksMetaData(ExynosCamera3MetadataConverter * this, ExynosCameraRequest * param_1) */

/* android::ExynosCamera3MetadataConverter::translateQuirksMetaData(android::ExynosCameraRequest*)
    */

void __thiscall
android::ExynosCamera3MetadataConverter::translateQuirksMetaData
          (ExynosCamera3MetadataConverter *this,ExynosCameraRequest *param_1)

{
  int iVar1;
  code *pcVar2;
  undefined1 auStack_7e30 [12];
  undefined1 auStack_7e24 [12];
  CameraMetadata aCStack_7e18 [32248];
  
  iVar1 = **(int **)(DAT_00089c24 + 0x89b92);
  android::CameraMetadata::CameraMetadata(auStack_7e24);
  if (param_1 == (ExynosCameraRequest *)0x0) {
    __android_log_print(6,DAT_00089c28 + 0x89bf4,DAT_00089c2c + 0x89bf6,"translateQuirksMetaData",
                        0xd22);
  }
  else {
    (**(code **)(*(int *)param_1 + 0x30))(aCStack_7e18,param_1);
    android::CameraMetadata::operator=(auStack_7e24,aCStack_7e18);
    android::CameraMetadata::~CameraMetadata(aCStack_7e18);
    (**(code **)(*(int *)param_1 + 0x38))(param_1,aCStack_7e18);
    pcVar2 = *(code **)(*(int *)param_1 + 0x2c);
    android::CameraMetadata::CameraMetadata(auStack_7e30,auStack_7e24);
    (*pcVar2)(param_1,auStack_7e30);
    android::CameraMetadata::~CameraMetadata(auStack_7e30);
  }
  android::CameraMetadata::~CameraMetadata(auStack_7e24);
  iVar1 = **(int **)(DAT_00089c48 + 0x89c0e) - iVar1;
  if (iVar1 != 0) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(iVar1);
  }
  return;
}


