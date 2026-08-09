/* Function: m_waitCompanionThreadEnd   @   000b0b84 */
/* Signature: undefined __thiscall m_waitCompanionThreadEnd(ExynosCamera * this) */

/* android::ExynosCamera::m_waitCompanionThreadEnd() */

void __thiscall android::ExynosCamera::m_waitCompanionThreadEnd(ExynosCamera *this)

{
  int iVar1;
  int iVar2;
  timeval local_28;
  timeval local_20;
  int local_18;
  
  local_28.tv_usec = *(__suseconds_t *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  local_20.tv_sec = *(__time_t *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  local_20.tv_usec = *(__suseconds_t *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  local_18 = **(int **)(DAT_000b0c40 + 0xb0b96);
  local_28.tv_sec = 0;
  gettimeofday(&local_28,(__timezone_ptr_t)0x0);
  gettimeofday(&local_20,(__timezone_ptr_t)0x0);
  iVar1 = (int)((ulonglong)((longlong)local_28.tv_usec * -0x10624dd3) >> 0x20);
  iVar2 = DAT_000b0c60 + 0xb0c02;
  __android_log_print(3,iVar2,DAT_000b0c64 + 0xb0c0e,*(undefined4 *)(this + 0x68),this + 0x78,
                      "m_waitCompanionThreadEnd",0x1311,
                      (local_20.tv_sec - local_28.tv_sec) * 1000 +
                      local_20.tv_usec / 1000 + ((iVar1 >> 6) - (iVar1 >> 0x1f)));
  __android_log_print(3,iVar2,"[CAM_ID(%d)][%s]-DEBUG(%s[%d]):companionThread join",
                      *(undefined4 *)(this + 0x68),this + 0x78,"m_waitCompanionThreadEnd",0x1313);
  iVar1 = **(int **)(DAT_000b0c9c + 0xb0c2e) - local_18;
  if (iVar1 != 0) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(iVar1);
  }
  return;
}


