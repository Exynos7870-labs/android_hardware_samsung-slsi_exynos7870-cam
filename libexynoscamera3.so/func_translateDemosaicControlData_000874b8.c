/* Function: translateDemosaicControlData   @   000874b8 */
/* Signature: undefined __thiscall translateDemosaicControlData(ExynosCamera3MetadataConverter * this, CameraMetadata * param_1, camera2_shot_ext * param_2) */

/* android::ExynosCamera3MetadataConverter::translateDemosaicControlData(android::CameraMetadata&,
   camera2_shot_ext*) */

void __thiscall
android::ExynosCamera3MetadataConverter::translateDemosaicControlData
          (ExynosCamera3MetadataConverter *this,CameraMetadata *param_1,camera2_shot_ext *param_2)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  undefined1 auStack_28 [16];
  byte *local_18;
  int local_14;
  
  local_14 = **(int **)(DAT_0008754c + 0x874c6);
  iVar1 = android::CameraMetadata::isEmpty();
  if (iVar1 == 1) {
    iVar1 = DAT_00087578 + 0x874e0;
    uVar3 = 0x719;
    iVar2 = DAT_0008757c + 0x874e4;
  }
  else {
    if (param_2 != (camera2_shot_ext *)0x0) {
      *(undefined4 *)(param_2 + 0x7de8) = 0x23456789;
      iVar1 = android::CameraMetadata::exists((uint)param_1);
      if (iVar1 == 1) {
        android::CameraMetadata::find((uint)auStack_28);
        *(uint *)(param_2 + 0x2f4) = *local_18 + 1;
      }
      uVar3 = 0;
      goto LAB_00087536;
    }
    uVar3 = 0x71d;
    iVar1 = DAT_00087550 + 0x8752a;
    iVar2 = DAT_00087554 + 0x8752c;
  }
  __android_log_print(6,iVar1,iVar2,"translateDemosaicControlData",uVar3);
  uVar3 = 0xffffffea;
LAB_00087536:
  if (**(int **)(DAT_00087580 + 0x8753e) != local_14) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(uVar3);
  }
  return;
}


