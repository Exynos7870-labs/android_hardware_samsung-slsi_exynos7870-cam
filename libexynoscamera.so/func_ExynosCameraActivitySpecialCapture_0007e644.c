/* Function: ExynosCameraActivitySpecialCapture   @   0007e644 */
/* Signature: undefined __thiscall ExynosCameraActivitySpecialCapture(ExynosCameraActivitySpecialCapture * this) */

/* android::ExynosCameraActivitySpecialCapture::ExynosCameraActivitySpecialCapture() */

void __thiscall
android::ExynosCameraActivitySpecialCapture::ExynosCameraActivitySpecialCapture
          (ExynosCameraActivitySpecialCapture *this)

{
  int iVar1;
  pthread_condattr_t pStack_1c;
  int local_18;
  
  local_18 = **(int **)(DAT_0007e70c + 0x7e650);
  ExynosCameraActivityBase::ExynosCameraActivityBase((ExynosCameraActivityBase *)this);
  *(int *)this = *(int *)(DAT_0007e710 + 0x7e660) + 8;
  ExynosCameraBuffer::ExynosCameraBuffer((ExynosCameraBuffer *)(this + 100));
  pthread_mutex_init((pthread_mutex_t *)(this + 0xe8),(pthread_mutexattr_t *)0x0);
  pthread_condattr_init(&pStack_1c);
  pthread_condattr_setclock(&pStack_1c,1);
  pthread_cond_init((pthread_cond_t *)(this + 0xec),&pStack_1c);
  pthread_condattr_destroy(&pStack_1c);
  this[0x60] = (ExynosCameraActivitySpecialCapture)0x0;
  this[0xe0] = (ExynosCameraActivitySpecialCapture)0x0;
  *(undefined2 *)(this + 0xc) = 0;
  this[0xe1] = (ExynosCameraActivitySpecialCapture)0x0;
  *(undefined4 *)(this + 0x30) = 0;
  *(undefined4 *)(this + 0x3c) = 0xffffffff;
  *(undefined4 *)(this + 0x34) = 0xffffffff;
  *(undefined4 *)(this + 0x38) = 0xffffffff;
  *(undefined4 *)(this + 0xdc) = 0;
  *(undefined4 *)(this + 0xd8) = 0;
  *(undefined4 *)(this + 0x54) = 0;
  *(undefined4 *)(this + 0x50) = 0;
  *(undefined4 *)(this + 0x44) = 1;
  *(undefined4 *)(this + 0x48) = 1;
  *(undefined4 *)(this + 0x4c) = 1;
  *(undefined4 *)(this + 0x58) = 0;
  *(undefined4 *)(this + 0x5c) = 0;
  *(undefined4 *)(this + 0xe4) = 0;
  *(undefined4 *)(this + 0x20) = 0;
  *(undefined4 *)(this + 0x24) = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  *(undefined4 *)(this + 0x28) = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  *(undefined4 *)(this + 0x2c) = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  *(undefined4 *)(this + 0x10) = 0x1f;
  *(undefined4 *)(this + 0x14) = 0;
  *(undefined4 *)(this + 0x18) = 0;
  *(undefined4 *)(this + 0x1c) = 0;
  *(undefined4 *)(this + 0x40) = 0;
  *(undefined4 *)(this + 0xf0) = 100000000;
  *(undefined4 *)(this + 0xf4) = 0;
  iVar1 = **(int **)(DAT_0007e714 + 0x7e6fa) - local_18;
  if (iVar1 != 0) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(iVar1);
  }
  return;
}


