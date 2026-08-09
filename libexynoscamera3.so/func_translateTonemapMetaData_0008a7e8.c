/* Function: translateTonemapMetaData   @   0008a7e8 */
/* Signature: undefined __thiscall translateTonemapMetaData(ExynosCamera3MetadataConverter * this, ExynosCameraRequest * param_1) */

/* android::ExynosCamera3MetadataConverter::translateTonemapMetaData(android::ExynosCameraRequest*)
    */

void __thiscall
android::ExynosCamera3MetadataConverter::translateTonemapMetaData
          (ExynosCamera3MetadataConverter *this,ExynosCameraRequest *param_1)

{
  int iVar1;
  code *pcVar2;
  char local_fc21;
  undefined1 auStack_fc20 [12];
  undefined1 auStack_fc14 [12];
  undefined1 auStack_fc08 [1792];
  int local_f508;
  CameraMetadata aCStack_7e18 [15396];
  undefined1 auStack_41f4 [256];
  undefined1 auStack_40f4 [256];
  undefined1 auStack_3ff4 [16340];
  
  iVar1 = **(int **)(DAT_0008a8fc + 0x8a7fe);
  android::CameraMetadata::CameraMetadata(auStack_fc14);
  if (param_1 == (ExynosCameraRequest *)0x0) {
    __android_log_print(6,DAT_0008a900 + 0x8a8ca,DAT_0008a904 + 0x8a8cc,"translateTonemapMetaData",
                        0xe72);
  }
  else {
    (**(code **)(*(int *)param_1 + 0x28))(param_1,auStack_fc08);
    (**(code **)(*(int *)param_1 + 0x30))(aCStack_7e18,param_1);
    android::CameraMetadata::operator=(auStack_fc14,aCStack_7e18);
    android::CameraMetadata::~CameraMetadata(aCStack_7e18);
    (**(code **)(*(int *)param_1 + 0x38))(param_1,aCStack_7e18);
    android::CameraMetadata::update
              ((uint)auStack_fc14,(float *)(s_XXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXX_00121140 + 0xeec0),
               (uint)auStack_41f4);
    android::CameraMetadata::update
              ((uint)auStack_fc14,(float *)(s_XXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXX_00121140 + 0xeec1),
               (uint)auStack_40f4);
    android::CameraMetadata::update
              ((uint)auStack_fc14,(float *)(s_XXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXX_00121140 + 0xeec2),
               (uint)auStack_3ff4);
    local_fc21 = (char)local_f508 + -1;
    if (local_f508 < 1) {
      local_fc21 = '\0';
    }
    android::CameraMetadata::update
              ((uint)auStack_fc14,(uchar *)(s_XXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXX_00121140 + 0xeec3),
               (uint)&local_fc21);
    pcVar2 = *(code **)(*(int *)param_1 + 0x2c);
    android::CameraMetadata::CameraMetadata(auStack_fc20,auStack_fc14);
    (*pcVar2)(param_1,auStack_fc20);
    android::CameraMetadata::~CameraMetadata(auStack_fc20);
  }
  android::CameraMetadata::~CameraMetadata(auStack_fc14);
  iVar1 = **(int **)(DAT_0008a924 + 0x8a8e4) - iVar1;
  if (iVar1 != 0) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(iVar1);
  }
  return;
}


