/* Function: HAL_camera_device_set_callbacks   @   000165c4 */
/* Signature: undefined __stdcall HAL_camera_device_set_callbacks(camera_device * param_1, _func_void_int_int_int_void_ptr * param_2, _func_void_int_camera_memory_ptr_uint_camera_frame_metadata_ptr_void_ptr * param_3, _func_void_longlong_int_camera_memory_ptr_uint_void_ptr * param_4, _func_camera_memory_ptr_int_uint_uint_void_ptr * param_5, void * param_6) */

/* android::HAL_camera_device_set_callbacks(camera_device*, void (*)(int, int, int, void*), void
   (*)(int, camera_memory const*, unsigned int, camera_frame_metadata*, void*), void (*)(long long,
   int, camera_memory const*, unsigned int, void*), camera_memory* (*)(int, unsigned int, unsigned
   int, void*), void*) */

void android::HAL_camera_device_set_callbacks
               (camera_device *param_1,_func_void_int_int_int_void_ptr *param_2,
               _func_void_int_camera_memory_ptr_uint_camera_frame_metadata_ptr_void_ptr *param_3,
               _func_void_longlong_int_camera_memory_ptr_uint_void_ptr *param_4,
               _func_camera_memory_ptr_int_uint_uint_void_ptr *param_5,void *param_6)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  timeval local_38;
  timeval local_30;
  _func_camera_memory_ptr_int_uint_uint_void_ptr *local_28;
  int local_24;
  
  local_38.tv_usec = *(__suseconds_t *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  local_30.tv_sec = *(__time_t *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  local_30.tv_usec = *(__suseconds_t *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  piVar4 = *(int **)(DAT_00016698 + 0x165d8);
  local_24 = *piVar4;
  local_28 = (_func_camera_memory_ptr_int_uint_uint_void_ptr *)(DAT_000166a0 + 0x165f0);
  local_38.tv_sec = 0;
  gettimeofday(&local_38,(__timezone_ptr_t)0x0);
  android::ExynosCamera::setCallbacks
            (*(_func_void_int_int_int_void_ptr **)(param_1 + 0x44),
             (_func_void_int_camera_memory_ptr_uint_camera_frame_metadata_ptr_void_ptr *)param_2,
             (_func_void_longlong_int_camera_memory_ptr_uint_void_ptr *)param_3,
             (_func_camera_memory_ptr_int_uint_uint_void_ptr *)param_4,param_5);
  gettimeofday(&local_30,(__timezone_ptr_t)0x0);
  iVar2 = (int)((ulonglong)((longlong)local_38.tv_usec * -0x10624dd3) >> 0x20);
  if (local_28 == (_func_camera_memory_ptr_int_uint_uint_void_ptr *)0x0) {
    iVar1 = DAT_000166ac + 0x1667e;
    iVar3 = DAT_000166b0 + 0x16680;
  }
  else {
    iVar1 = DAT_000166a4 + 0x16674;
    iVar3 = DAT_000166a8 + 0x16676;
    param_5 = local_28;
  }
  __android_log_print(3,iVar1,iVar3,
                      (local_30.tv_sec - local_38.tv_sec) * 1000 +
                      ((iVar2 >> 6) - (iVar2 >> 0x1f)) + local_30.tv_usec / 1000,param_5,param_6);
  if (*piVar4 != local_24) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


