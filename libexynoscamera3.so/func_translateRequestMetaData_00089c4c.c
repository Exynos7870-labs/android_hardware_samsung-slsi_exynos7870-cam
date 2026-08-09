/* Function: translateRequestMetaData   @   00089c4c */
/* Signature: undefined __thiscall translateRequestMetaData(ExynosCamera3MetadataConverter * this, ExynosCameraRequest * param_1) */

/* android::ExynosCamera3MetadataConverter::translateRequestMetaData(android::ExynosCameraRequest*)
    */

void __thiscall
android::ExynosCamera3MetadataConverter::translateRequestMetaData
          (ExynosCamera3MetadataConverter *this,ExynosCameraRequest *param_1)

{
  int iVar1;
  code *pcVar2;
  undefined1 local_7e35;
  undefined4 local_7e34;
  undefined1 auStack_7e30 [12];
  undefined1 auStack_7e24 [12];
  CameraMetadata aCStack_7e18 [10660];
  undefined4 uStack_5474;
  
  iVar1 = **(int **)(DAT_00089d34 + 0x89c62);
  android::CameraMetadata::CameraMetadata(auStack_7e24);
  if (param_1 == (ExynosCameraRequest *)0x0) {
    __android_log_print(6,DAT_00089d38 + 0x89d02,DAT_00089d3c + 0x89d04,"translateRequestMetaData",
                        0xd38);
  }
  else {
    (**(code **)(*(int *)param_1 + 0x30))(aCStack_7e18,param_1);
    android::CameraMetadata::operator=(auStack_7e24,aCStack_7e18);
    android::CameraMetadata::~CameraMetadata(aCStack_7e18);
    (**(code **)(*(int *)param_1 + 0x38))(param_1,aCStack_7e18);
    local_7e34 = (**(code **)(*(int *)param_1 + 0xa8))(param_1);
    uStack_5474 = local_7e34;
    android::CameraMetadata::update((uint)auStack_7e24,(int *)0xc0001,(uint)&local_7e34);
    android::CameraMetadata::update((uint)auStack_7e24,". so fail",(uint)&local_7e35);
    pcVar2 = *(code **)(*(int *)param_1 + 0x2c);
    android::CameraMetadata::CameraMetadata(auStack_7e30,auStack_7e24);
    (*pcVar2)(param_1,auStack_7e30);
    android::CameraMetadata::~CameraMetadata(auStack_7e30);
  }
  android::CameraMetadata::~CameraMetadata(auStack_7e24);
  iVar1 = **(int **)(DAT_00089d5c + 0x89d1c) - iVar1;
  if (iVar1 != 0) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(iVar1);
  }
  return;
}


