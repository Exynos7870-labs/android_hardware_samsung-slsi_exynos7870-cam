/* Function: translateLensMetaData   @   000898b0 */
/* Signature: undefined __thiscall translateLensMetaData(ExynosCamera3MetadataConverter * this, ExynosCameraRequest * param_1) */

/* android::ExynosCamera3MetadataConverter::translateLensMetaData(android::ExynosCameraRequest*) */

void __thiscall
android::ExynosCamera3MetadataConverter::translateLensMetaData
          (ExynosCamera3MetadataConverter *this,ExynosCameraRequest *param_1)

{
  int iVar1;
  code *pcVar2;
  undefined1 local_7e3e;
  bool local_7e3d;
  float local_7e3c;
  undefined1 auStack_7e38 [12];
  undefined1 auStack_7e2c [12];
  undefined4 local_7e20;
  undefined4 uStack_7e1c;
  CameraMetadata aCStack_7e18 [10556];
  float local_54dc;
  undefined4 uStack_54d8;
  undefined4 uStack_54d4;
  char cStack_54d0;
  
  iVar1 = **(int **)(DAT_00089a50 + 0x898c8);
  android::CameraMetadata::CameraMetadata(auStack_7e2c);
  if (param_1 == (ExynosCameraRequest *)0x0) {
    __android_log_print(6,DAT_00089a54 + 0x8996e,DAT_00089a58 + 0x89970,"translateLensMetaData",
                        0xcb5);
  }
  else {
    (**(code **)(*(int *)param_1 + 0x30))(aCStack_7e18,param_1);
    android::CameraMetadata::operator=(auStack_7e2c,aCStack_7e18);
    android::CameraMetadata::~CameraMetadata(aCStack_7e18);
    (**(code **)(*(int *)param_1 + 0x38))(param_1,aCStack_7e18);
    android::CameraMetadata::update
              ((uint)auStack_7e2c,(float *)0x80000,*(int *)(this + 0x2c) + 0x170);
    android::CameraMetadata::update
              ((uint)auStack_7e2c,(float *)0x80001,*(int *)(this + 0x2c) + 0x174);
    android::CameraMetadata::update
              ((uint)auStack_7e2c,(float *)0x80002,*(int *)(this + 0x2c) + 0x178);
    local_7e3c = local_54dc;
    if ((int)((uint)(local_54dc < 0.0) << 0x1f) < 0) {
      local_7e3c = 0.0;
    }
    else if (*(float *)(*(int *)(this + 0x2c) + 0x188) < local_54dc) {
      local_7e3c = *(float *)(*(int *)(this + 0x2c) + 0x188);
    }
    android::CameraMetadata::update((uint)auStack_7e2c,(float *)0x80003,(uint)&local_7e3c);
    local_7e3d = cStack_54d0 == 'f' || cStack_54d0 == 'd';
    android::CameraMetadata::update
              ((uint)auStack_7e2c,"[%s]-DEBUG(%s[%d]):m_converter is not NULL(%p)",(uint)&local_7e3d
              );
    android::CameraMetadata::update
              ((uint)auStack_7e2c,"DEBUG(%s[%d]):m_converter is not NULL(%p)",(uint)&local_7e3e);
    local_7e20 = uStack_54d8;
    uStack_7e1c = uStack_54d4;
    android::CameraMetadata::update((uint)auStack_7e2c,(float *)0x80008,(uint)&local_7e20);
    pcVar2 = *(code **)(*(int *)param_1 + 0x2c);
    android::CameraMetadata::CameraMetadata(auStack_7e38,auStack_7e2c);
    (*pcVar2)(param_1,auStack_7e38);
    android::CameraMetadata::~CameraMetadata(auStack_7e38);
  }
  android::CameraMetadata::~CameraMetadata(auStack_7e2c);
  iVar1 = **(int **)(DAT_00089a74 + 0x89a38) - iVar1;
  if (iVar1 != 0) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(iVar1);
  }
  return;
}


