/* Function: HAL_init   @   00014a94 */
/* Signature: undefined __stdcall HAL_init(void) */

/* android::HAL_init() */

void android::HAL_init(void)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  int iVar5;
  timeval local_2c;
  timeval tStack_24;
  int local_1c;
  int local_18;
  
  local_2c.tv_usec = *(__suseconds_t *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  tStack_24.tv_sec = *(__time_t *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  tStack_24.tv_usec = *(__suseconds_t *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  piVar4 = *(int **)(DAT_00014b9c + 0x14aa2);
  local_18 = *piVar4;
  iVar3 = DAT_00014ba4 + 0x14ab6;
  iVar5 = *(int *)(DAT_00014ba0 + 0x14aaa) + 8;
  local_2c.tv_sec = 0;
  local_1c = iVar3;
  gettimeofday(&local_2c,(__timezone_ptr_t)0x0);
  __android_log_print(4,DAT_00014ba8 + 0x14adc,DAT_00014bac + 0x14ade,iVar3,0x2cd);
  iVar3 = pthread_create(*(pthread_t **)(DAT_00014bb0 + 0x14aea),(pthread_attr_t *)0x0,
                         *(__start_routine **)(DAT_00014bb4 + 0x14aec),(void *)0x0);
  if (iVar3 != 0) {
    __android_log_print(6,DAT_00014bb8 + 0x14b0a,DAT_00014bbc + 0x14b0c,DAT_00014bc0 + 0x14b0e,0x2d1
                        ,iVar3,iVar5);
  }
  iVar3 = 0x2d4;
  __android_log_print(4,DAT_00014bc4 + 0x14b22,DAT_00014bc8 + 0x14b24,DAT_00014bcc + 0x14b26,0x2d4);
  gettimeofday(&tStack_24,(__timezone_ptr_t)0x0);
  iVar5 = (int)((ulonglong)((longlong)local_2c.tv_usec * -0x10624dd3) >> 0x20);
  if (local_1c == 0) {
    iVar1 = DAT_00014bd8 + 0x14b82;
    iVar2 = DAT_00014bdc + 0x14b84;
  }
  else {
    iVar1 = DAT_00014bd0 + 0x14b78;
    iVar2 = DAT_00014bd4 + 0x14b7a;
    iVar3 = local_1c;
  }
  __android_log_print(3,iVar1,iVar2,
                      (tStack_24.tv_sec - local_2c.tv_sec) * 1000 +
                      ((iVar5 >> 6) - (iVar5 >> 0x1f)) + tStack_24.tv_usec / 1000,iVar3);
  iVar3 = *piVar4 - local_18;
  if (iVar3 != 0) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(iVar3);
  }
  return;
}


