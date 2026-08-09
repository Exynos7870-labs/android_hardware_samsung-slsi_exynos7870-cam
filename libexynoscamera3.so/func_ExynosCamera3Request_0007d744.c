/* Function: ExynosCamera3Request   @   0007d744 */
/* Signature: undefined __thiscall ExynosCamera3Request(ExynosCamera3Request * this, camera3_capture_request * param_1, CameraMetadata param_2) */

/* android::ExynosCamera3Request::ExynosCamera3Request(camera3_capture_request*,
   android::CameraMetadata) */

void __thiscall
android::ExynosCamera3Request::ExynosCamera3Request
          (ExynosCamera3Request *this,undefined8 *param_1,CameraMetadata *param_3)

{
  int iVar1;
  void *pvVar2;
  undefined8 *puVar3;
  undefined4 *puVar4;
  uint uVar5;
  int *piVar6;
  undefined4 uVar7;
  undefined8 *puVar8;
  undefined4 uVar9;
  ExynosCamera3Request *this_00;
  uint uVar10;
  int iVar11;
  ExynosCamera3Request *this_01;
  undefined4 uVar12;
  undefined4 uVar13;
  undefined4 uVar14;
  undefined8 uVar15;
  undefined1 auStack_54 [16];
  ExynosCamera3Request *local_44;
  undefined4 local_40;
  int local_3c;
  
  local_3c = **(int **)(DAT_0007da1c + 0x7d75e);
  android::RefBase::RefBase((RefBase *)(this + 0x17a70));
  iVar1 = *(int *)(DAT_0007da20 + 0x7d776);
  *(int *)(this + 0x17a70) = iVar1 + 0x238;
  this_00 = this + 0x14;
  *(int *)this = iVar1 + 0xf4;
  android::CameraMetadata::CameraMetadata(this_00);
  this_01 = this + 0x7e10;
  android::CameraMetadata::CameraMetadata(this_01);
  *(undefined4 *)(this + 0x17a2c) = 0;
  *(undefined4 *)(this + 0x17a28) = 0;
  *(ExynosCamera3Request **)(this + 0x17a24) = this + 0x17a28;
  pthread_mutex_init((pthread_mutex_t *)(this + 0x17a30),(pthread_mutexattr_t *)0x0);
  pthread_mutex_init((pthread_mutex_t *)(this + 0x17a38),(pthread_mutexattr_t *)0x0);
  iVar1 = *(int *)(DAT_0007da24 + 0x7d7da) + 8;
  *(int *)(this + 0x17a48) = iVar1;
  pvVar2 = operator_new__(0xc);
  *(void **)(this + 0x17a4c) = pvVar2;
  *(void **)((int)pvVar2 + 4) = pvVar2;
  *(void **)((int)pvVar2 + 8) = pvVar2;
  *(int *)(this + 0x17a50) = iVar1;
  pvVar2 = operator_new__(0xc);
  *(void **)(this + 0x17a54) = pvVar2;
  *(void **)((int)pvVar2 + 4) = pvVar2;
  *(void **)((int)pvVar2 + 8) = pvVar2;
  *(undefined4 *)(this + 0x17a60) = 0;
  *(undefined4 *)(this + 0x17a5c) = 0;
  *(ExynosCamera3Request **)(this + 0x17a58) = this + 0x17a5c;
  pthread_mutex_init((pthread_mutex_t *)(this + 0x17a64),(pthread_mutexattr_t *)0x0);
  local_40 = 0xffffffff;
  if (param_1 == (undefined8 *)0x0) {
    __android_log_print(6,DAT_0007da40 + 0x7d992,DAT_0007da44 + 0x7d996,DAT_0007da48 + 0x7d998,0x1c9
                       );
  }
  else {
    (**(code **)(*(int *)this + 0xe8))(this);
    puVar3 = operator_new(0x14);
    *(undefined8 **)(this + 0x10) = puVar3;
    uVar15 = param_1[1];
    uVar9 = 0;
    uVar12 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
    uVar13 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
    uVar14 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
    uVar7 = *(undefined4 *)(param_1 + 2);
    *puVar3 = *param_1;
    puVar3[1] = uVar15;
    *(undefined4 *)(puVar3 + 2) = uVar7;
    *(undefined4 *)(this + 0x17a0c) = 0;
    *(undefined4 *)(this + 0x17a10) = uVar12;
    *(undefined4 *)(this + 0x17a14) = uVar13;
    *(undefined4 *)(this + 0x17a18) = uVar14;
    *(undefined4 *)(this + 0x17a00) = 0;
    *(undefined4 *)(this + 0x17a04) = uVar12;
    *(undefined4 *)(this + 0x17a08) = uVar13;
    *(undefined4 *)(this + 0x17a0c) = uVar14;
    if (*(int *)(param_1 + 1) != 0) {
      __android_log_print(3,DAT_0007da28 + 0x7d8ae,DAT_0007da2c + 0x7d8a8,DAT_0007da30 + 0x7d8b0,
                          0x1d7,*(int *)(param_1 + 1));
      puVar4 = operator_new(0x14);
      *puVar4 = uVar9;
      puVar4[1] = uVar12;
      puVar4[2] = uVar13;
      puVar4[3] = uVar14;
      puVar4[4] = 0;
      *(undefined4 **)(*(int *)(this + 0x10) + 8) = puVar4;
      puVar8 = *(undefined8 **)(param_1 + 1);
      uVar15 = puVar8[1];
      puVar3 = *(undefined8 **)(*(int *)(this + 0x10) + 8);
      uVar9 = *(undefined4 *)(puVar8 + 2);
      *puVar3 = *puVar8;
      puVar3[1] = uVar15;
      *(undefined4 *)(puVar3 + 2) = uVar9;
    }
    *(undefined4 *)(this + 4) = **(undefined4 **)(this + 0x10);
    uVar10 = *(uint *)((int)param_1 + 0xc);
    this[0x17a68] = (ExynosCamera3Request)0x0;
    *(uint *)(this + 0x17a3c) = uVar10;
    iVar1 = *(int *)(param_1 + 2);
    if ((iVar1 != 0) && (0 < (int)uVar10)) {
      uVar5 = (uint)((ulonglong)uVar10 * 0x14);
      if ((int)((ulonglong)uVar10 * 0x14 >> 0x20) != 0) {
        uVar5 = 0xffffffff;
      }
      pvVar2 = operator_new__(uVar5);
      __aeabi_memcpy(pvVar2,iVar1,uVar10 * 0x14);
      *(void **)(*(int *)(this + 0x10) + 0x10) = pvVar2;
      if (0 < *(int *)(this + 0x17a3c)) {
        iVar11 = 0;
        iVar1 = 0;
        do {
          piVar6 = *(int **)(*(int *)(*(int *)(param_1 + 2) + iVar11) + 0x18);
          (**(code **)(*piVar6 + 0x24))(piVar6,&local_40);
          iVar11 = iVar11 + 0x14;
          *(undefined4 *)(this + 0x17a00 + iVar1 * 4) = local_40;
          iVar1 = iVar1 + 1;
        } while (iVar1 < *(int *)(this + 0x17a3c));
      }
    }
    if (*(camera_metadata **)((int)param_1 + 4) == (camera_metadata *)0x0) {
      iVar1 = android::CameraMetadata::isEmpty();
      if (iVar1 == 1) {
        __android_log_print(6,DAT_0007da34 + 0x7d9ba,DAT_0007da38 + 0x7d9be,DAT_0007da3c + 0x7d9c0,
                            0x1f6);
      }
      else {
        android::CameraMetadata::operator=(this_00,param_3);
        android::CameraMetadata::operator=(this_01,param_3);
      }
    }
    else {
      android::CameraMetadata::operator=(this_00,*(camera_metadata **)((int)param_1 + 4));
      android::CameraMetadata::operator=(this_01,*(camera_metadata **)((int)param_1 + 4));
    }
    iVar1 = android::CameraMetadata::exists((uint)this_00);
    if (iVar1 == 1) {
      android::CameraMetadata::find((uint)auStack_54);
      this[0xc] = *local_44;
    }
  }
  iVar1 = **(int **)(DAT_0007da4c + 0x7da00) - local_3c;
  if (iVar1 == 0) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(iVar1);
}


