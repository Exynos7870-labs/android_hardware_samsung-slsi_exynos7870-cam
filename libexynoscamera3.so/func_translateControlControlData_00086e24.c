/* Function: translateControlControlData   @   00086e24 */
/* Signature: undefined __thiscall translateControlControlData(ExynosCamera3MetadataConverter * this, CameraMetadata * param_1, camera2_shot_ext * param_2) */

/* android::ExynosCamera3MetadataConverter::translateControlControlData(android::CameraMetadata&,
   camera2_shot_ext*) */

void __thiscall
android::ExynosCamera3MetadataConverter::translateControlControlData
          (ExynosCamera3MetadataConverter *this,CameraMetadata *param_1,camera2_shot_ext *param_2)

{
  uint *puVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  uint uVar5;
  int *piVar6;
  ExynosCamera3MetadataConverter EVar7;
  char *pcVar8;
  bool bVar9;
  ExynosCamera3Parameters *this_00;
  undefined4 uVar10;
  undefined4 uVar11;
  uint local_50;
  uint uStack_4c;
  uint uStack_48;
  uint uStack_44;
  uint local_3c [4];
  uint *local_2c;
  int local_28;
  
  local_28 = **(int **)(DAT_000873c4 + 0x86e42);
  iVar2 = android::CameraMetadata::isEmpty();
  if (iVar2 == 1) {
    iVar2 = DAT_00087410 + 0x86e62;
    pcVar8 = (char *)(DAT_00087414 + 0x86e64);
LAB_00086f46:
    __android_log_print(6,iVar2,pcVar8,"translateControlControlData");
    uVar3 = 0xffffffea;
    goto LAB_00086f54;
  }
  if (param_2 == (camera2_shot_ext *)0x0) {
    iVar2 = DAT_00087408 + 0x86f34;
    pcVar8 = (char *)(DAT_0008740c + 0x86f36);
    goto LAB_00086f46;
  }
  if (*(int *)(this + 0x10) == 0) {
    pcVar8 = "ERR(%s[%d]):FlashMgr is NULL!!";
    iVar2 = DAT_000873c8 + 0x86f48;
    goto LAB_00086f46;
  }
  *(undefined4 *)(param_2 + 0x7de8) = 0x23456789;
  iVar2 = android::CameraMetadata::exists((uint)param_1);
  if (iVar2 == 1) {
    android::CameraMetadata::find((uint)local_3c);
    uVar5 = *local_2c;
    *(uint *)(param_2 + 0x210) = (byte)uVar5 + 1;
    if ((byte)uVar5 != 0) {
      *(uint *)(param_2 + 0x210) = (uint)(byte)this[0x99];
    }
  }
  iVar2 = android::CameraMetadata::exists((uint)param_1);
  if (iVar2 == 1) {
    android::CameraMetadata::find((uint)local_3c);
    *(uint *)(param_2 + 0x214) = *local_2c;
  }
  iVar2 = android::CameraMetadata::exists((uint)param_1);
  if (iVar2 == 1) {
    android::CameraMetadata::find((uint)local_3c);
    uVar5 = *local_2c;
    iVar2 = (byte)uVar5 + 1;
    ExynosCameraActivityFlash::setFlashExposure(*(ExynosCameraActivityFlash **)(this + 0x10),iVar2);
    *(int *)(param_2 + 0x21c) = iVar2;
    uVar3 = 1;
    EVar7 = (ExynosCamera3MetadataConverter)0x1;
    switch((uint)(byte)uVar5) {
    case 1:
      uVar3 = 0;
      EVar7 = (ExynosCamera3MetadataConverter)0x0;
      break;
    case 2:
    case 4:
      break;
    case 3:
      EVar7 = (ExynosCamera3MetadataConverter)0x1;
      uVar3 = 2;
      break;
    default:
      uVar3 = 0;
      EVar7 = (ExynosCamera3MetadataConverter)0x0;
      goto LAB_00086f82;
    }
    *(undefined4 *)(param_2 + 0x21c) = 100;
LAB_00086f82:
    this[0x78] = EVar7;
    if (*(ExynosCameraActivityFlash **)(this + 0x10) != (ExynosCameraActivityFlash *)0x0) {
      ExynosCameraActivityFlash::setFlashReq(*(ExynosCameraActivityFlash **)(this + 0x10),uVar3);
    }
  }
  iVar2 = android::CameraMetadata::exists((uint)param_1);
  if (iVar2 == 1) {
    android::CameraMetadata::find((uint)local_3c);
    *(uint *)(param_2 + 0x218) = (byte)*local_2c + 1;
  }
  iVar2 = android::CameraMetadata::exists((uint)param_1);
  if (iVar2 == 1) {
    uStack_4c = *(uint *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
    uStack_48 = *(uint *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
    uStack_44 = *(uint *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
    local_50 = 0;
    android::CameraMetadata::find((uint)local_3c);
    puVar1 = local_2c;
    local_50 = *local_2c;
    uStack_4c = local_2c[1];
    uStack_48 = local_2c[2];
    uStack_44 = local_2c[3];
    *(uint *)(param_2 + 0x230) = local_2c[4];
    m_convert3AARegion(this,(ExynosRect2 *)&local_50);
    *(uint *)(param_2 + 0x220) = local_50;
    *(uint *)(param_2 + 0x224) = uStack_4c;
    *(uint *)(param_2 + 0x228) = uStack_48;
    *(uint *)(param_2 + 0x22c) = uStack_44;
    if ((((*puVar1 != 0) && (puVar1[1] != 0)) && (puVar1[2] != 0)) && (puVar1[3] != 0)) {
      *(undefined4 *)(param_2 + 0x21c) = 0x67;
    }
  }
  iVar2 = android::CameraMetadata::exists((uint)param_1);
  if (iVar2 == 1) {
    uStack_4c = *(uint *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
    uStack_48 = *(uint *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
    uStack_44 = *(uint *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
    local_50 = 0;
    android::CameraMetadata::find((uint)local_3c);
    local_50 = *local_2c;
    uStack_4c = local_2c[1];
    uStack_48 = local_2c[2];
    uStack_44 = local_2c[3];
    *(uint *)(param_2 + 0x274) = local_2c[4];
    m_convert3AARegion(this,(ExynosRect2 *)&local_50);
    *(uint *)(param_2 + 0x264) = local_50;
    *(uint *)(param_2 + 0x268) = uStack_4c;
    *(uint *)(param_2 + 0x26c) = uStack_48;
    *(uint *)(param_2 + 0x270) = uStack_44;
  }
  iVar2 = android::CameraMetadata::exists((uint)param_1);
  if (iVar2 == 1) {
    uStack_4c = *(uint *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
    uStack_48 = *(uint *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
    uStack_44 = *(uint *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
    local_50 = 0;
    android::CameraMetadata::find((uint)local_3c);
    local_50 = *local_2c;
    uStack_4c = local_2c[1];
    uStack_48 = local_2c[2];
    uStack_44 = local_2c[3];
    *(uint *)(param_2 + 0x254) = local_2c[4];
    m_convert3AARegion(this,(ExynosRect2 *)&local_50);
    *(uint *)(param_2 + 0x244) = local_50;
    *(uint *)(param_2 + 0x248) = uStack_4c;
    *(uint *)(param_2 + 0x24c) = uStack_48;
    *(uint *)(param_2 + 0x250) = uStack_44;
  }
  iVar2 = android::CameraMetadata::exists((uint)param_1);
  if (iVar2 == 1) {
    this_00 = *(ExynosCamera3Parameters **)(this + 0xc);
    android::CameraMetadata::find((uint)local_3c);
    ExynosCamera3Parameters::checkPreviewFpsRange(this_00,*local_2c,local_2c[1]);
    ExynosCamera3Parameters::getPreviewFpsRange(this_00,&local_50,local_3c);
    *(uint *)(param_2 + 0x234) = local_50;
    *(uint *)(param_2 + 0x238) = local_3c[0];
    *(uint *)(this + 0x74) = local_3c[0];
  }
  iVar2 = android::CameraMetadata::exists((uint)param_1);
  if (iVar2 == 1) {
    android::CameraMetadata::find((uint)local_3c);
    *(uint *)(param_2 + 0x23c) = (uint)(byte)*local_2c;
  }
  iVar2 = android::CameraMetadata::exists((uint)param_1);
  if (iVar2 != 1) goto LAB_00087174;
  android::CameraMetadata::find((uint)local_3c);
  *(uint *)(param_2 + 0x240) = (byte)*local_2c + 1;
  *(undefined4 *)(this + 0x6c) = *(undefined4 *)(this + 0x68);
  *(undefined4 *)(this + 0x68) = *(undefined4 *)(param_2 + 0x240);
  switch(*(undefined4 *)(param_2 + 0x240)) {
  default:
    uVar3 = 0;
    break;
  case 3:
    uVar3 = 2;
    break;
  case 4:
    uVar3 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
    uVar10 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
    uVar11 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
    uVar4 = 1;
    goto LAB_00087168;
  case 5:
    uVar3 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
    uVar10 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
    uVar11 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
    uVar4 = 0;
LAB_00087168:
    *(undefined4 *)(param_2 + 0x290) = uVar4;
    *(undefined4 *)(param_2 + 0x244) = 0;
    *(undefined4 *)(param_2 + 0x248) = uVar3;
    *(undefined4 *)(param_2 + 0x24c) = uVar10;
    *(undefined4 *)(param_2 + 0x250) = uVar11;
    goto LAB_00087174;
  }
  *(undefined4 *)(param_2 + 0x290) = uVar3;
LAB_00087174:
  iVar2 = android::CameraMetadata::exists((uint)param_1);
  if (iVar2 == 1) {
    android::CameraMetadata::find((uint)local_3c);
    *(uint *)(param_2 + 600) = (uint)(byte)*local_2c;
  }
  iVar2 = android::CameraMetadata::exists((uint)param_1);
  if (iVar2 == 1) {
    android::CameraMetadata::find((uint)local_3c);
    *(uint *)(param_2 + 0x25c) = (byte)*local_2c + 1;
  }
  iVar2 = android::CameraMetadata::exists((uint)param_1);
  if (iVar2 == 1) {
    android::CameraMetadata::find((uint)local_3c);
    *(uint *)(param_2 + 0x260) = (byte)*local_2c + 1;
  }
  iVar2 = android::CameraMetadata::exists((uint)param_1);
  if (iVar2 == 1) {
    android::CameraMetadata::find((uint)local_3c);
    uVar5 = (uint)(byte)*local_2c;
    *(uint *)(param_2 + 0x278) = uVar5;
    if (uVar5 == 3) {
      *(undefined4 *)(param_2 + 0x2ac) = 1;
    }
    setMetaSetfile(param_2,(uint)(uVar5 == 3));
  }
  iVar2 = android::CameraMetadata::exists((uint)param_1);
  if (iVar2 == 1) {
    android::CameraMetadata::find((uint)local_3c);
    *(uint *)(param_2 + 0x27c) = (byte)*local_2c + 1;
  }
  iVar2 = android::CameraMetadata::exists((uint)param_1);
  if (iVar2 == 1) {
    android::CameraMetadata::find((uint)local_3c);
    *(uint *)(param_2 + 0x280) = (byte)*local_2c + 1;
  }
  iVar2 = android::CameraMetadata::exists((uint)param_1);
  if (iVar2 == 1) {
    android::CameraMetadata::find((uint)local_3c);
    iVar2 = (byte)*local_2c + 1;
    if ((byte)*local_2c == 0x12) {
      iVar2 = 0x13;
    }
    *(int *)(param_2 + 0x284) = iVar2;
  }
  iVar2 = android::CameraMetadata::exists((uint)param_1);
  if (iVar2 == 1) {
    android::CameraMetadata::find((uint)local_3c);
    *(uint *)(param_2 + 0x288) = (uint)(byte)*local_2c;
  }
  if (*(int *)(param_2 + 600) == 2) {
    iVar2 = ExynosCameraActivityFlash::getNeedCaptureFlash
                      (*(ExynosCameraActivityFlash **)(this + 0x10));
    if (iVar2 != 1) goto LAB_000872fc;
    ExynosCameraActivityFlash::setFlashStep(*(ExynosCameraActivityFlash **)(this + 0x10),7);
    bVar9 = true;
    uVar3 = 0;
  }
  else if (((*(int *)(param_2 + 600) == 1) &&
           (iVar2 = ExynosCameraActivityFlash::getNeedCaptureFlash
                              (*(ExynosCameraActivityFlash **)(this + 0x10)), iVar2 == 1)) &&
          (iVar2 = ExynosCameraActivityFlash::getFlashStatus
                             (*(ExynosCameraActivityFlash **)(this + 0x10)), iVar2 == 1)) {
    bVar9 = true;
    ExynosCameraActivityFlash::setCaptureStatus(*(ExynosCameraActivityFlash **)(this + 0x10),true);
    uVar3 = 3;
  }
  else {
LAB_000872fc:
    uVar3 = 0;
    bVar9 = false;
  }
  if (*(int *)(param_2 + 0x23c) == 2) {
    iVar2 = ExynosCameraActivityFlash::getNeedCaptureFlash
                      (*(ExynosCameraActivityFlash **)(this + 0x10));
    if (((iVar2 == 1) &&
        (iVar2 = ExynosCameraActivityFlash::getFlashStatus
                           (*(ExynosCameraActivityFlash **)(this + 0x10)), iVar2 != 1)) &&
       (iVar2 = ExynosCameraActivityFlash::getFlashStatus
                          (*(ExynosCameraActivityFlash **)(this + 0x10)), iVar2 != 3)) {
      ExynosCameraActivityFlash::setCaptureStatus
                (*(ExynosCameraActivityFlash **)(this + 0x10),false);
      bVar9 = true;
      uVar3 = 7;
    }
  }
  else if (((*(int *)(param_2 + 0x23c) == 1) &&
           (iVar2 = ExynosCameraActivityFlash::getNeedCaptureFlash
                              (*(ExynosCameraActivityFlash **)(this + 0x10)), iVar2 == 1)) &&
          (iVar2 = ExynosCameraActivityFlash::getFlashStatus
                             (*(ExynosCameraActivityFlash **)(this + 0x10)), iVar2 == 1)) {
    bVar9 = true;
    ExynosCameraActivityFlash::setCaptureStatus(*(ExynosCameraActivityFlash **)(this + 0x10),true);
    uVar3 = 3;
  }
  if (*(int *)(param_2 + 0x278) == 2) {
    iVar2 = ExynosCameraActivityFlash::getNeedCaptureFlash
                      (*(ExynosCameraActivityFlash **)(this + 0x10));
    piVar6 = *(int **)(this + 0xc);
    if (iVar2 == 1) {
      (**(code **)(*piVar6 + 0x17c))(piVar6,1);
      uVar3 = 5;
    }
    else {
      (**(code **)(*piVar6 + 0x17c))(piVar6,0);
      if (!bVar9) goto LAB_000873a6;
    }
LAB_0008739a:
    if (*(ExynosCameraActivityFlash **)(this + 0x10) != (ExynosCameraActivityFlash *)0x0) {
      ExynosCameraActivityFlash::setFlashStep(*(ExynosCameraActivityFlash **)(this + 0x10),uVar3);
    }
  }
  else if (bVar9) goto LAB_0008739a;
LAB_000873a6:
  if (*(int *)(param_2 + 0x21c) == 1) {
    EVar7 = (ExynosCamera3MetadataConverter)0x1;
  }
  else {
    EVar7 = (ExynosCamera3MetadataConverter)0x1;
    if (*(int *)(param_2 + 0x280) != 1) {
      EVar7 = (ExynosCamera3MetadataConverter)0x0;
    }
  }
  this[0x31] = EVar7;
  uVar3 = 0;
LAB_00086f54:
  if (**(int **)(DAT_00087418 + 0x86f5e) != local_28) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(uVar3);
  }
  return;
}


