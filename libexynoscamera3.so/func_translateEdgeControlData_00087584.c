/* Function: translateEdgeControlData   @   00087584 */
/* Signature: undefined __thiscall translateEdgeControlData(ExynosCamera3MetadataConverter * this, CameraMetadata * param_1, camera2_shot_ext * param_2) */

/* android::ExynosCamera3MetadataConverter::translateEdgeControlData(android::CameraMetadata&,
   camera2_shot_ext*) */

void __thiscall
android::ExynosCamera3MetadataConverter::translateEdgeControlData
          (ExynosCamera3MetadataConverter *this,CameraMetadata *param_1,camera2_shot_ext *param_2)

{
  camera2_shot_ext cVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  undefined4 uVar5;
  undefined1 auStack_28 [16];
  camera2_shot_ext *local_18;
  int local_14;
  
  local_14 = **(int **)(DAT_00087654 + 0x87592);
  iVar2 = android::CameraMetadata::isEmpty();
  if (iVar2 == 1) {
    iVar2 = DAT_0008767c + 0x875ac;
    uVar5 = 0x733;
    iVar4 = DAT_00087680 + 0x875b0;
  }
  else {
    if (param_2 != (camera2_shot_ext *)0x0) {
      *(undefined4 *)(param_2 + 0x7de8) = 0x23456789;
      iVar2 = android::CameraMetadata::exists((uint)param_1);
      if (iVar2 == 1) {
        android::CameraMetadata::find((uint)auStack_28);
        param_2[0x2fc] = *local_18;
      }
      iVar2 = android::CameraMetadata::exists((uint)param_1);
      if (iVar2 == 1) {
        android::CameraMetadata::find((uint)auStack_28);
        *(uint *)(param_2 + 0x2f8) = (byte)*local_18 + 1;
        uVar3 = (uint)(byte)*local_18;
        if (uVar3 - 1 < 2) {
          cVar1 = (camera2_shot_ext)0x5;
        }
        else {
          if ((uVar3 != 0) && (uVar3 != 3)) goto LAB_0008763c;
          cVar1 = (camera2_shot_ext)0x2;
        }
        param_2[0x2fc] = cVar1;
      }
LAB_0008763c:
      uVar5 = 0;
      goto LAB_0008763e;
    }
    uVar5 = 0x737;
    iVar2 = DAT_00087658 + 0x87628;
    iVar4 = DAT_0008765c + 0x8762a;
  }
  __android_log_print(6,iVar2,iVar4,"translateEdgeControlData",uVar5);
  uVar5 = 0xffffffea;
LAB_0008763e:
  if (**(int **)(DAT_00087684 + 0x87646) != local_14) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(uVar5);
  }
  return;
}


