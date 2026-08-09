/* Function: translateNoiseMetaData   @   00089a78 */
/* Signature: undefined __thiscall translateNoiseMetaData(ExynosCamera3MetadataConverter * this, ExynosCameraRequest * param_1) */

/* android::ExynosCamera3MetadataConverter::translateNoiseMetaData(android::ExynosCameraRequest*) */

void __thiscall
android::ExynosCamera3MetadataConverter::translateNoiseMetaData
          (ExynosCamera3MetadataConverter *this,ExynosCameraRequest *param_1)

{
  int iVar1;
  code *pcVar2;
  char local_fc21;
  undefined1 auStack_fc20 [12];
  undefined1 auStack_fc14 [12];
  undefined1 auStack_fc08 [908];
  int local_f87c;
  CameraMetadata aCStack_7e18 [32248];
  
  iVar1 = **(int **)(DAT_00089b54 + 0x89a8e);
  android::CameraMetadata::CameraMetadata(auStack_fc14);
  if (param_1 == (ExynosCameraRequest *)0x0) {
    __android_log_print(6,DAT_00089b58 + 0x89b24,DAT_00089b5c + 0x89b26,"translateNoiseMetaData",
                        0xd04);
  }
  else {
    (**(code **)(*(int *)param_1 + 0x28))(param_1,auStack_fc08);
    (**(code **)(*(int *)param_1 + 0x30))(aCStack_7e18,param_1);
    android::CameraMetadata::operator=(auStack_fc14,aCStack_7e18);
    android::CameraMetadata::~CameraMetadata(aCStack_7e18);
    (**(code **)(*(int *)param_1 + 0x38))(param_1,aCStack_7e18);
    local_fc21 = (char)local_f87c + -1;
    if (local_f87c < 1) {
      local_fc21 = '\0';
    }
    android::CameraMetadata::update((uint)auStack_fc14,(uchar *)0xa0000,(uint)&local_fc21);
    pcVar2 = *(code **)(*(int *)param_1 + 0x2c);
    android::CameraMetadata::CameraMetadata(auStack_fc20,auStack_fc14);
    (*pcVar2)(param_1,auStack_fc20);
    android::CameraMetadata::~CameraMetadata(auStack_fc20);
  }
  android::CameraMetadata::~CameraMetadata(auStack_fc14);
  iVar1 = **(int **)(DAT_00089b78 + 0x89b3e) - iVar1;
  if (iVar1 != 0) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(iVar1);
  }
  return;
}


