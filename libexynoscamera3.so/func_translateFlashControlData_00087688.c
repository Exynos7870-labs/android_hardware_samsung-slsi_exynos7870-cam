/* Function: translateFlashControlData   @   00087688 */
/* Signature: undefined __thiscall translateFlashControlData(ExynosCamera3MetadataConverter * this, CameraMetadata * param_1, camera2_shot_ext * param_2) */

/* android::ExynosCamera3MetadataConverter::translateFlashControlData(android::CameraMetadata&,
   camera2_shot_ext*) */

void __thiscall
android::ExynosCamera3MetadataConverter::translateFlashControlData
          (ExynosCamera3MetadataConverter *this,CameraMetadata *param_1,camera2_shot_ext *param_2)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  undefined1 auStack_2c [16];
  byte *local_1c;
  int local_18;
  
  local_18 = **(int **)(DAT_000877a8 + 0x87698);
  iVar1 = android::CameraMetadata::isEmpty();
  if (iVar1 == 1) {
    iVar1 = DAT_000877d0 + 0x876b2;
    uVar3 = 0x75f;
    iVar2 = DAT_000877d4 + 0x876b6;
  }
  else {
    if (param_2 != (camera2_shot_ext *)0x0) {
      *(undefined4 *)(param_2 + 0x7de8) = 0x23456789;
      if (this[0x78] == (ExynosCamera3MetadataConverter)0x0) {
        iVar1 = android::CameraMetadata::exists((uint)param_1);
        if (iVar1 == 1) {
          android::CameraMetadata::find((uint)auStack_2c);
          *(uint *)(param_2 + 0x300) = (uint)*local_1c;
        }
        iVar1 = android::CameraMetadata::exists((uint)param_1);
        if (iVar1 == 1) {
          android::CameraMetadata::find((uint)auStack_2c);
          uVar3 = *(undefined4 *)(local_1c + 4);
          *(undefined4 *)(param_2 + 0x308) = *(undefined4 *)local_1c;
          *(undefined4 *)(param_2 + 0x30c) = uVar3;
        }
        iVar1 = android::CameraMetadata::exists((uint)param_1);
        if (iVar1 == 1) {
          android::CameraMetadata::find((uint)auStack_2c);
          *(uint *)(param_2 + 0x310) = *local_1c + 1;
          iVar1 = android::CameraMetadata::exists((uint)param_1);
          if (((iVar1 == 1) && (android::CameraMetadata::find((uint)auStack_2c), *local_1c == 2)) &&
             (1 < *(int *)(param_2 + 0x310))) {
            (**(code **)(**(int **)(this + 0xc) + 0x17c))(*(int **)(this + 0xc),1);
          }
        }
      }
      uVar3 = 0;
      goto LAB_00087790;
    }
    uVar3 = 0x763;
    iVar1 = DAT_000877ac + 0x87784;
    iVar2 = DAT_000877b0 + 0x87786;
  }
  __android_log_print(6,iVar1,iVar2,"translateFlashControlData",uVar3);
  uVar3 = 0xffffffea;
LAB_00087790:
  if (**(int **)(DAT_000877d8 + 0x87798) != local_18) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(uVar3);
  }
  return;
}


