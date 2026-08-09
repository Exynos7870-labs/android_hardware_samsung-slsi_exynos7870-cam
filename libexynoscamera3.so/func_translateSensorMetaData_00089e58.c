/* Function: translateSensorMetaData   @   00089e58 */
/* Signature: undefined __thiscall translateSensorMetaData(ExynosCamera3MetadataConverter * this, ExynosCameraRequest * param_1) */

/* android::ExynosCamera3MetadataConverter::translateSensorMetaData(android::ExynosCameraRequest*)
    */

void __thiscall
android::ExynosCamera3MetadataConverter::translateSensorMetaData
          (ExynosCamera3MetadataConverter *this,ExynosCameraRequest *param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  code *pcVar4;
  undefined4 local_fcc8;
  undefined4 uStack_fcc4;
  undefined4 local_fcbc;
  undefined4 local_fcb8;
  undefined4 uStack_fcb4;
  undefined8 local_fcb0;
  undefined8 uStack_fca8;
  int local_fca0;
  int local_fc9c;
  uint local_fc98;
  int iStack_fc94;
  uint local_fc90;
  int iStack_fc8c;
  undefined1 auStack_fc88 [12];
  undefined1 auStack_fc7c [12];
  undefined8 local_fc70;
  undefined8 local_fc68;
  undefined8 local_fc60;
  undefined8 local_fc58;
  undefined8 local_fc50;
  undefined8 local_fc48;
  undefined8 local_fc40;
  undefined8 local_fc38;
  undefined8 local_fc30;
  undefined8 uStack_fc28;
  undefined4 local_fc20;
  undefined4 local_fc1c;
  undefined1 auStack_fc18 [960];
  uint local_f858;
  int local_f854;
  CameraMetadata aCStack_7e28 [10696];
  uint uStack_5460;
  int iStack_545c;
  uint uStack_5458;
  int iStack_5454;
  int local_5450;
  undefined8 local_543c;
  undefined8 uStack_5434;
  undefined4 uStack_542c;
  undefined4 uStack_5428;
  undefined8 local_5420;
  undefined8 local_5418;
  undefined8 local_5410;
  undefined8 local_5408;
  undefined8 local_5400;
  undefined8 local_53f8;
  undefined8 local_53f0;
  undefined8 local_53e8;
  undefined4 uStack_5280;
  undefined8 local_527c;
  undefined8 uStack_5274;
  int iStack_526c;
  undefined4 uStack_5268;
  undefined4 uStack_5264;
  undefined4 uStack_3258;
  undefined4 uStack_3254;
  
  iVar1 = **(int **)(DAT_0008a134 + 0x89e78);
  android::CameraMetadata::CameraMetadata(auStack_fc7c);
  if (param_1 == (ExynosCameraRequest *)0x0) {
    __android_log_print(6,DAT_0008a138 + 0x89f74,DAT_0008a13c + 0x89f76,"translateSensorMetaData",
                        0xd89);
  }
  else {
    (**(code **)(*(int *)param_1 + 0x28))(param_1,auStack_fc18);
    (**(code **)(*(int *)param_1 + 0x30))(aCStack_7e28,param_1);
    android::CameraMetadata::operator=(auStack_fc7c,aCStack_7e28);
    android::CameraMetadata::~CameraMetadata(aCStack_7e28);
    (**(code **)(*(int *)param_1 + 0x38))(param_1,aCStack_7e28);
    local_fc90 = uStack_5458;
    iStack_fc8c = iStack_5454;
    if (uStack_5458 == 0 && iStack_5454 == 0) {
      local_fc90 = local_f858;
      iStack_fc8c = local_f854;
    }
    android::CameraMetadata::update((uint)auStack_fc7c,(longlong *)&DAT_000e0001,(uint)&local_fc90);
    local_fc98 = uStack_5460;
    if (uStack_5460 == 0 && iStack_545c == 0 ||
        (int)((iStack_fc8c - iStack_545c) - (uint)(local_fc90 < uStack_5460)) < 0 !=
        (SBORROW4(iStack_fc8c,iStack_545c) !=
        SBORROW4(iStack_fc8c - iStack_545c,(uint)(local_fc90 < uStack_5460)))) {
      iStack_545c = iStack_fc8c;
      local_fc98 = local_fc90;
    }
    iStack_fc94 = iStack_545c;
    uStack_5460 = local_fc98;
    android::CameraMetadata::update((uint)auStack_fc7c,(longlong *)&DAT_000e0000,(uint)&local_fc98);
    local_fc9c = local_5450;
    iVar3 = *(int *)(*(int *)(this + 0x2c) + 0x288);
    if ((iVar3 <= local_5450) &&
       (iVar2 = *(int *)(*(int *)(this + 0x2c) + 0x28c), iVar3 = local_fc9c, iVar2 < local_5450)) {
      iVar3 = iVar2;
    }
    local_fc9c = iVar3;
    local_5450 = local_fc9c;
    android::CameraMetadata::update((uint)auStack_fc7c,(int *)&DAT_000e0002,(uint)&local_fc9c);
    local_fca0 = iStack_526c + -1;
    if (iStack_526c < 1) {
      local_fca0 = 0;
    }
    if (iStack_526c == 0x101) {
      local_fca0 = 0x100;
    }
    android::CameraMetadata::update((uint)auStack_fc7c,(int *)&DAT_000e0018,(uint)&local_fca0);
    local_fcb0 = local_527c;
    uStack_fca8 = uStack_5274;
    android::CameraMetadata::update((uint)auStack_fc7c,(int *)&DAT_000e0017,(uint)&local_fcb0);
    local_fcb8 = uStack_3258;
    uStack_fcb4 = uStack_3254;
    android::CameraMetadata::update((uint)auStack_fc7c,(longlong *)&DAT_000e0010,(uint)&local_fcb8);
    local_fc30 = local_543c;
    uStack_fc28 = uStack_5434;
    local_fc20 = uStack_542c;
    local_fc1c = uStack_5428;
    android::CameraMetadata::update
              ((uint)auStack_fc7c,(camera_metadata_rational *)&DAT_000e0012,(uint)&local_fc30);
    local_fc70 = local_5420;
    local_fc68 = local_5418;
    local_fc60 = local_5410;
    local_fc58 = local_5408;
    local_fc50 = local_5400;
    local_fc48 = local_53f8;
    local_fc40 = local_53f0;
    local_fc38 = local_53e8;
    android::CameraMetadata::update((uint)auStack_fc7c,(double *)&DAT_000e0013,(uint)&local_fc70);
    local_fcbc = uStack_5280;
    android::CameraMetadata::update((uint)auStack_fc7c,(float *)&DAT_000e0016,(uint)&local_fcbc);
    local_fcc8 = uStack_5268;
    uStack_fcc4 = uStack_5264;
    android::CameraMetadata::update((uint)auStack_fc7c,(longlong *)&DAT_000e001a,(uint)&local_fcc8);
    pcVar4 = *(code **)(*(int *)param_1 + 0x2c);
    android::CameraMetadata::CameraMetadata(auStack_fc88,auStack_fc7c);
    (*pcVar4)(param_1,auStack_fc88);
    android::CameraMetadata::~CameraMetadata(auStack_fc88);
    (**(code **)(*(int *)param_1 + 0x34))(param_1,aCStack_7e28);
  }
  android::CameraMetadata::~CameraMetadata(auStack_fc7c);
  iVar1 = **(int **)(DAT_0008a158 + 0x8a11e) - iVar1;
  if (iVar1 == 0) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(iVar1);
}


