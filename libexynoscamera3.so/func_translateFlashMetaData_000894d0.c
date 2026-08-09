/* Function: translateFlashMetaData   @   000894d0 */
/* Signature: undefined __thiscall translateFlashMetaData(ExynosCamera3MetadataConverter * this, ExynosCameraRequest * param_1) */

/* android::ExynosCamera3MetadataConverter::translateFlashMetaData(android::ExynosCameraRequest*) */

void __thiscall
android::ExynosCamera3MetadataConverter::translateFlashMetaData
          (ExynosCamera3MetadataConverter *this,ExynosCameraRequest *param_1)

{
  int iVar1;
  code *pcVar2;
  undefined1 local_7e4a;
  char local_7e49;
  undefined4 local_7e48;
  undefined4 uStack_7e44;
  undefined1 local_7e39;
  undefined1 auStack_7e38 [12];
  undefined1 auStack_7e2c [12];
  CameraMetadata aCStack_7e20 [10408];
  undefined4 uStack_5578;
  undefined4 uStack_5574;
  int iStack_5570;
  undefined1 uStack_556c;
  
  iVar1 = **(int **)(DAT_00089614 + 0x894e8);
  android::CameraMetadata::CameraMetadata(auStack_7e2c);
  if (param_1 == (ExynosCameraRequest *)0x0) {
    __android_log_print(6,DAT_00089618 + 0x895ac,DAT_0008961c + 0x895ae,"translateFlashMetaData",
                        0xc26);
  }
  else {
    (**(code **)(*(int *)param_1 + 0x30))(aCStack_7e20,param_1);
    android::CameraMetadata::operator=(auStack_7e2c,aCStack_7e20);
    android::CameraMetadata::~CameraMetadata(aCStack_7e20);
    (**(code **)(*(int *)param_1 + 0x38))(param_1,aCStack_7e20);
    android::CameraMetadata::update((uint)auStack_7e2c,(uchar *)&WORD_00040000,(uint)&local_7e39);
    local_7e48 = uStack_5578;
    uStack_7e44 = uStack_5574;
    android::CameraMetadata::update
              ((uint)auStack_7e2c,(longlong *)((int)&WORD_00040000 + 1),(uint)&local_7e48);
    local_7e49 = (char)iStack_5570 + -1;
    if (iStack_5570 < 1) {
      local_7e49 = '\0';
    }
    android::CameraMetadata::update((uint)auStack_7e2c,(uchar *)&WORD_00040002,(uint)&local_7e49);
    if ((*(int *)(this + 0x10) == 0) || (*(char *)(*(int *)(this + 0x2c) + 0x150) == '\0')) {
      uStack_556c = 0;
    }
    local_7e4a = uStack_556c;
    android::CameraMetadata::update
              ((uint)auStack_7e2c,(uchar *)((int)&WORD_00040004 + 1),(uint)&local_7e4a);
    pcVar2 = *(code **)(*(int *)param_1 + 0x2c);
    android::CameraMetadata::CameraMetadata(auStack_7e38,auStack_7e2c);
    (*pcVar2)(param_1,auStack_7e38);
    android::CameraMetadata::~CameraMetadata(auStack_7e38);
  }
  android::CameraMetadata::~CameraMetadata(auStack_7e2c);
  iVar1 = **(int **)(DAT_00089638 + 0x895fc) - iVar1;
  if (iVar1 == 0) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(iVar1);
}


