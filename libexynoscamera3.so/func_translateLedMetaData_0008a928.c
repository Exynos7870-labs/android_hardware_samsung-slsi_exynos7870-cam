/* Function: translateLedMetaData   @   0008a928 */
/* Signature: undefined __thiscall translateLedMetaData(ExynosCamera3MetadataConverter * this, ExynosCameraRequest * param_1) */

/* android::ExynosCamera3MetadataConverter::translateLedMetaData(android::ExynosCameraRequest*) */

void __thiscall
android::ExynosCamera3MetadataConverter::translateLedMetaData
          (ExynosCamera3MetadataConverter *this,ExynosCameraRequest *param_1)

{
  int iVar1;
  code *pcVar2;
  undefined1 auStack_7e30 [12];
  undefined1 auStack_7e24 [12];
  CameraMetadata aCStack_7e18 [32248];
  
  iVar1 = **(int **)(DAT_0008a9d0 + 0x8a93e);
  android::CameraMetadata::CameraMetadata(auStack_7e24);
  if (param_1 == (ExynosCameraRequest *)0x0) {
    __android_log_print(6,DAT_0008a9d4 + 0x8a9a0,DAT_0008a9d8 + 0x8a9a2,"translateLedMetaData",0xe9d
                       );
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
  iVar1 = **(int **)(DAT_0008a9f4 + 0x8a9ba) - iVar1;
  if (iVar1 != 0) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(iVar1);
  }
  return;
}


