/* Function: m_waitFastenAeThreadEnd   @   0008eba4 */
/* Signature: undefined __thiscall m_waitFastenAeThreadEnd(ExynosCamera * this) */

/* android::ExynosCamera::m_waitFastenAeThreadEnd() */

void __thiscall android::ExynosCamera::m_waitFastenAeThreadEnd(ExynosCamera *this)

{
  int iVar1;
  int iVar2;
  timeval local_28;
  timeval local_20;
  int local_18;
  
  local_28.tv_usec = *(__suseconds_t *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  local_20.tv_sec = *(__time_t *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  local_20.tv_usec = *(__suseconds_t *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  local_18 = **(int **)(DAT_0008ec90 + 0x8ebb6);
  local_28.tv_sec = 0;
  gettimeofday(&local_28,(__timezone_ptr_t)0x0);
  if (this[0xb52] != (ExynosCamera)0x0) {
    if (*(int *)(this + 700) == 0) {
      __android_log_print(4,DAT_0008ecac + 0x8ebf4,DAT_0008ecb0 + 0x8ebf6,
                          *(undefined4 *)(this + 0x68),this + 0x78,"m_waitFastenAeThreadEnd",0x119a)
      ;
    }
    else {
      android::Thread::join();
    }
  }
  gettimeofday(&local_20,(__timezone_ptr_t)0x0);
  iVar1 = (int)((ulonglong)((longlong)local_28.tv_usec * -0x10624dd3) >> 0x20);
  iVar2 = DAT_0008ecb4 + 0x8ec54;
  __android_log_print(3,iVar2,DAT_0008ecb8 + 0x8ec60,*(undefined4 *)(this + 0x68),this + 0x78,
                      "m_waitFastenAeThreadEnd",0x11a0,
                      (local_20.tv_sec - local_28.tv_sec) * 1000 +
                      local_20.tv_usec / 1000 + ((iVar1 >> 6) - (iVar1 >> 0x1f)));
  __android_log_print(3,iVar2,"[CAM_ID(%d)][%s]-DEBUG(%s[%d]):fastenAeThread join",
                      *(undefined4 *)(this + 0x68),this + 0x78,"m_waitFastenAeThreadEnd",0x11a1);
  iVar1 = **(int **)(DAT_0008ecf0 + 0x8ec80) - local_18;
  if (iVar1 != 0) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(iVar1);
  }
  return;
}


