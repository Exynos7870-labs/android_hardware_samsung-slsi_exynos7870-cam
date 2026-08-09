/* Function: translateScalerMetaData   @   00089d60 */
/* Signature: undefined __thiscall translateScalerMetaData(ExynosCamera3MetadataConverter * this, ExynosCameraRequest * param_1) */

/* android::ExynosCamera3MetadataConverter::translateScalerMetaData(android::ExynosCameraRequest*)
    */

void __thiscall
android::ExynosCamera3MetadataConverter::translateScalerMetaData
          (ExynosCamera3MetadataConverter *this,ExynosCameraRequest *param_1)

{
  int iVar1;
  code *pcVar2;
  undefined8 local_7e50;
  undefined8 uStack_7e48;
  undefined1 auStack_7e40 [12];
  undefined1 auStack_7e34 [12];
  CameraMetadata aCStack_7e28 [32260];
  
  iVar1 = **(int **)(DAT_00089e30 + 0x89d82);
  android::CameraMetadata::CameraMetadata(auStack_7e34);
  if (param_1 == (ExynosCameraRequest *)0x0) {
    __android_log_print(6,DAT_00089e34 + 0x89e00,DAT_00089e38 + 0x89e02,"translateScalerMetaData",
                        0xd67);
  }
  else {
    (**(code **)(*(int *)param_1 + 0x30))(aCStack_7e28,param_1);
    android::CameraMetadata::operator=(auStack_7e34,aCStack_7e28);
    android::CameraMetadata::~CameraMetadata(aCStack_7e28);
    (**(code **)(*(int *)param_1 + 0x38))(param_1,aCStack_7e28);
    local_7e50 = *(undefined8 *)(this + 0x34);
    uStack_7e48 = *(undefined8 *)(this + 0x3c);
    android::CameraMetadata::update((uint)auStack_7e34,(int *)0xd0000,(uint)&local_7e50);
    pcVar2 = *(code **)(*(int *)param_1 + 0x2c);
    android::CameraMetadata::CameraMetadata(auStack_7e40,auStack_7e34);
    (*pcVar2)(param_1,auStack_7e40);
    android::CameraMetadata::~CameraMetadata(auStack_7e40);
  }
  android::CameraMetadata::~CameraMetadata(auStack_7e34);
  iVar1 = **(int **)(DAT_00089e54 + 0x89e1a) - iVar1;
  if (iVar1 != 0) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(iVar1);
  }
  return;
}


