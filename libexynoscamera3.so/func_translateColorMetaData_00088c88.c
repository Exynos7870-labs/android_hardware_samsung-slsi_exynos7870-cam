/* Function: translateColorMetaData   @   00088c88 */
/* Signature: undefined __thiscall translateColorMetaData(ExynosCamera3MetadataConverter * this, ExynosCameraRequest * param_1) */

/* android::ExynosCamera3MetadataConverter::translateColorMetaData(android::ExynosCameraRequest*) */

void __thiscall
android::ExynosCamera3MetadataConverter::translateColorMetaData
          (ExynosCamera3MetadataConverter *this,ExynosCameraRequest *param_1)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  int iVar5;
  undefined4 uVar6;
  code *pcVar7;
  char local_7e8a;
  char local_7e89;
  undefined1 auStack_7e88 [12];
  undefined1 auStack_7e7c [12];
  undefined8 local_7e70;
  undefined8 uStack_7e68;
  undefined4 auStack_7e60 [18];
  CameraMetadata aCStack_7e18 [10032];
  int iStack_56e8;
  undefined4 auStack_56e4 [18];
  undefined8 local_569c;
  undefined8 uStack_5694;
  int iStack_568c;
  
  iVar2 = **(int **)(DAT_00088dc4 + 0x88c9e);
  android::CameraMetadata::CameraMetadata(auStack_7e7c);
  if (param_1 == (ExynosCameraRequest *)0x0) {
    __android_log_print(6,DAT_00088dc8 + 0x88d92,DAT_00088dcc + 0x88d94,"translateColorMetaData",
                        0xa87);
  }
  else {
    (**(code **)(*(int *)param_1 + 0x30))(aCStack_7e18,param_1);
    android::CameraMetadata::operator=(auStack_7e7c,aCStack_7e18);
    android::CameraMetadata::~CameraMetadata(aCStack_7e18);
    (**(code **)(*(int *)param_1 + 0x38))(param_1,aCStack_7e18);
    local_7e89 = (char)iStack_56e8 + -1;
    if (iStack_56e8 < 1) {
      local_7e89 = '\0';
    }
    android::CameraMetadata::update((uint)auStack_7e7c,(uchar *)0x0,(uint)&local_7e89);
    puVar3 = auStack_56e4 + 1;
    puVar4 = auStack_7e60 + 1;
    iVar5 = 9;
    do {
      puVar1 = puVar3 + -1;
      iVar5 = iVar5 + -1;
      uVar6 = *puVar3;
      puVar3 = puVar3 + 2;
      puVar4[-1] = *puVar1;
      *puVar4 = uVar6;
      puVar4 = puVar4 + 2;
    } while (iVar5 != 0);
    android::CameraMetadata::update
              ((uint)auStack_7e7c,(camera_metadata_rational *)0x1,(uint)auStack_7e60);
    local_7e70 = local_569c;
    uStack_7e68 = uStack_5694;
    android::CameraMetadata::update((uint)auStack_7e7c,(float *)0x2,(uint)&local_7e70);
    local_7e8a = (char)iStack_568c + -1;
    if (iStack_568c < 1) {
      local_7e8a = '\0';
    }
    android::CameraMetadata::update((uint)auStack_7e7c,(uchar *)0x3,(uint)&local_7e8a);
    pcVar7 = *(code **)(*(int *)param_1 + 0x2c);
    android::CameraMetadata::CameraMetadata(auStack_7e88,auStack_7e7c);
    (*pcVar7)(param_1,auStack_7e88);
    android::CameraMetadata::~CameraMetadata(auStack_7e88);
  }
  android::CameraMetadata::~CameraMetadata(auStack_7e7c);
  iVar2 = **(int **)(DAT_00088de8 + 0x88dac) - iVar2;
  if (iVar2 != 0) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(iVar2);
  }
  return;
}


