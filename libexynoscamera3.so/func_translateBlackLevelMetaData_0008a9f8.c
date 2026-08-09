/* Function: translateBlackLevelMetaData   @   0008a9f8 */
/* Signature: undefined __thiscall translateBlackLevelMetaData(ExynosCamera3MetadataConverter * this, ExynosCameraRequest * param_1) */

/* android::ExynosCamera3MetadataConverter::translateBlackLevelMetaData(android::ExynosCameraRequest*)
    */

void __thiscall
android::ExynosCamera3MetadataConverter::translateBlackLevelMetaData
          (ExynosCamera3MetadataConverter *this,ExynosCameraRequest *param_1)

{
  int iVar1;
  code *pcVar2;
  ExynosCamera3MetadataConverter local_7e31;
  undefined1 auStack_7e30 [12];
  undefined1 auStack_7e24 [12];
  CameraMetadata aCStack_7e18 [32248];
  
  iVar1 = **(int **)(DAT_0008aabc + 0x8aa10);
  android::CameraMetadata::CameraMetadata(auStack_7e24);
  if (param_1 == (ExynosCameraRequest *)0x0) {
    __android_log_print(6,DAT_0008aac0 + 0x8aa8a,DAT_0008aac4 + 0x8aa8c,
                        "translateBlackLevelMetaData",0xeb4);
  }
  else {
    (**(code **)(*(int *)param_1 + 0x30))(aCStack_7e18,param_1);
    android::CameraMetadata::operator=(auStack_7e24,aCStack_7e18);
    android::CameraMetadata::~CameraMetadata(aCStack_7e18);
    (**(code **)(*(int *)param_1 + 0x38))(param_1,aCStack_7e18);
    local_7e31 = this[0x50];
    android::CameraMetadata::update
              ((uint)auStack_7e24,"ityAutofocus16getRecordingHintEv",(uint)&local_7e31);
    pcVar2 = *(code **)(*(int *)param_1 + 0x2c);
    android::CameraMetadata::CameraMetadata(auStack_7e30,auStack_7e24);
    (*pcVar2)(param_1,auStack_7e30);
    android::CameraMetadata::~CameraMetadata(auStack_7e30);
  }
  android::CameraMetadata::~CameraMetadata(auStack_7e24);
  iVar1 = **(int **)(DAT_0008aae4 + 0x8aaa4) - iVar1;
  if (iVar1 != 0) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(iVar1);
  }
  return;
}


