/* Function: enqueueBuffer   @   0004659c */
/* Signature: undefined __thiscall enqueueBuffer(ExynosCameraGrallocAllocator * this, native_handle * * param_1, Mutex * param_2) */

/* android::ExynosCameraGrallocAllocator::enqueueBuffer(native_handle const**, android::Mutex*) */

void __thiscall
android::ExynosCameraGrallocAllocator::enqueueBuffer
          (ExynosCameraGrallocAllocator *this,native_handle **param_1,Mutex *param_2)

{
  longlong lVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  undefined4 uVar5;
  uint uVar6;
  uint uVar7;
  int iVar8;
  timeval local_28;
  timeval tStack_20;
  int local_18;
  
  local_28.tv_usec = *(__suseconds_t *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  tStack_20.tv_sec = *(__time_t *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  tStack_20.tv_usec = *(__suseconds_t *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  local_18 = **(int **)(DAT_0004668c + 0x465ae);
  local_28.tv_sec = 0;
  if (*(int *)(this + 4) == 0) {
    iVar4 = DAT_000466e0 + 0x46664;
    iVar8 = DAT_000466e4 + 0x46666;
  }
  else {
    gettimeofday(&local_28,(__timezone_ptr_t)0x0);
    pthread_mutex_unlock((pthread_mutex_t *)param_2);
    iVar4 = (**(code **)(*(int *)(this + 4) + 4))(*(int *)(this + 4),param_1);
    pthread_mutex_lock((pthread_mutex_t *)param_2);
    gettimeofday(&tStack_20,(__timezone_ptr_t)0x0);
    lVar1 = (ulonglong)(uint)(tStack_20.tv_sec - local_28.tv_sec) * 1000;
    uVar7 = (uint)lVar1;
    uVar2 = tStack_20.tv_usec / 1000;
    uVar3 = local_28.tv_usec / 1000;
    uVar6 = ((((int)uVar2 >> 0x1f) - ((int)uVar3 >> 0x1f)) - (uint)(uVar2 < uVar3)) +
            (((tStack_20.tv_sec >> 0x1f) - (local_28.tv_sec >> 0x1f)) -
            (uint)((uint)tStack_20.tv_sec < (uint)local_28.tv_sec)) * 1000 +
            (int)((ulonglong)lVar1 >> 0x20) + (uint)CARRY4(uVar2 - uVar3,uVar7);
    if (uVar6 != 0 || uVar6 < (0xb4 < (uVar2 - uVar3) + uVar7)) {
      __android_log_print(5,DAT_00046690 + 0x4664e,
                          "WRN(%s[%d]):enqueue_buffer() duration(%lld msec)","enqueueBuffer",0x366);
    }
    if (iVar4 == 0) {
      uVar5 = 0;
      goto LAB_00046674;
    }
    iVar4 = DAT_000466d8 + 0x4665a;
    iVar8 = DAT_000466dc + 0x4665c;
  }
  __android_log_print(6,iVar4,iVar8,"enqueueBuffer");
  uVar5 = 0xffffffda;
LAB_00046674:
  if (**(int **)(DAT_000466e8 + 0x4667c) != local_18) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(uVar5);
  }
  return;
}


