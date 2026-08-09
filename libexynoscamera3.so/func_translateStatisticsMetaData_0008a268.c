/* Function: translateStatisticsMetaData   @   0008a268 */
/* Signature: undefined __thiscall translateStatisticsMetaData(ExynosCamera3MetadataConverter * this, ExynosCameraRequest * param_1) */

/* android::ExynosCamera3MetadataConverter::translateStatisticsMetaData(android::ExynosCameraRequest*)
    */

void __thiscall
android::ExynosCamera3MetadataConverter::translateStatisticsMetaData
          (ExynosCamera3MetadataConverter *this,ExynosCameraRequest *param_1)

{
  int iVar1;
  code *pcVar2;
  char local_fc2e;
  undefined1 local_fc2d;
  char local_fc2c;
  char local_fc2b;
  char local_fc2a;
  char local_fc29;
  undefined1 auStack_fc28 [12];
  camera2_shot_ext acStack_fc1c [12];
  undefined1 auStack_fc10 [1000];
  int local_f828;
  CameraMetadata aCStack_7e20 [11216];
  int iStack_5250;
  int iStack_433c;
  int iStack_4308;
  int iStack_42c0;
  int iStack_42bc;
  
  iVar1 = **(int **)(DAT_0008a430 + 0x8a280);
  android::CameraMetadata::CameraMetadata(acStack_fc1c);
  if (param_1 == (ExynosCameraRequest *)0x0) {
    __android_log_print(6,DAT_0008a43c + 0x8a3fe,DAT_0008a440 + 0x8a400,
                        "translateStatisticsMetaData",0xe28);
  }
  else {
    (**(code **)(*(int *)param_1 + 0x30))(aCStack_7e20,param_1);
    android::CameraMetadata::operator=(acStack_fc1c,aCStack_7e20);
    android::CameraMetadata::~CameraMetadata(aCStack_7e20);
    (**(code **)(*(int *)param_1 + 0x28))(param_1,auStack_fc10);
    (**(code **)(*(int *)param_1 + 0x38))(param_1,aCStack_7e20);
    iStack_5250 = local_f828;
    local_fc29 = (char)local_f828 + -1;
    if (local_f828 < 1) {
      local_fc29 = '\0';
    }
    android::CameraMetadata::update
              ((uint)acStack_fc1c,(uchar *)(s_XXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXX_000f6120 + 0x19ee0),
               (uint)&local_fc29);
    if (local_fc29 != '\0') {
      m_updateFaceDetectionMetaData(this,acStack_fc1c);
    }
    local_fc2a = (char)iStack_433c + -1;
    if (iStack_433c < 1) {
      local_fc2a = '\0';
    }
    android::CameraMetadata::update
              ((uint)acStack_fc1c,(uchar *)(s_XXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXX_000f6120 + 0x19ee1),
               (uint)&local_fc2a);
    local_fc2b = (char)iStack_4308 + -1;
    if (iStack_4308 < 1) {
      local_fc2b = '\0';
    }
    android::CameraMetadata::update
              ((uint)acStack_fc1c,(uchar *)(s_XXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXX_000f6120 + 0x19ee2),
               (uint)&local_fc2b);
    local_fc2c = (char)iStack_42bc + -1;
    if (iStack_42bc < 1) {
      local_fc2c = '\0';
    }
    android::CameraMetadata::update
              ((uint)acStack_fc1c,(uchar *)(s_XXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXX_000f6120 + 0x19ee3),
               (uint)&local_fc2c);
    android::CameraMetadata::update
              ((uint)acStack_fc1c,(int *)(s_XXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXX_000f6120 + 0x19eef),
               DAT_0008a434 + 0x8a37e);
    android::CameraMetadata::update
              ((uint)acStack_fc1c,(uchar *)(s_XXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXX_000f6120 + 0x19ef0),
               (uint)&local_fc2d);
    android::CameraMetadata::update
              ((uint)acStack_fc1c,(float *)(s_XXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXX_000f6120 + 0x19eeb),
               DAT_0008a438 + 0x8a3ac);
    local_fc2e = (char)iStack_42c0 + -1;
    if (iStack_42c0 < 1) {
      local_fc2e = '\0';
    }
    android::CameraMetadata::update
              ((uint)acStack_fc1c,(uchar *)(s_XXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXX_000f6120 + 0x19eee),
               (uint)&local_fc2e);
    pcVar2 = *(code **)(*(int *)param_1 + 0x2c);
    android::CameraMetadata::CameraMetadata(auStack_fc28,acStack_fc1c);
    (*pcVar2)(param_1,auStack_fc28);
    android::CameraMetadata::~CameraMetadata(auStack_fc28);
  }
  android::CameraMetadata::~CameraMetadata(acStack_fc1c);
  iVar1 = **(int **)(DAT_0008a460 + 0x8a418) - iVar1;
  if (iVar1 != 0) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(iVar1);
  }
  return;
}


