/* Function: m_updateHWVsync   @   00082c18 */
/* Signature: undefined __stdcall m_updateHWVsync(longlong param_1) */

/* android::SecCameraPreviewFrameScheduler::m_updateHWVsync(long long) */

void android::SecCameraPreviewFrameScheduler::m_updateHWVsync(longlong param_1)

{
  longlong *plVar1;
  longlong *plVar2;
  longlong lVar3;
  int iVar4;
  undefined4 uVar5;
  FILE *__stream;
  int iVar6;
  undefined4 uVar7;
  uint in_r2;
  int in_r3;
  longlong lVar8;
  longlong lVar9;
  char acStack_3d [21];
  int local_28;
  
  iVar4 = (int)param_1;
  local_28 = **(int **)(DAT_00082d18 + 0x82c2c);
  pthread_mutex_lock((pthread_mutex_t *)(iVar4 + 0x44));
  plVar2 = (longlong *)(iVar4 + 0x20);
  *(undefined4 *)plVar2 = 0xff0233;
  uVar5 = *(undefined4 *)(iVar4 + 0x14);
  plVar1 = (longlong *)(iVar4 + 0x10);
  uVar7 = *(undefined4 *)plVar1;
  *(undefined4 *)(iVar4 + 0x24) = 0;
  *(undefined4 *)(iVar4 + 0x14) = 0;
  *(undefined4 *)plVar1 = 0;
  *(undefined4 *)(iVar4 + 8) = uVar7;
  *(undefined4 *)(iVar4 + 0xc) = uVar5;
  __stream = fopen("/sys/devices/14830000.decon_fb/vsync","r");
  if (__stream == (FILE *)0x0) {
    __android_log_print(6,DAT_00082da4 + 0x82cca,DAT_00082da8 + 0x82ccc,"m_updateHWVsync",0x4d);
  }
  else {
    iVar6 = __fgets_chk(acStack_3d,0x15,__stream,0x15);
    if (iVar6 == 0) {
      __android_log_print(6,DAT_00082d68 + 0x82cde,"ERR(%s[%d]):failed to read sysfs entry",
                          "m_updateHWVsync",0x52);
    }
    else {
      lVar8 = atoll(acStack_3d);
      if (lVar8 == 0) {
        __android_log_print(5,DAT_00082d48 + 0x82cf0,"could not get Vsync Time");
      }
      else {
        lVar3 = *plVar2;
        lVar9 = __aeabi_uldivmod(in_r2 - (uint)lVar8,
                                 (in_r3 - (int)((ulonglong)lVar8 >> 0x20)) -
                                 (uint)(in_r2 < (uint)lVar8),*(undefined4 *)plVar2,
                                 *(undefined4 *)(iVar4 + 0x24));
        *plVar1 = lVar8 + (lVar9 + 1) * lVar3;
      }
    }
    fclose(__stream);
  }
  pthread_mutex_unlock((pthread_mutex_t *)(iVar4 + 0x44));
  if (**(int **)(DAT_00082dac + 0x82d06) != local_28) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


