/* Function: m_waitCompanionThreadEnd   @   0009ab24 */
/* Signature: undefined __thiscall m_waitCompanionThreadEnd(ExynosCamera3 * this) */

/* android::ExynosCamera3::m_waitCompanionThreadEnd() */

void __thiscall android::ExynosCamera3::m_waitCompanionThreadEnd(ExynosCamera3 *this)

{
  int iVar1;
  int iVar2;
  timeval local_28;
  timeval local_20;
  int local_18;
  
  local_28.tv_usec = *(__suseconds_t *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  local_20.tv_sec = *(__time_t *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  local_20.tv_usec = *(__suseconds_t *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  local_18 = **(int **)(DAT_0009abe4 + 0x9ab36);
  local_28.tv_sec = 0;
  gettimeofday(&local_28,(__timezone_ptr_t)0x0);
  gettimeofday(&local_20,(__timezone_ptr_t)0x0);
  iVar1 = (int)((ulonglong)((longlong)local_28.tv_usec * -0x10624dd3) >> 0x20);
  iVar2 = DAT_0009ac04 + 0x9aba4;
  __android_log_print(4,iVar2,DAT_0009ac08 + 0x9abb0,*(undefined4 *)(this + 0x88),this + 0x8c,
                      "m_waitCompanionThreadEnd",0x20c2,
                      (local_20.tv_sec - local_28.tv_sec) * 1000 +
                      local_20.tv_usec / 1000 + ((iVar1 >> 6) - (iVar1 >> 0x1f)));
  __android_log_print(4,iVar2,"[CAM_ID(%d)][%s]-INFO(%s[%d]):companionThread join",
                      *(undefined4 *)(this + 0x88),this + 0x8c,"m_waitCompanionThreadEnd",0x20c4);
  iVar1 = **(int **)(DAT_0009ac40 + 0x9abd2) - local_18;
  if (iVar1 != 0) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(iVar1);
  }
  return;
}


