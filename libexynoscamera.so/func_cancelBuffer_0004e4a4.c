/* Function: cancelBuffer   @   0004e4a4 */
/* Signature: undefined __thiscall cancelBuffer(ExynosCameraGrallocAllocator * this, native_handle * * param_1, Mutex * param_2) */

/* android::ExynosCameraGrallocAllocator::cancelBuffer(native_handle const**, android::Mutex*) */

void __thiscall
android::ExynosCameraGrallocAllocator::cancelBuffer
          (ExynosCameraGrallocAllocator *this,native_handle **param_1,Mutex *param_2)

{
  longlong lVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  undefined4 uVar5;
  uint uVar6;
  int iVar7;
  uint uVar8;
  timeval local_28;
  timeval tStack_20;
  int local_18;
  
  local_28.tv_usec = *(__suseconds_t *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  tStack_20.tv_sec = *(__time_t *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  tStack_20.tv_usec = *(__suseconds_t *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  local_18 = **(int **)(DAT_0004e5ac + 0x4e4b6);
  local_28.tv_sec = 0;
  if (*(int *)(this + 4) == 0) {
    iVar4 = DAT_0004e608 + 0x4e4ea;
    iVar7 = DAT_0004e60c + 0x4e4ec;
  }
  else {
    iVar4 = (**(code **)(**(int **)(DAT_0004e5b0 + 0x4e4ce) + 0x8c))
                      (**(int **)(DAT_0004e5b0 + 0x4e4ce),*param_1);
    if (iVar4 == 0) {
      gettimeofday(&local_28,(__timezone_ptr_t)0x0);
      pthread_mutex_unlock((pthread_mutex_t *)param_2);
      iVar4 = (**(code **)(*(int *)(this + 4) + 8))(*(int *)(this + 4),param_1);
      pthread_mutex_lock((pthread_mutex_t *)param_2);
      gettimeofday(&tStack_20,(__timezone_ptr_t)0x0);
      lVar1 = (ulonglong)(uint)(tStack_20.tv_sec - local_28.tv_sec) * 1000;
      uVar8 = (uint)lVar1;
      uVar2 = tStack_20.tv_usec / 1000;
      uVar3 = local_28.tv_usec / 1000;
      uVar6 = ((((int)uVar2 >> 0x1f) - ((int)uVar3 >> 0x1f)) - (uint)(uVar2 < uVar3)) +
              (((tStack_20.tv_sec >> 0x1f) - (local_28.tv_sec >> 0x1f)) -
              (uint)((uint)tStack_20.tv_sec < (uint)local_28.tv_sec)) * 1000 +
              (int)((ulonglong)lVar1 >> 0x20) + (uint)CARRY4(uVar2 - uVar3,uVar8);
      if (uVar6 != 0 || uVar6 < (0xb4 < (uVar2 - uVar3) + uVar8)) {
        __android_log_print(5,DAT_0004e5cc + 0x4e57a,
                            "WRN(%s[%d]):cancel_buffer() duration(%lld msec)","cancelBuffer",0x38c);
      }
      if (iVar4 == 0) {
        uVar5 = 0;
        goto LAB_0004e592;
      }
      iVar4 = DAT_0004e600 + 0x4e586;
      iVar7 = DAT_0004e604 + 0x4e588;
    }
    else {
      iVar4 = DAT_0004e5b4 + 0x4e4e0;
      iVar7 = DAT_0004e5b8 + 0x4e4e2;
    }
  }
  __android_log_print(6,iVar4,iVar7,"cancelBuffer");
  uVar5 = 0xffffffda;
LAB_0004e592:
  if (**(int **)(DAT_0004e610 + 0x4e59a) != local_18) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(uVar5);
  }
  return;
}


