/* Function: setStaticInfo   @   00086908 */
/* Signature: undefined __thiscall setStaticInfo(ExynosCamera3MetadataConverter * this, int param_1, camera_metadata * param_2) */

/* android::ExynosCamera3MetadataConverter::setStaticInfo(int, camera_metadata*) */

void __thiscall
android::ExynosCamera3MetadataConverter::setStaticInfo
          (ExynosCamera3MetadataConverter *this,int param_1,camera_metadata *param_2)

{
  camera_metadata *local_18;
  int local_14;
  
  local_14 = **(int **)(DAT_00086964 + 0x86918);
  if (param_2 == (camera_metadata *)0x0) {
    __android_log_print(5,DAT_00086968 + 0x86934,"WARN(%s[%d]):info is null","setStaticInfo",0x45d);
    constructStaticInfo(param_1,&local_18);
    param_2 = local_18;
  }
  android::CameraMetadata::operator=(this + 0x14,param_2);
  if (**(int **)(DAT_00086998 + 0x86954) == local_14) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


