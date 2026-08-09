/* Function: init_func   @   00014de0 */
/* Signature: undefined __stdcall init_func(void * param_1) */

/* android::init_func(void*) */

void android::init_func(void *param_1)

{
  FILE *__stream;
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  timeval local_70;
  timeval tStack_68;
  int local_60;
  undefined1 auStack_5c [64];
  int local_1c;
  
  local_70.tv_usec = *(__suseconds_t *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  tStack_68.tv_sec = *(__time_t *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  tStack_68.tv_usec = *(__suseconds_t *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  piVar5 = *(int **)(DAT_00014f0c + 0x14df4);
  local_1c = *piVar5;
  iVar4 = DAT_00014f14 + 0x14e08;
  local_70.tv_sec = 0;
  local_60 = iVar4;
  gettimeofday(&local_70,(__timezone_ptr_t)0x0);
  __android_log_print(4,DAT_00014f18 + 0x14e2e,DAT_00014f1c + 0x14e30,iVar4,0x2b4);
  __stream = fopen((char *)(DAT_00014f20 + 0x14e3a),(char *)(DAT_00014f24 + 0x14e3c));
  if (__stream == (FILE *)0x0) {
    iVar4 = 0x2b8;
    iVar1 = DAT_00014f28 + 0x14e8e;
    iVar2 = DAT_00014f2c + 0x14e90;
  }
  else {
    iVar4 = __fgets_chk(auStack_5c,0x40,__stream,0x40);
    if (iVar4 == 0) {
      __android_log_print(4,DAT_00014f30 + 0x14e62,DAT_00014f34 + 0x14e64,DAT_00014f38 + 0x14e66,
                          0x2bd);
    }
    fclose(__stream);
    iVar4 = 0x2c2;
    iVar1 = DAT_00014f3c + 0x14e7c;
    iVar2 = DAT_00014f40 + 0x14e7e;
  }
  __android_log_print(4,iVar1,iVar2,DAT_00014f44 + 0x14e96,iVar4);
  gettimeofday(&tStack_68,(__timezone_ptr_t)0x0);
  iVar1 = (int)((ulonglong)((longlong)local_70.tv_usec * -0x10624dd3) >> 0x20);
  if (local_60 == 0) {
    iVar2 = DAT_00014f50 + 0x14ef2;
    iVar3 = DAT_00014f54 + 0x14ef4;
  }
  else {
    iVar2 = DAT_00014f48 + 0x14ee8;
    iVar3 = DAT_00014f4c + 0x14eea;
    iVar4 = local_60;
  }
  __android_log_print(3,iVar2,iVar3,
                      (tStack_68.tv_sec - local_70.tv_sec) * 1000 +
                      ((iVar1 >> 6) - (iVar1 >> 0x1f)) + tStack_68.tv_usec / 1000,iVar4);
  iVar4 = *piVar5 - local_1c;
  if (iVar4 != 0) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(iVar4);
  }
  return;
}


