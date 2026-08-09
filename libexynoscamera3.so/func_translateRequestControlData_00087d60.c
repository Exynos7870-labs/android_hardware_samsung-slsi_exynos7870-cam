/* Function: translateRequestControlData   @   00087d60 */
/* Signature: undefined __thiscall translateRequestControlData(ExynosCamera3MetadataConverter * this, CameraMetadata * param_1, camera2_shot_ext * param_2, int * param_3) */

/* android::ExynosCamera3MetadataConverter::translateRequestControlData(android::CameraMetadata&,
   camera2_shot_ext*, int*) */

void __thiscall
android::ExynosCamera3MetadataConverter::translateRequestControlData
          (ExynosCamera3MetadataConverter *this,CameraMetadata *param_1,camera2_shot_ext *param_2,
          int *param_3)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  undefined1 auStack_2c [16];
  byte *local_1c;
  int local_18;
  
  local_18 = **(int **)(DAT_00087e1c + 0x87d70);
  iVar1 = android::CameraMetadata::isEmpty();
  if (iVar1 == 1) {
    iVar1 = DAT_00087e44 + 0x87d8a;
    uVar3 = 0x87f;
    iVar2 = DAT_00087e48 + 0x87d8e;
  }
  else {
    if (param_2 != (camera2_shot_ext *)0x0) {
      *(undefined4 *)(param_2 + 0x7de8) = 0x23456789;
      iVar1 = android::CameraMetadata::exists((uint)param_1);
      if (iVar1 == 1) {
        android::CameraMetadata::find((uint)auStack_2c);
        iVar1 = *(int *)local_1c;
        *(int *)(param_2 + 0x398) = iVar1;
        if (param_3 != (int *)0x0) {
          *param_3 = iVar1;
        }
      }
      iVar1 = android::CameraMetadata::exists((uint)param_1);
      if (iVar1 == 1) {
        android::CameraMetadata::find((uint)auStack_2c);
        *(uint *)(param_2 + 0x39c) = (uint)*local_1c;
      }
      uVar3 = 0;
      goto LAB_00087e06;
    }
    uVar3 = 0x883;
    iVar1 = DAT_00087e20 + 0x87dfa;
    iVar2 = DAT_00087e24 + 0x87dfc;
  }
  __android_log_print(6,iVar1,iVar2,"translateRequestControlData",uVar3);
  uVar3 = 0xffffffea;
LAB_00087e06:
  if (**(int **)(DAT_00087e4c + 0x87e0e) != local_18) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(uVar3);
  }
  return;
}


