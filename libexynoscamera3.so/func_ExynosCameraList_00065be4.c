/* Function: ExynosCameraList   @   00065be4 */
/* Signature: undefined __thiscall ExynosCameraList(ExynosCameraList<android::ExynosCameraFrame*> * this, sp param_1) */

/* ExynosCameraList<android::ExynosCameraFrame*>::ExynosCameraList(android::sp<android::Thread>) */

void __thiscall
ExynosCameraList<android::ExynosCameraFrame*>::ExynosCameraList
          (ExynosCameraList<android::ExynosCameraFrame*> *this,sp *param_2)

{
  sp<ExynosCameraThread<android::ExynosCameraMCPipe>> *this_00;
  void *pvVar1;
  int iVar2;
  pthread_condattr_t pStack_1c;
  int local_18;
  
  local_18 = **(int **)(DAT_00065c88 + 0x65bf4);
  *(int *)this = *(int *)(DAT_00065c8c + 0x65bf8) + 8;
  pvVar1 = operator_new__(0xc);
  *(void **)(this + 4) = pvVar1;
  *(void **)((int)pvVar1 + 4) = pvVar1;
  *(void **)((int)pvVar1 + 8) = pvVar1;
  pthread_mutex_init((pthread_mutex_t *)(this + 8),(pthread_mutexattr_t *)0x0);
  pthread_mutex_init((pthread_mutex_t *)(this + 0xc),(pthread_mutexattr_t *)0x0);
  pthread_condattr_init(&pStack_1c);
  pthread_condattr_setclock(&pStack_1c,1);
  pthread_cond_init((pthread_cond_t *)(this + 0x10),&pStack_1c);
  pthread_condattr_destroy(&pStack_1c);
  this[0x14] = (ExynosCameraList<android::ExynosCameraFrame*>)0x0;
  *(undefined4 *)(this + 0x20) = 150000000;
  *(undefined4 *)(this + 0x24) = 0;
  *(undefined4 *)(this + 0x18) = 0;
  this_00 = (sp<ExynosCameraThread<android::ExynosCameraMCPipe>> *)(this + 0x2c);
  *(undefined4 *)this_00 = 0;
  android::sp<ExynosCameraThread<android::ExynosCameraMCPipe>>::operator=
            (this_00,(ExynosCameraThread *)0x0);
  this[0x28] = (ExynosCameraList<android::ExynosCameraFrame*>)0x0;
  android::sp<android::FrameWorker>::operator=((sp<android::FrameWorker> *)this_00,param_2);
  iVar2 = **(int **)(DAT_00065c90 + 0x65c76) - local_18;
  if (iVar2 != 0) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(iVar2);
  }
  return;
}


