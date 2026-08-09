/* Function: translateBlackLevelControlData   @   0008893c */
/* Signature: undefined __thiscall translateBlackLevelControlData(ExynosCamera3MetadataConverter * this, CameraMetadata * param_1, camera2_shot_ext * param_2) */

/* android::ExynosCamera3MetadataConverter::translateBlackLevelControlData(android::CameraMetadata&,
   camera2_shot_ext*) */

void __thiscall
android::ExynosCamera3MetadataConverter::translateBlackLevelControlData
          (ExynosCamera3MetadataConverter *this,CameraMetadata *param_1,camera2_shot_ext *param_2)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  undefined1 auStack_28 [16];
  byte *local_18;
  int local_14;
  
  local_14 = **(int **)(DAT_000889dc + 0x8894c);
  iVar1 = android::CameraMetadata::isEmpty();
  if (iVar1 == 1) {
    iVar1 = DAT_00088a08 + 0x88966;
    uVar3 = 0xa1d;
    iVar2 = DAT_00088a0c + 0x8896a;
  }
  else {
    if (param_2 != (camera2_shot_ext *)0x0) {
      *(undefined4 *)(param_2 + 0x7de8) = 0x23456789;
      iVar1 = android::CameraMetadata::exists((uint)param_1);
      if (iVar1 == 1) {
        android::CameraMetadata::find((uint)auStack_28);
        *(uint *)(param_2 + 0x710) = (uint)*local_18;
        this[0x50] = (ExynosCamera3MetadataConverter)(*local_18 == 1);
      }
      uVar3 = 0;
      goto LAB_000889c6;
    }
    uVar3 = 0xa21;
    iVar1 = DAT_000889e0 + 0x889ba;
    iVar2 = DAT_000889e4 + 0x889bc;
  }
  __android_log_print(6,iVar1,iVar2,"translateBlackLevelControlData",uVar3);
  uVar3 = 0xffffffea;
LAB_000889c6:
  if (**(int **)(DAT_00088a10 + 0x889ce) != local_14) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(uVar3);
  }
  return;
}


