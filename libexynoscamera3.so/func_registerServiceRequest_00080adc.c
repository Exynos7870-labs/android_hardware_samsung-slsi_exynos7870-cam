/* Function: registerServiceRequest   @   00080adc */
/* Signature: undefined __thiscall registerServiceRequest(ExynosCameraRequestManager * this, camera3_capture_request * param_1) */

/* android::ExynosCameraRequestManager::registerServiceRequest(camera3_capture_request*) */

void __thiscall
android::ExynosCameraRequestManager::registerServiceRequest
          (ExynosCameraRequestManager *this,camera3_capture_request *param_1)

{
  bool bVar1;
  undefined1 uVar2;
  byte bVar3;
  int iVar4;
  int iVar5;
  ExynosCamera3Request *pEVar6;
  int *piVar7;
  ExynosCameraRequestManager *this_00;
  byte bVar8;
  ExynosCameraCallbackSequencer *this_01;
  int iVar9;
  uint uVar10;
  ExynosCameraRequest *pEVar11;
  uint local_7e4c;
  ExynosCamera3FrameFactory *pEStack_7e48;
  undefined4 local_7e44 [3];
  undefined1 auStack_7e38 [12];
  undefined1 auStack_7e2c [12];
  undefined1 auStack_7e20 [16];
  undefined1 *local_7e10;
  
  iVar4 = **(int **)(DAT_00080e78 + 0x80af2);
  android::CameraMetadata::CameraMetadata(auStack_7e2c);
  local_7e4c = 0;
  pEStack_7e48 = (ExynosCamera3FrameFactory *)0x0;
  if (*(camera_metadata **)(param_1 + 4) == (camera_metadata *)0x0) {
    android::CameraMetadata::operator=(auStack_7e2c,this + 0x168);
  }
  else {
    android::CameraMetadata::operator=(auStack_7e2c,*(camera_metadata **)(param_1 + 4));
  }
  iVar5 = android::CameraMetadata::exists((uint)auStack_7e2c);
  if (iVar5 == 1) {
    android::CameraMetadata::find((uint)auStack_7e20);
    uVar2 = *local_7e10;
  }
  else {
    uVar2 = 0;
  }
  pEVar6 = operator_new(0x17a78);
  android::CameraMetadata::CameraMetadata(auStack_7e38,this + 0x168);
  ExynosCamera3Request::ExynosCamera3Request(pEVar6,param_1,auStack_7e38);
  iVar9 = *(int *)(*(int *)pEVar6 + -0xf4);
  android::CameraMetadata::~CameraMetadata(auStack_7e38);
  pEVar11 = (ExynosCameraRequest *)(pEVar6 + iVar9);
  iVar5 = (**(code **)(*(int *)(pEVar6 + iVar9) + 0x4c))(pEVar11);
  piVar7 = (int *)(**(code **)(*(int *)(pEVar6 + iVar9) + 0x50))(pEVar11);
  if (iVar5 == 0) {
    bVar1 = false;
  }
  else {
    bVar1 = false;
    do {
      (**(code **)(**(int **)(*piVar7 + 0x18) + 0x24))(*(int **)(*piVar7 + 0x18),&local_7e4c);
      iVar9 = (int)((longlong)(int)local_7e4c * -0x6db6db6d + ((ulonglong)local_7e4c << 0x20) >>
                   0x20);
      if (local_7e4c + ((iVar9 >> 2) - (iVar9 >> 0x1f)) * -7 == 5) {
        bVar1 = true;
      }
      else {
        __android_log_print(6,DAT_00080edc + 0x80bee,DAT_00080ee0 + 0x80bde,
                            *(undefined4 *)(this + 0x148),this + 4,"registerServiceRequest",0x77f,
                            uVar2,local_7e4c);
      }
      piVar7 = piVar7 + 5;
      iVar5 = iVar5 + -1;
    } while (iVar5 != 0);
  }
  iVar5 = (**(code **)(*(int *)pEVar11 + 0x5c))(pEVar11);
  piVar7 = (int *)(**(code **)(*(int *)pEVar11 + 0x60))(pEVar11);
  if (iVar5 == 0) {
    bVar8 = 1;
  }
  else {
    bVar8 = 1;
    do {
      (**(code **)(**(int **)(*piVar7 + 0x18) + 0x24))(*(int **)(*piVar7 + 0x18),&local_7e4c);
      iVar9 = (int)((longlong)(int)local_7e4c * -0x6db6db6d + ((ulonglong)local_7e4c << 0x20) >>
                   0x20);
      uVar10 = local_7e4c + ((iVar9 >> 2) - (iVar9 >> 0x1f)) * -7;
      if (uVar10 < 7) {
        bVar8 = bVar8 & (0x57U >> (uVar10 & 0xff) & 1) == 0;
      }
      bVar3 = (**(code **)(**(int **)(this + 0xfd58) + 0x14))();
      if (bVar1) {
        uVar10 = m_getFactory(this,uVar10,&pEStack_7e48,(map *)(this + 0xfd84),
                              (Mutex *)(this + 0xfd90));
        __android_log_print(3,DAT_00080ecc + 0x80cf2,DAT_00080ed0 + 0x80ce8,
                            *(undefined4 *)(this + 0x148),this + 4,"registerServiceRequest",0x79d,
                            local_7e4c);
      }
      else {
        uVar10 = m_getFactory(this,uVar10,&pEStack_7e48,(map *)(this + 0xfd74),
                              (Mutex *)(this + 0xfd80));
      }
      bVar8 = bVar8 & bVar3;
      if (0x7fffffff < uVar10) {
        __android_log_print(3,DAT_00080ed4 + 0x80d3c,DAT_00080ed8 + 0x80d24,
                            *(undefined4 *)(this + 0x148),this + 4,"registerServiceRequest",0x7a5,
                            uVar2,local_7e4c);
      }
      (**(code **)(*(int *)pEVar11 + 0x78))(pEVar11,local_7e4c,pEStack_7e48);
      (**(code **)(*(int *)pEVar11 + 0xb0))(pEVar11,local_7e4c);
      piVar7 = piVar7 + 5;
      iVar5 = iVar5 + -1;
    } while (iVar5 != 0);
  }
  (**(code **)(*(int *)pEVar11 + 0xd8))(pEVar11,bVar8);
  (**(code **)(*(int *)pEVar11 + 0x28))(pEVar11,auStack_7e20);
  (**(code **)(*(int *)pEVar11 + 0x20))(local_7e44,pEVar11);
  android::CameraMetadata::operator=(auStack_7e2c,(CameraMetadata *)local_7e44);
  android::CameraMetadata::~CameraMetadata(local_7e44);
  (**(code **)(**(int **)(this + 0xfd5c) + 0xc))(*(int **)(this + 0xfd5c),auStack_7e20);
  android::CameraMetadata::operator=(this + 0x168,auStack_7e2c);
  iVar5 = android::CameraMetadata::isEmpty();
  if (iVar5 != 0) {
    __android_log_print(3,DAT_00080e94 + 0x80dde,"[CAM_ID(%d)][%s]-DEBUG(%s[%d]):meta is EMPTY",
                        *(undefined4 *)(this + 0x148),this + 4,"registerServiceRequest",0x7ba);
  }
  (**(code **)(**(int **)(this + 0xfd5c) + 0x14))
            (*(int **)(this + 0xfd5c),auStack_7e2c,auStack_7e20,local_7e44);
  (**(code **)(*(int *)pEVar11 + 0xa4))(pEVar11,local_7e44[0]);
  (**(code **)(*(int *)pEVar11 + 0x24))(pEVar11,auStack_7e20);
  (**(code **)(*(int *)pEVar11 + 0x44))(pEVar11,*(undefined4 *)(this + 0xfda0));
  this_00 = (ExynosCameraRequestManager *)
            __aeabi_memcpy(*(undefined4 *)(this + 0xfda0),auStack_7e20,0x7df0);
  m_pushBack(this_00,pEVar11,(list *)(this + 0x104),(Mutex *)(this + 0x144));
  this_01 = *(ExynosCameraCallbackSequencer **)(this + 0xfd94);
  uVar10 = (**(code **)(*(int *)pEVar11 + 8))(pEVar11);
  ExynosCameraCallbackSequencer::pushFrameCount(this_01,uVar10);
  android::CameraMetadata::~CameraMetadata(auStack_7e2c);
  iVar4 = **(int **)(DAT_00080ec8 + 0x80e60) - iVar4;
  if (iVar4 != 0) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(iVar4);
  }
  return;
}


