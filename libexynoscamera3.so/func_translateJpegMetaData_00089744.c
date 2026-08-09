/* Function: translateJpegMetaData   @   00089744 */
/* Signature: undefined __thiscall translateJpegMetaData(ExynosCamera3MetadataConverter * this, ExynosCameraRequest * param_1) */

/* android::ExynosCamera3MetadataConverter::translateJpegMetaData(android::ExynosCameraRequest*) */

void __thiscall
android::ExynosCamera3MetadataConverter::translateJpegMetaData
          (ExynosCamera3MetadataConverter *this,ExynosCameraRequest *param_1)

{
  int iVar1;
  code *pcVar2;
  undefined4 local_7e64;
  undefined1 local_7e5e;
  undefined1 local_7e5d;
  undefined4 local_7e5c;
  undefined4 local_7e58;
  undefined4 uStack_7e54;
  undefined1 auStack_7e50 [12];
  undefined1 auStack_7e44 [12];
  undefined4 local_7e38;
  undefined4 uStack_7e34;
  undefined8 local_7e30;
  undefined8 uStack_7e28;
  undefined8 uStack_7e20;
  CameraMetadata aCStack_7e18 [808];
  undefined8 local_7af0;
  undefined8 uStack_7ae8;
  undefined8 uStack_7ae0;
  undefined4 local_7ab8;
  undefined4 uStack_7ab4;
  undefined4 local_7ab0;
  undefined1 local_7aac;
  undefined1 local_7aab;
  undefined4 local_7aa8;
  undefined4 uStack_7aa4;
  undefined4 uStack_54f8;
  
  iVar1 = **(int **)(DAT_00089888 + 0x8975a);
  android::CameraMetadata::CameraMetadata(auStack_7e44);
  if (param_1 == (ExynosCameraRequest *)0x0) {
    __android_log_print(6,DAT_0008988c + 0x89856,DAT_00089890 + 0x89858,"translateJpegMetaData",
                        0xc6f);
  }
  else {
    (**(code **)(*(int *)param_1 + 0x30))(aCStack_7e18,param_1);
    android::CameraMetadata::operator=(auStack_7e44,aCStack_7e18);
    android::CameraMetadata::~CameraMetadata(aCStack_7e18);
    (**(code **)(*(int *)param_1 + 0x28))(param_1,aCStack_7e18);
    local_7e30 = local_7af0;
    uStack_7e28 = uStack_7ae8;
    uStack_7e20 = uStack_7ae0;
    android::CameraMetadata::update((uint)auStack_7e44,(double *)0x70000,(uint)&local_7e30);
    local_7e58 = local_7ab8;
    uStack_7e54 = uStack_7ab4;
    android::CameraMetadata::update((uint)auStack_7e44,(longlong *)0x70002,(uint)&local_7e58);
    local_7e5c = local_7ab0;
    android::CameraMetadata::update((uint)auStack_7e44,(int *)0x70003,(uint)&local_7e5c);
    local_7e5d = local_7aac;
    android::CameraMetadata::update((uint)auStack_7e44,(uchar *)0x70004,(uint)&local_7e5d);
    local_7e5e = local_7aab;
    android::CameraMetadata::update((uint)auStack_7e44,(uchar *)0x70005,(uint)&local_7e5e);
    local_7e38 = local_7aa8;
    uStack_7e34 = uStack_7aa4;
    android::CameraMetadata::update((uint)auStack_7e44,(int *)0x70006,(uint)&local_7e38);
    local_7e64 = uStack_54f8;
    android::CameraMetadata::update((uint)auStack_7e44,(int *)0x70009,(uint)&local_7e64);
    pcVar2 = *(code **)(*(int *)param_1 + 0x2c);
    android::CameraMetadata::CameraMetadata(auStack_7e50,auStack_7e44);
    (*pcVar2)(param_1,auStack_7e50);
    android::CameraMetadata::~CameraMetadata(auStack_7e50);
  }
  android::CameraMetadata::~CameraMetadata(auStack_7e44);
  iVar1 = **(int **)(DAT_000898ac + 0x89870) - iVar1;
  if (iVar1 != 0) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(iVar1);
  }
  return;
}


