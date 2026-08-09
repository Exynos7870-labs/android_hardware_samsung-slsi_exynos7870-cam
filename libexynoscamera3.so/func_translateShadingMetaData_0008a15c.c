/* Function: translateShadingMetaData   @   0008a15c */
/* Signature: undefined __thiscall translateShadingMetaData(ExynosCamera3MetadataConverter * this, ExynosCameraRequest * param_1) */

/* android::ExynosCamera3MetadataConverter::translateShadingMetaData(android::ExynosCameraRequest*)
    */

void __thiscall
android::ExynosCamera3MetadataConverter::translateShadingMetaData
          (ExynosCamera3MetadataConverter *this,ExynosCameraRequest *param_1)

{
  int iVar1;
  code *pcVar2;
  char local_fc21;
  undefined1 auStack_fc20 [12];
  undefined1 auStack_fc14 [12];
  undefined1 auStack_fc08 [992];
  int local_f828;
  CameraMetadata aCStack_7e18 [32248];
  
  iVar1 = **(int **)(DAT_0008a23c + 0x8a172);
  android::CameraMetadata::CameraMetadata(auStack_fc14);
  if (param_1 == (ExynosCameraRequest *)0x0) {
    __android_log_print(6,DAT_0008a240 + 0x8a20a,DAT_0008a244 + 0x8a20c,"translateShadingMetaData",
                        0xe08);
  }
  else {
    (**(code **)(*(int *)param_1 + 0x28))(param_1,auStack_fc08);
    (**(code **)(*(int *)param_1 + 0x30))(aCStack_7e18,param_1);
    android::CameraMetadata::operator=(auStack_fc14,aCStack_7e18);
    android::CameraMetadata::~CameraMetadata(aCStack_7e18);
    (**(code **)(*(int *)param_1 + 0x38))(param_1,aCStack_7e18);
    local_fc21 = (char)local_f828 + -1;
    if (local_f828 < 1) {
      local_fc21 = '\0';
    }
    android::CameraMetadata::update
              ((uint)auStack_fc14,(uchar *)(s_XXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXX_000f6120 + 0x9ee0),
               (uint)&local_fc21);
    pcVar2 = *(code **)(*(int *)param_1 + 0x2c);
    android::CameraMetadata::CameraMetadata(auStack_fc20,auStack_fc14);
    (*pcVar2)(param_1,auStack_fc20);
    android::CameraMetadata::~CameraMetadata(auStack_fc20);
  }
  android::CameraMetadata::~CameraMetadata(auStack_fc14);
  iVar1 = **(int **)(DAT_0008a264 + 0x8a224) - iVar1;
  if (iVar1 != 0) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(iVar1);
  }
  return;
}


