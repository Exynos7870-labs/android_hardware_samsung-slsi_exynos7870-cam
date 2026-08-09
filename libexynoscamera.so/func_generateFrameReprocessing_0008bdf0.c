/* Function: generateFrameReprocessing   @   0008bdf0 */
/* Signature: undefined __thiscall generateFrameReprocessing(ExynosCamera * this, ExynosCameraFrame * * param_1) */

/* android::ExynosCamera::generateFrameReprocessing(android::ExynosCameraFrame**) */

void __thiscall
android::ExynosCamera::generateFrameReprocessing(ExynosCamera *this,ExynosCameraFrame **param_1)

{
  ExynosCameraFrame *pEVar1;
  int iVar2;
  ExynosCameraBuffer aEStack_88 [116];
  int local_14;
  
  local_14 = **(int **)(DAT_0008be60 + 0x8be02);
  pthread_mutex_lock((pthread_mutex_t *)(this + 0x48));
  ExynosCameraBuffer::ExynosCameraBuffer(aEStack_88);
  pEVar1 = (ExynosCameraFrame *)(**(code **)(**(int **)(this + 0x44) + 0x28))();
  *param_1 = pEVar1;
  if (pEVar1 == (ExynosCameraFrame *)0x0) {
    __android_log_print(6,DAT_0008be80 + 0x8be3c,DAT_0008be84 + 0x8be36,*(undefined4 *)(this + 0x68)
                        ,this + 0x78,"generateFrameReprocessing");
  }
  pthread_mutex_unlock((pthread_mutex_t *)(this + 0x48));
  iVar2 = **(int **)(DAT_0008be88 + 0x8be50) - local_14;
  if (iVar2 == 0) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(iVar2);
}


