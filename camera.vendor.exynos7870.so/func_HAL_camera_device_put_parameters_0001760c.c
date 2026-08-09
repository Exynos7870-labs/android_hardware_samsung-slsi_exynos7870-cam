/* Function: HAL_camera_device_put_parameters   @   0001760c */
/* Signature: undefined __stdcall HAL_camera_device_put_parameters(camera_device * param_1, char * param_2) */

/* android::HAL_camera_device_put_parameters(camera_device*, char*) */

void android::HAL_camera_device_put_parameters(camera_device *param_1,char *param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  timeval local_2c;
  timeval local_24;
  int local_1c;
  int local_18;
  
  local_2c.tv_usec = *(__suseconds_t *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  local_24.tv_sec = *(__time_t *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  local_24.tv_usec = *(__suseconds_t *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  piVar4 = *(int **)(DAT_000176c4 + 0x1761c);
  local_18 = *piVar4;
  local_1c = DAT_000176cc + 0x1762c;
  local_2c.tv_sec = 0;
  gettimeofday(&local_2c,(__timezone_ptr_t)0x0);
  free(param_2);
  gettimeofday(&local_24,(__timezone_ptr_t)0x0);
  iVar2 = (int)((ulonglong)((longlong)local_2c.tv_usec * -0x10624dd3) >> 0x20);
  if (local_1c == 0) {
    iVar1 = DAT_000176d8 + 0x176ac;
    iVar3 = DAT_000176dc + 0x176ae;
  }
  else {
    iVar1 = DAT_000176d0 + 0x176a2;
    iVar3 = DAT_000176d4 + 0x176a4;
  }
  __android_log_print(3,iVar1,iVar3,
                      (local_24.tv_sec - local_2c.tv_sec) * 1000 +
                      ((iVar2 >> 6) - (iVar2 >> 0x1f)) + local_24.tv_usec / 1000);
  if (*piVar4 != local_18) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


