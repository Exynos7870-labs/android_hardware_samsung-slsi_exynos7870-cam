/* Function: HAL_set_callbacks   @   000142f0 */
/* Signature: undefined __stdcall HAL_set_callbacks(camera_module_callbacks * param_1) */

/* android::HAL_set_callbacks(camera_module_callbacks const*) */

void android::HAL_set_callbacks(camera_module_callbacks *param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  timeval local_2c;
  timeval tStack_24;
  int local_1c;
  int local_18;
  
  local_2c.tv_usec = *(__suseconds_t *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  tStack_24.tv_sec = *(__time_t *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  tStack_24.tv_usec = *(__suseconds_t *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  piVar4 = *(int **)(DAT_000143bc + 0x14300);
  local_18 = *piVar4;
  local_1c = DAT_000143c4 + 0x14310;
  local_2c.tv_sec = 0;
  gettimeofday(&local_2c,(__timezone_ptr_t)0x0);
  if (param_1 == (camera_module_callbacks *)0x0) {
    __android_log_print(6,DAT_000143c8 + 0x1433c,DAT_000143cc + 0x1433e,DAT_000143d0 + 0x14340,0x1ee
                       );
  }
  *(camera_module_callbacks **)(DAT_000143d4 + 0x1434c) = param_1;
  gettimeofday(&tStack_24,(__timezone_ptr_t)0x0);
  iVar1 = (int)((ulonglong)((longlong)local_2c.tv_usec * -0x10624dd3) >> 0x20);
  if (local_1c == 0) {
    iVar2 = DAT_000143e0 + 0x143a2;
    iVar3 = DAT_000143e4 + 0x143a4;
  }
  else {
    iVar2 = DAT_000143d8 + 0x14398;
    iVar3 = DAT_000143dc + 0x1439a;
  }
  __android_log_print(3,iVar2,iVar3,
                      (tStack_24.tv_sec - local_2c.tv_sec) * 1000 +
                      ((iVar1 >> 6) - (iVar1 >> 0x1f)) + tStack_24.tv_usec / 1000);
  iVar1 = *piVar4 - local_18;
  if (iVar1 != 0) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(iVar1);
  }
  return;
}


