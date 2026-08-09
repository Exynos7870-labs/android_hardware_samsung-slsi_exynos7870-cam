/* Function: HAL3_camera_device_get_metadata_vendor_tag_ops   @   00015e08 */
/* Signature: undefined __stdcall HAL3_camera_device_get_metadata_vendor_tag_ops(camera3_device * param_1, vendor_tag_query_ops * param_2) */

/* android::HAL3_camera_device_get_metadata_vendor_tag_ops(camera3_device const*,
   vendor_tag_query_ops*) */

void android::HAL3_camera_device_get_metadata_vendor_tag_ops
               (camera3_device *param_1,vendor_tag_query_ops *param_2)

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
  piVar5 = *(int **)(DAT_00015f24 + 0x15e1c);
  local_20 = *piVar5;
  iVar4 = DAT_00015f2c + 0x15e34;
  local_34.tv_sec = 0;
  local_24 = iVar4;
  gettimeofday(&local_34,(__timezone_ptr_t)0x0);
  __android_log_print(4,DAT_00015f30 + 0x15e5a,DAT_00015f34 + 0x15e5c,iVar4,0x16d);
  if (param_1 == (camera3_device *)0x0) {
    __android_log_print(6,DAT_00015f38 + 0x15e72,DAT_00015f3c + 0x15e74,DAT_00015f40 + 0x15e76,0x170
                       );
  }
  if (param_2 == (vendor_tag_query_ops *)0x0) {
    __android_log_print(6,DAT_00015f44 + 0x15e90,DAT_00015f48 + 0x15e92,DAT_00015f4c + 0x15e94,0x173
                       );
  }
  iVar4 = 0x175;
  __android_log_print(4,DAT_00015f50 + 0x15ea8,DAT_00015f54 + 0x15eaa,DAT_00015f58 + 0x15eac,0x175);
  gettimeofday(&tStack_2c,(__timezone_ptr_t)0x0);
  iVar1 = (int)((ulonglong)((longlong)local_34.tv_usec * -0x10624dd3) >> 0x20);
  if (local_24 == 0) {
    iVar2 = DAT_00015f64 + 0x15f08;
    iVar3 = DAT_00015f68 + 0x15f0a;
  }
  else {
    iVar2 = DAT_00015f5c + 0x15efe;
    iVar3 = DAT_00015f60 + 0x15f00;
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


