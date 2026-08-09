/* Function: constructStaticInfo   @   0005ac28 */
/* Signature: undefined __stdcall constructStaticInfo(int param_1, camera_metadata * * param_2) */

/* android::ExynosCamera1MetadataConverter::constructStaticInfo(int, camera_metadata**) */

void android::ExynosCamera1MetadataConverter::constructStaticInfo
               (int param_1,camera_metadata **param_2)

{
  void *pvVar1;
  uint uVar2;
  camera_metadata *pcVar3;
  int iVar4;
  byte local_21;
  CameraMetadata aCStack_20 [12];
  int local_14;
  
  local_14 = **(int **)(DAT_0005acd8 + 0x5ac38);
  local_21 = 0;
  iVar4 = param_1;
  __android_log_print(3,"ExynosCameraMetadataConverter","DEBUG(%s[%d]):ID(%d)","constructStaticInfo"
                      ,0x29,param_1);
  android::CameraMetadata::CameraMetadata(aCStack_20);
  pvVar1 = (void *)createExynosCamera1SensorInfo(param_1);
  if (pvVar1 == (void *)0x0) {
    __android_log_print(6,"ExynosCameraMetadataConverter",DAT_0005ad64 + 0x5acb0,
                        "constructStaticInfo",0x2f,iVar4);
  }
  else {
    local_21 = (byte)((uint)(*(int *)((int)pvVar1 + 0xab0) << 0x1b) >> 0x1f);
    uVar2 = android::CameraMetadata::update((uint)aCStack_20,"",(uint)&local_21);
    if (0x7fffffff < uVar2) {
      __android_log_print(3,"ExynosCameraMetadataConverter",
                          "DEBUG(%s):ANDROID_FLASH_INFO_AVAILABLE update failed(%d)",
                          "constructStaticInfo",uVar2,iVar4);
    }
    pcVar3 = (camera_metadata *)android::CameraMetadata::release();
    *param_2 = pcVar3;
    operator_delete(pvVar1);
  }
  android::CameraMetadata::~CameraMetadata(aCStack_20);
  iVar4 = **(int **)(DAT_0005ad68 + 0x5acc8) - local_14;
  if (iVar4 != 0) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(iVar4);
  }
  return;
}


