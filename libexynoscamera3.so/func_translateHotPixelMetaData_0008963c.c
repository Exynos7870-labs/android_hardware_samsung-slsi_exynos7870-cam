/* Function: translateHotPixelMetaData   @   0008963c */
/* Signature: undefined __thiscall translateHotPixelMetaData(ExynosCamera3MetadataConverter * this, ExynosCameraRequest * param_1) */

/* android::ExynosCamera3MetadataConverter::translateHotPixelMetaData(android::ExynosCameraRequest*)
    */

void __thiscall
android::ExynosCamera3MetadataConverter::translateHotPixelMetaData
          (ExynosCamera3MetadataConverter *this,ExynosCameraRequest *param_1)

{
  int iVar1;
  code *pcVar2;
  char local_fc21;
  undefined1 auStack_fc20 [12];
  undefined1 auStack_fc14 [12];
  undefined1 auStack_fc08 [792];
  int local_f8f0;
  CameraMetadata aCStack_7e18 [32248];
  
  iVar1 = **(int **)(DAT_00089718 + 0x89652);
  android::CameraMetadata::CameraMetadata(auStack_fc14);
  if (param_1 == (ExynosCameraRequest *)0x0) {
    __android_log_print(6,DAT_0008971c + 0x896e8,DAT_00089720 + 0x896ea,"translateHotPixelMetaData",
                        0xc50);
  }
  else {
    (**(code **)(*(int *)param_1 + 0x28))(param_1,auStack_fc08);
    (**(code **)(*(int *)param_1 + 0x30))(aCStack_7e18,param_1);
    android::CameraMetadata::operator=(auStack_fc14,aCStack_7e18);
    android::CameraMetadata::~CameraMetadata(aCStack_7e18);
    (**(code **)(*(int *)param_1 + 0x38))(param_1,aCStack_7e18);
    local_fc21 = (char)local_f8f0 + -1;
    if (local_f8f0 < 1) {
      local_fc21 = '\0';
    }
    android::CameraMetadata::update((uint)auStack_fc14,(uchar *)0x60000,(uint)&local_fc21);
    pcVar2 = *(code **)(*(int *)param_1 + 0x2c);
    android::CameraMetadata::CameraMetadata(auStack_fc20,auStack_fc14);
    (*pcVar2)(param_1,auStack_fc20);
    android::CameraMetadata::~CameraMetadata(auStack_fc20);
  }
  android::CameraMetadata::~CameraMetadata(auStack_fc14);
  iVar1 = **(int **)(DAT_00089740 + 0x89702) - iVar1;
  if (iVar1 != 0) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(iVar1);
  }
  return;
}


