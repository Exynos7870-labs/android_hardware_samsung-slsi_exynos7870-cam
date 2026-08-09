/* Function: ExynosCamera3Request   @   0007d444 */
/* Signature: undefined __thiscall ExynosCamera3Request(ExynosCamera3Request * this, camera3_capture_request * param_1, CameraMetadata param_2) */

/* android::ExynosCamera3Request::ExynosCamera3Request(camera3_capture_request*,
   android::CameraMetadata) */

void __thiscall
android::ExynosCamera3Request::ExynosCamera3Request
          (ExynosCamera3Request *this,int *param_1,undefined8 *param_3,CameraMetadata *param_4)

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
  
  this_00 = this + 0x14;
  local_3c = **(int **)(DAT_0007d714 + 0x7d45e);
  iVar1 = *param_1;
  *(int *)this = iVar1;
  *(int *)(this + *(int *)(iVar1 + -0xf4)) = param_1[1];
  *(int *)(this + *(int *)(*(int *)this + -0xc)) = param_1[2];
  android::CameraMetadata::CameraMetadata(this_00);
  this_01 = this + 0x7e10;
  android::CameraMetadata::CameraMetadata(this_01);
  *(undefined4 *)(this + 0x17a2c) = 0;
  *(undefined4 *)(this + 0x17a28) = 0;
  *(ExynosCamera3Request **)(this + 0x17a24) = this + 0x17a28;
  pthread_mutex_init((pthread_mutex_t *)(this + 0x17a30),(pthread_mutexattr_t *)0x0);
  pthread_mutex_init((pthread_mutex_t *)(this + 0x17a38),(pthread_mutexattr_t *)0x0);
  iVar1 = *(int *)(DAT_0007d718 + 0x7d4d2) + 8;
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
  if (param_3 == (undefined8 *)0x0) {
    __android_log_print(6,DAT_0007d734 + 0x7d68a,DAT_0007d738 + 0x7d68e,DAT_0007d73c + 0x7d690,0x1c9
                       );
  }
  else {
    (**(code **)(*(int *)this + 0xe8))(this);
    puVar3 = operator_new(0x14);
    *(undefined8 **)(this + 0x10) = puVar3;
    uVar15 = param_3[1];
    uVar9 = 0;
    uVar12 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
    uVar13 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
    uVar14 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
    uVar7 = *(undefined4 *)(param_3 + 2);
    *puVar3 = *param_3;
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
    if (*(int *)(param_3 + 1) != 0) {
      __android_log_print(3,DAT_0007d71c + 0x7d5a6,DAT_0007d720 + 0x7d5a0,DAT_0007d724 + 0x7d5a8,
                          0x1d7,*(int *)(param_3 + 1));
      puVar4 = operator_new(0x14);
      *puVar4 = uVar9;
      puVar4[1] = uVar12;
      puVar4[2] = uVar13;
      puVar4[3] = uVar14;
      puVar4[4] = 0;
      *(undefined4 **)(*(int *)(this + 0x10) + 8) = puVar4;
      puVar8 = *(undefined8 **)(param_3 + 1);
      uVar15 = puVar8[1];
      puVar3 = *(undefined8 **)(*(int *)(this + 0x10) + 8);
      uVar9 = *(undefined4 *)(puVar8 + 2);
      *puVar3 = *puVar8;
      puVar3[1] = uVar15;
      *(undefined4 *)(puVar3 + 2) = uVar9;
    }
    *(undefined4 *)(this + 4) = **(undefined4 **)(this + 0x10);
    uVar10 = *(uint *)((int)param_3 + 0xc);
    this[0x17a68] = (ExynosCamera3Request)0x0;
    *(uint *)(this + 0x17a3c) = uVar10;
    iVar1 = *(int *)(param_3 + 2);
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
          piVar6 = *(int **)(*(int *)(*(int *)(param_3 + 2) + iVar11) + 0x18);
          (**(code **)(*piVar6 + 0x24))(piVar6,&local_40);
          iVar11 = iVar11 + 0x14;
          *(undefined4 *)(this + 0x17a00 + iVar1 * 4) = local_40;
          iVar1 = iVar1 + 1;
        } while (iVar1 < *(int *)(this + 0x17a3c));
      }
    }
    if (*(camera_metadata **)((int)param_3 + 4) == (camera_metadata *)0x0) {
      iVar1 = android::CameraMetadata::isEmpty();
      if (iVar1 == 1) {
        __android_log_print(6,DAT_0007d728 + 0x7d6b2,DAT_0007d72c + 0x7d6b6,DAT_0007d730 + 0x7d6b8,
                            0x1f6);
      }
      else {
        android::CameraMetadata::operator=(this_00,param_4);
        android::CameraMetadata::operator=(this_01,param_4);
      }
    }
    else {
      android::CameraMetadata::operator=(this_00,*(camera_metadata **)((int)param_3 + 4));
      android::CameraMetadata::operator=(this_01,*(camera_metadata **)((int)param_3 + 4));
    }
    iVar1 = android::CameraMetadata::exists((uint)this_00);
    if (iVar1 == 1) {
      android::CameraMetadata::find((uint)auStack_54);
      this[0xc] = *local_44;
    }
  }
  iVar1 = **(int **)(DAT_0007d740 + 0x7d6f8) - local_3c;
  if (iVar1 == 0) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(iVar1);
}


