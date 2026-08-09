/* Function: translateJpegControlData   @   000878a8 */
/* Signature: undefined __thiscall translateJpegControlData(ExynosCamera3MetadataConverter * this, CameraMetadata * param_1, camera2_shot_ext * param_2) */

/* android::ExynosCamera3MetadataConverter::translateJpegControlData(android::CameraMetadata&,
   camera2_shot_ext*) */

void __thiscall
android::ExynosCamera3MetadataConverter::translateJpegControlData
          (ExynosCamera3MetadataConverter *this,CameraMetadata *param_1,camera2_shot_ext *param_2)

{
  int iVar1;
  camera2_shot_ext *pcVar2;
  int iVar3;
  camera2_shot_ext *pcVar4;
  uint uVar5;
  bool bVar6;
  undefined4 uVar7;
  undefined1 auStack_34 [12];
  uint local_28;
  camera2_shot_ext *local_24;
  int local_20;
  
  local_20 = **(int **)(DAT_00087a8c + 0x878ba);
  iVar1 = android::CameraMetadata::isEmpty();
  if (iVar1 == 1) {
    iVar1 = DAT_00087abc + 0x878d4;
    uVar7 = 0x7aa;
    iVar3 = DAT_00087ac0 + 0x878d8;
  }
  else {
    if (param_2 != (camera2_shot_ext *)0x0) {
      *(undefined4 *)(param_2 + 0x7de8) = 0x23456789;
      iVar1 = android::CameraMetadata::exists((uint)param_1);
      if ((iVar1 == 1) && (android::CameraMetadata::find((uint)auStack_34), local_28 != 0)) {
        pcVar4 = param_2 + 0x328;
        pcVar2 = local_24;
        uVar5 = 1;
        do {
          uVar7 = *(undefined4 *)(pcVar2 + 4);
          *(undefined4 *)pcVar4 = *(undefined4 *)pcVar2;
          *(undefined4 *)(pcVar4 + 4) = uVar7;
          if (local_28 <= uVar5) break;
          bVar6 = uVar5 < 3;
          pcVar4 = pcVar4 + 8;
          pcVar2 = pcVar2 + 8;
          uVar5 = uVar5 + 1;
        } while (bVar6);
      }
      iVar1 = android::CameraMetadata::exists((uint)param_1);
      if (iVar1 == 1) {
        android::CameraMetadata::find((uint)auStack_34);
        pcVar2 = local_24;
        uVar5 = local_28;
        if (0x1f < local_28) {
          uVar5 = 0x20;
        }
        iVar1 = strcmp((char *)local_24,"None");
        if (iVar1 != 0) {
          *(undefined4 *)(this + 0x89) = 0;
          *(undefined4 *)(this + 0x8d) =
               *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
          *(undefined4 *)(this + 0x91) =
               *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
          *(undefined4 *)(this + 0x95) =
               *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
          *(undefined4 *)(this + 0x79) = 0;
          *(undefined4 *)(this + 0x7d) =
               *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
          *(undefined4 *)(this + 0x81) =
               *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
          *(undefined4 *)(this + 0x85) =
               *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
          __strncpy_chk(this + 0x79,pcVar2,uVar5,0x20);
          __strncpy_chk(param_2 + 0x340,pcVar2,uVar5,0x20);
        }
      }
      iVar1 = android::CameraMetadata::exists((uint)param_1);
      if (iVar1 == 1) {
        android::CameraMetadata::find((uint)auStack_34);
        uVar7 = *(undefined4 *)(local_24 + 4);
        *(undefined4 *)(param_2 + 0x360) = *(undefined4 *)local_24;
        *(undefined4 *)(param_2 + 0x364) = uVar7;
      }
      iVar1 = android::CameraMetadata::exists((uint)param_1);
      if (iVar1 == 1) {
        android::CameraMetadata::find((uint)auStack_34);
        *(undefined4 *)(param_2 + 0x368) = *(undefined4 *)local_24;
      }
      iVar1 = android::CameraMetadata::exists((uint)param_1);
      if (iVar1 == 1) {
        android::CameraMetadata::find((uint)auStack_34);
        param_2[0x36c] = *local_24;
      }
      iVar1 = android::CameraMetadata::exists((uint)param_1);
      if (iVar1 == 1) {
        android::CameraMetadata::find((uint)auStack_34);
        param_2[0x36d] = *local_24;
      }
      iVar1 = android::CameraMetadata::exists((uint)param_1);
      if ((iVar1 == 1) && (android::CameraMetadata::find((uint)auStack_34), local_28 != 0)) {
        iVar1 = 0;
        do {
          *(undefined4 *)(param_2 + iVar1 * 4 + 0x370) = *(undefined4 *)(local_24 + iVar1 * 4);
          uVar5 = iVar1 + 1;
          uVar7 = 0;
          if (uVar5 < local_28) {
            iVar1 = 1;
          }
        } while (uVar5 < local_28 && uVar5 < 2);
      }
      else {
        uVar7 = 0;
      }
      goto LAB_00087a74;
    }
    uVar7 = 0x7ae;
    iVar1 = DAT_00087a98 + 0x87a68;
    iVar3 = DAT_00087a9c + 0x87a6a;
  }
  __android_log_print(6,iVar1,iVar3,"translateJpegControlData",uVar7);
  uVar7 = 0xffffffea;
LAB_00087a74:
  if (**(int **)(DAT_00087ac4 + 0x87a7c) == local_20) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(uVar7);
}


