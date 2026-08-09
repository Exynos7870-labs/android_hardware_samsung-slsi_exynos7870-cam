/* Function: ExynosCameraFrame   @   0004a594 */
/* Signature: undefined __thiscall ExynosCameraFrame(ExynosCameraFrame * this, ExynosCameraParameters * param_1, uint param_2, uint param_3) */

/* android::ExynosCameraFrame::ExynosCameraFrame(android::ExynosCameraParameters*, unsigned int,
   unsigned int) */

ExynosCameraFrame * __thiscall
android::ExynosCameraFrame::ExynosCameraFrame
          (ExynosCameraFrame *this,ExynosCameraParameters *param_1,uint param_2,uint param_3)

{
  void *pvVar1;
  ExynosCameraFrame *pEVar2;
  
  pthread_mutex_init((pthread_mutex_t *)this,(pthread_mutexattr_t *)0x0);
  *(int *)(this + 4) = *(int *)(DAT_0004a618 + 0x4a5ae) + 8;
  pvVar1 = operator_new__(0xc);
  *(void **)(this + 8) = pvVar1;
  *(void **)((int)pvVar1 + 4) = pvVar1;
  *(void **)((int)pvVar1 + 8) = pvVar1;
  pthread_mutex_init((pthread_mutex_t *)(this + 0x20),(pthread_mutexattr_t *)0x0);
  pthread_mutex_init((pthread_mutex_t *)(this + 0x24),(pthread_mutexattr_t *)0x0);
  pthread_mutex_init((pthread_mutex_t *)(this + 0x8310),(pthread_mutexattr_t *)0x0);
  pthread_mutex_init((pthread_mutex_t *)(this + 0x8318),(pthread_mutexattr_t *)0x0);
  pEVar2 = this + 0x8324;
  do {
    *(undefined4 *)(pEVar2 + 4) = 0;
    *(undefined4 *)pEVar2 = 0;
    *(undefined4 *)(pEVar2 + 0xc) = 0;
    *(undefined4 *)(pEVar2 + 8) = 0;
    pEVar2 = pEVar2 + 0x10;
  } while (pEVar2 != this + 0x8374);
  *(ExynosCameraParameters **)(this + 0x10) = param_1;
  *(uint *)(this + 0x14) = param_2;
  *(uint *)(this + 0x18) = param_3;
  m_init(this);
  return this;
}


