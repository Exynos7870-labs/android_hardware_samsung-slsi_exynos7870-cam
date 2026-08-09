/* Function: cancelBuffer   @   000466ec */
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
  local_18 = **(int **)(DAT_000467f4 + 0x466fe);
  local_28.tv_sec = 0;
  if (*(int *)(this + 4) == 0) {
    iVar4 = DAT_00046850 + 0x46732;
    iVar7 = DAT_00046854 + 0x46734;
  }
  else {
    iVar4 = (**(code **)(**(int **)(DAT_000467f8 + 0x46716) + 0x8c))
                      (**(int **)(DAT_000467f8 + 0x46716),*param_1);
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
        __android_log_print(5,DAT_00046814 + 0x467c2,
                            "WRN(%s[%d]):cancel_buffer() duration(%lld msec)","cancelBuffer",0x38c);
      }
      if (iVar4 == 0) {
        uVar5 = 0;
        goto LAB_000467da;
      }
      iVar4 = DAT_00046848 + 0x467ce;
      iVar7 = DAT_0004684c + 0x467d0;
    }
    else {
      iVar4 = DAT_000467fc + 0x46728;
      iVar7 = DAT_00046800 + 0x4672a;
    }
  }
  __android_log_print(6,iVar4,iVar7,"cancelBuffer");
  uVar5 = 0xffffffda;
LAB_000467da:
  if (**(int **)(DAT_00046858 + 0x467e2) != local_18) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(uVar5);
  }
  return;
}


