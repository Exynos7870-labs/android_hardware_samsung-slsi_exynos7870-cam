/* Function: translateSensorControlData   @   00087f48 */
/* Signature: undefined __thiscall translateSensorControlData(ExynosCamera3MetadataConverter * this, CameraMetadata * param_1, camera2_shot_ext * param_2) */

/* android::ExynosCamera3MetadataConverter::translateSensorControlData(android::CameraMetadata&,
   camera2_shot_ext*) */

void __thiscall
android::ExynosCamera3MetadataConverter::translateSensorControlData
          (ExynosCamera3MetadataConverter *this,CameraMetadata *param_1,camera2_shot_ext *param_2)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  undefined4 uVar5;
  undefined1 auStack_2c [12];
  uint local_20;
  uint *local_1c;
  int local_18;
  
  local_18 = **(int **)(DAT_000880cc + 0x87f58);
  iVar1 = android::CameraMetadata::isEmpty();
  if (iVar1 == 1) {
    iVar1 = DAT_000880f4 + 0x87f72;
    uVar5 = 0x8c4;
    iVar4 = DAT_000880f8 + 0x87f76;
  }
  else {
    if (param_2 != (camera2_shot_ext *)0x0) {
      *(undefined4 *)(param_2 + 0x7de8) = 0x23456789;
      if (this[0x31] == (ExynosCamera3MetadataConverter)0x0) {
LAB_00087fde:
        uVar2 = 1000000000 / *(uint *)(this + 0x74);
        uVar3 = 0;
      }
      else {
        iVar1 = android::CameraMetadata::exists((uint)param_1);
        if (iVar1 == 1) {
          android::CameraMetadata::find((uint)auStack_2c);
          uVar2 = local_1c[1];
          *(uint *)(param_2 + 0x3b8) = *local_1c;
          *(uint *)(param_2 + 0x3bc) = uVar2;
        }
        if ((this[0x31] == (ExynosCamera3MetadataConverter)0x0) ||
           (iVar1 = android::CameraMetadata::exists((uint)param_1), iVar1 != 1)) goto LAB_00087fde;
        android::CameraMetadata::find((uint)auStack_2c);
        uVar2 = *local_1c;
        uVar3 = local_1c[1];
      }
      *(uint *)(param_2 + 0x3c0) = uVar2;
      *(uint *)(param_2 + 0x3c4) = uVar3;
      if ((this[0x31] == (ExynosCamera3MetadataConverter)0x0) ||
         (iVar1 = android::CameraMetadata::exists((uint)param_1), iVar1 != 1)) {
        uVar2 = 0;
        *(undefined4 *)(param_2 + 0x3c8) = 0;
        *(undefined4 *)(param_2 + 0x29c) = 1;
      }
      else {
        android::CameraMetadata::find((uint)auStack_2c);
        *(undefined4 *)(param_2 + 0x29c) = 2;
        *(uint *)(param_2 + 0x3c8) = *local_1c;
        uVar2 = *local_1c;
      }
      *(uint *)(param_2 + 0x2a0) = uVar2;
      iVar1 = android::CameraMetadata::exists((uint)param_1);
      if ((iVar1 == 1) && (android::CameraMetadata::find((uint)auStack_2c), local_20 != 0)) {
        uVar2 = 0;
        do {
          *(uint *)(param_2 + uVar2 * 4 + 0x3cc) = local_1c[uVar2];
          uVar2 = uVar2 + 1;
        } while (uVar2 < local_20 && uVar2 < 4);
      }
      iVar1 = android::CameraMetadata::exists((uint)param_1);
      if (iVar1 == 1) {
        android::CameraMetadata::find((uint)auStack_2c);
        iVar1 = *local_1c + 1;
        if (*local_1c == 0x100) {
          iVar1 = 0x101;
        }
        *(int *)(param_2 + 0x3dc) = iVar1;
      }
      uVar5 = 0;
      goto LAB_000880b4;
    }
    uVar5 = 0x8c8;
    iVar1 = DAT_000880d0 + 0x880a8;
    iVar4 = DAT_000880d4 + 0x880aa;
  }
  __android_log_print(6,iVar1,iVar4,"translateSensorControlData",uVar5);
  uVar5 = 0xffffffea;
LAB_000880b4:
  if (**(int **)(DAT_000880fc + 0x880bc) != local_18) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(uVar5);
  }
  return;
}


