/* Function: m_uniPluginThreadFunc   @   000a939c */
/* Signature: undefined __thiscall m_uniPluginThreadFunc(ExynosCamera * this) */

/* android::ExynosCamera::m_uniPluginThreadFunc() */

void __thiscall android::ExynosCamera::m_uniPluginThreadFunc(ExynosCamera *this)

{
  int iVar1;
  ExynosCamera *pEVar2;
  timeval local_28;
  timeval tStack_20;
  int local_18;
  
  pEVar2 = this + 0x78;
  local_18 = **(int **)(DAT_000a94a0 + 0xa93ae);
  __android_log_print(4,DAT_000a94a4 + 0xa93b4,"[CAM_ID(%d)][%s]-",*(undefined4 *)(this + 0x68),
                      pEVar2);
  local_28.tv_usec = *(__suseconds_t *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  tStack_20.tv_sec = *(__time_t *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  tStack_20.tv_usec = *(__suseconds_t *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  local_28.tv_sec = 0;
  gettimeofday(&local_28,(__timezone_ptr_t)0x0);
  *(undefined4 *)(this + 0xb38) = 0;
  iVar1 = getCameraId(this);
  if (iVar1 == 1) {
    iVar1 = uni_plugin_load(DAT_000a94bc + 0xa93ea);
    *(int *)(this + 0xb38) = iVar1;
    if (iVar1 == 0) {
      __android_log_print(6,DAT_000a94c0 + 0xa9400,DAT_000a94c4 + 0xa9402,
                          *(undefined4 *)(this + 0x68),pEVar2);
    }
  }
  *(undefined4 *)(this + 0xb3c) = 0;
  iVar1 = getCameraId(this);
  if (iVar1 == 1) {
    iVar1 = uni_plugin_load(DAT_000a94c8 + 0xa941a);
    *(int *)(this + 0xb3c) = iVar1;
    if (iVar1 == 0) {
      __android_log_print(6,DAT_000a94cc + 0xa9430,DAT_000a94d0 + 0xa9432,
                          *(undefined4 *)(this + 0x68),pEVar2);
    }
  }
  gettimeofday(&tStack_20,(__timezone_ptr_t)0x0);
  iVar1 = (int)((ulonglong)((longlong)local_28.tv_usec * -0x10624dd3) >> 0x20);
  __android_log_print(3,DAT_000a94d4 + 0xa9480,"[CAM_ID(%d)][%s]-duration time(%5d msec)",
                      *(undefined4 *)(this + 0x68),pEVar2,
                      (tStack_20.tv_sec - local_28.tv_sec) * 1000 +
                      ((iVar1 >> 6) - (iVar1 >> 0x1f)) + tStack_20.tv_usec / 1000);
  iVar1 = **(int **)(DAT_000a9504 + 0xa9490) - local_18;
  if (iVar1 != 0) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(iVar1);
  }
  return;
}


