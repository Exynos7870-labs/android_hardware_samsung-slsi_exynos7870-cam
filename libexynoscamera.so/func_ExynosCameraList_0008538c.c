/* Function: ExynosCameraList   @   0008538c */
/* Signature: undefined __thiscall ExynosCameraList(ExynosCameraList<unsigned_int> * this) */

/* ExynosCameraList<unsigned int>::ExynosCameraList() */

void __thiscall
ExynosCameraList<unsigned_int>::ExynosCameraList(ExynosCameraList<unsigned_int> *this)

{
  void *pvVar1;
  int iVar2;
  pthread_condattr_t pStack_18;
  int local_14;
  
  local_14 = **(int **)(DAT_00085424 + 0x8539a);
  *(int *)this = *(int *)(DAT_00085428 + 0x8539e) + 8;
  pvVar1 = operator_new__(0xc);
  *(void **)(this + 4) = pvVar1;
  *(void **)((int)pvVar1 + 4) = pvVar1;
  *(void **)((int)pvVar1 + 8) = pvVar1;
  pthread_mutex_init((pthread_mutex_t *)(this + 8),(pthread_mutexattr_t *)0x0);
  pthread_mutex_init((pthread_mutex_t *)(this + 0xc),(pthread_mutexattr_t *)0x0);
  pthread_condattr_init(&pStack_18);
  pthread_condattr_setclock(&pStack_18,1);
  pthread_cond_init((pthread_cond_t *)(this + 0x10),&pStack_18);
  pthread_condattr_destroy(&pStack_18);
  this[0x14] = (ExynosCameraList<unsigned_int>)0x0;
  this[0x28] = (ExynosCameraList<unsigned_int>)0x0;
  *(undefined4 *)(this + 0x20) = 150000000;
  *(undefined4 *)(this + 0x24) = 0;
  *(undefined4 *)(this + 0x18) = 0;
  *(undefined4 *)(this + 0x2c) = 0;
  android::sp<ExynosCameraThread<android::ExynosCameraMCPipe>>::operator=
            ((sp<ExynosCameraThread<android::ExynosCameraMCPipe>> *)(this + 0x2c),
             (ExynosCameraThread *)0x0);
  iVar2 = **(int **)(DAT_0008542c + 0x85412) - local_14;
  if (iVar2 != 0) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(iVar2);
  }
  return;
}


