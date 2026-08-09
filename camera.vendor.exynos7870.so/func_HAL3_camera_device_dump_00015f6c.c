/* Function: HAL3_camera_device_dump   @   00015f6c */
/* Signature: undefined __stdcall HAL3_camera_device_dump(camera3_device * param_1, int param_2) */

/* android::HAL3_camera_device_dump(camera3_device const*, int) */

void android::HAL3_camera_device_dump(camera3_device *param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  timeval local_34;
  timeval tStack_2c;
  int local_24;
  int local_20;
  
  local_34.tv_usec = *(__suseconds_t *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  tStack_2c.tv_sec = *(__time_t *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  tStack_2c.tv_usec = *(__suseconds_t *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  piVar5 = *(int **)(DAT_00016088 + 0x15f80);
  local_20 = *piVar5;
  iVar4 = DAT_00016090 + 0x15f98;
  local_34.tv_sec = 0;
  local_24 = iVar4;
  gettimeofday(&local_34,(__timezone_ptr_t)0x0);
  __android_log_print(4,DAT_00016094 + 0x15fbe,DAT_00016098 + 0x15fc0,iVar4,0x17c);
  if (param_1 == (camera3_device *)0x0) {
    __android_log_print(6,DAT_0001609c + 0x15fd6,DAT_000160a0 + 0x15fd8,DAT_000160a4 + 0x15fda,0x17f
                       );
  }
  if (0x7fffffff < (uint)param_2) {
    __android_log_print(6,DAT_000160a8 + 0x15ff4,DAT_000160ac + 0x15ff6,DAT_000160b0 + 0x15ff8,0x182
                       );
  }
  iVar4 = 0x184;
  __android_log_print(4,DAT_000160b4 + 0x1600c,DAT_000160b8 + 0x1600e,DAT_000160bc + 0x16010,0x184);
  gettimeofday(&tStack_2c,(__timezone_ptr_t)0x0);
  iVar1 = (int)((ulonglong)((longlong)local_34.tv_usec * -0x10624dd3) >> 0x20);
  if (local_24 == 0) {
    iVar2 = DAT_000160c8 + 0x1606c;
    iVar3 = DAT_000160cc + 0x1606e;
  }
  else {
    iVar2 = DAT_000160c0 + 0x16062;
    iVar3 = DAT_000160c4 + 0x16064;
    iVar4 = local_24;
  }
  __android_log_print(3,iVar2,iVar3,
                      (tStack_2c.tv_sec - local_34.tv_sec) * 1000 +
                      ((iVar1 >> 6) - (iVar1 >> 0x1f)) + tStack_2c.tv_usec / 1000,iVar4);
  if (*piVar5 != local_20) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


