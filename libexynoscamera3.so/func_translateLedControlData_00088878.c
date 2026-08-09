/* Function: translateLedControlData   @   00088878 */
/* Signature: undefined __thiscall translateLedControlData(ExynosCamera3MetadataConverter * this, CameraMetadata * param_1, camera2_shot_ext * param_2) */

/* android::ExynosCamera3MetadataConverter::translateLedControlData(android::CameraMetadata&,
   camera2_shot_ext*) */

void __thiscall
android::ExynosCamera3MetadataConverter::translateLedControlData
          (ExynosCamera3MetadataConverter *this,CameraMetadata *param_1,camera2_shot_ext *param_2)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  undefined1 auStack_28 [16];
  byte *local_18;
  int local_14;
  
  local_14 = **(int **)(DAT_0008890c + 0x88886);
  iVar1 = android::CameraMetadata::isEmpty();
  if (iVar1 == 1) {
    iVar1 = DAT_00088930 + 0x888a0;
    uVar3 = 0xa03;
    iVar2 = DAT_00088934 + 0x888a4;
  }
  else {
    if (param_2 != (camera2_shot_ext *)0x0) {
      *(undefined4 *)(param_2 + 0x7de8) = 0x23456789;
      iVar1 = android::CameraMetadata::exists((uint)param_1);
      if (iVar1 == 1) {
        android::CameraMetadata::find((uint)auStack_28);
        *(uint *)(param_2 + 0x70c) = (uint)*local_18;
      }
      uVar3 = 0;
      goto LAB_000888f4;
    }
    uVar3 = 0xa07;
    iVar1 = DAT_00088910 + 0x888e8;
    iVar2 = DAT_00088914 + 0x888ea;
  }
  __android_log_print(6,iVar1,iVar2,"translateLedControlData",uVar3);
  uVar3 = 0xffffffea;
LAB_000888f4:
  if (**(int **)(DAT_00088938 + 0x888fc) != local_14) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(uVar3);
  }
  return;
}


