/* Function: m_previewStreamBayerPipeThreadFunc   @   00091908 */
/* Signature: undefined __thiscall m_previewStreamBayerPipeThreadFunc(ExynosCamera3 * this) */

/* android::ExynosCamera3::m_previewStreamBayerPipeThreadFunc() */

void __thiscall android::ExynosCamera3::m_previewStreamBayerPipeThreadFunc(ExynosCamera3 *this)

{
  int iVar1;
  undefined4 uVar2;
  ExynosCameraFrame *local_10;
  int local_c;
  
  local_c = **(int **)(DAT_00091978 + 0x91916);
  local_10 = (ExynosCameraFrame *)0x0;
  iVar1 = ExynosCameraList<android::ExynosCameraFrame*>::waitAndPopProcessQ
                    (*(ExynosCameraList<android::ExynosCameraFrame*> **)(this + 0x1ec),&local_10);
  if (iVar1 < 0) {
    if (iVar1 != -0x6e) {
      __android_log_print(6,DAT_000919a0 + 0x9195c,DAT_000919a4 + 0x9195e,
                          *(undefined4 *)(this + 0x88),this + 0x8c,
                          "m_previewStreamBayerPipeThreadFunc",0x185b,iVar1);
    }
    uVar2 = 1;
  }
  else {
    uVar2 = m_previewStreamFunc(this,local_10,0);
  }
  if (**(int **)(DAT_000919a8 + 0x9196a) != local_c) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(uVar2);
  }
  return;
}


