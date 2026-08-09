/* Function: checkMetaValid   @   0008ae3c */
/* Signature: undefined __thiscall checkMetaValid(ExynosCamera3MetadataConverter * this, camera_metadata_tag param_1, void * param_2) */

/* android::ExynosCamera3MetadataConverter::checkMetaValid(camera_metadata_tag, void const*) */

void __thiscall
android::ExynosCamera3MetadataConverter::checkMetaValid
          (ExynosCamera3MetadataConverter *this,undefined *param_2,undefined4 *param_3)

{
  int iVar1;
  char *pcVar2;
  undefined4 uVar3;
  undefined1 auStack_28 [16];
  int *local_18;
  int local_14;
  
  local_14 = **(int **)(DAT_0008aee4 + 0x8ae4e);
  iVar1 = android::CameraMetadata::exists((uint)(this + 0x14));
  if (iVar1 == 0) {
    iVar1 = DAT_0008aee8 + 0x8aea0;
    uVar3 = 0x1193;
    pcVar2 = (char *)(DAT_0008aeec + 0x8aea6);
LAB_0008aea4:
    __android_log_print(6,iVar1,pcVar2,"checkMetaValid",uVar3,param_2);
    uVar3 = 0xffffffea;
  }
  else {
    android::CameraMetadata::find((uint)auStack_28);
    if (param_2 == &DAT_000f0001) {
      param_2 = (undefined *)*param_3;
      if (((int)param_2 < *local_18) || (local_18[1] < (int)param_2)) {
        uVar3 = 0x11a2;
        pcVar2 = "ERR(%s[%d]):Invalid Sensitivity value(%d), range(%d, %d)";
        iVar1 = DAT_0008af08 + 0x8ae94;
        goto LAB_0008aea4;
      }
    }
    else {
      __android_log_print(6,DAT_0008af00 + 0x8aec4,DAT_0008af04 + 0x8aec6,"checkMetaValid",0x11a7,
                          param_2);
    }
    uVar3 = 0;
  }
  if (**(int **)(DAT_0008af48 + 0x8aed4) != local_14) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(uVar3);
  }
  return;
}


