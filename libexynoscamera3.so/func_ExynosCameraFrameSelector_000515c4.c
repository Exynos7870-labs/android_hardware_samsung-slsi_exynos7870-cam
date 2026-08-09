/* Function: ExynosCameraFrameSelector   @   000515c4 */
/* Signature: undefined __thiscall ExynosCameraFrameSelector(ExynosCameraFrameSelector * this, ExynosCameraParameters * param_1, ExynosCameraBufferManager * param_2, ExynosCameraFrameManager * param_3) */

/* android::ExynosCameraFrameSelector::ExynosCameraFrameSelector(android::ExynosCameraParameters*,
   android::ExynosCameraBufferManager*, android::ExynosCameraFrameManager*) */

ExynosCameraFrameSelector * __thiscall
android::ExynosCameraFrameSelector::ExynosCameraFrameSelector
          (ExynosCameraFrameSelector *this,ExynosCameraParameters *param_1,
          ExynosCameraBufferManager *param_2,ExynosCameraFrameManager *param_3)

{
  undefined4 uVar1;
  
  ExynosCameraList<android::ExynosCameraFrame*>::ExynosCameraList
            ((ExynosCameraList<android::ExynosCameraFrame*> *)this);
  ExynosCameraList<android::ExynosCameraFrame*>::ExynosCameraList
            ((ExynosCameraList<android::ExynosCameraFrame*> *)(this + 0x30));
  pthread_mutex_init((pthread_mutex_t *)(this + 0x74),(pthread_mutexattr_t *)0x0);
  *(ExynosCameraFrameManager **)(this + 0x60) = param_3;
  *(ExynosCameraParameters **)(this + 100) = param_1;
  *(ExynosCameraBufferManager **)(this + 0x68) = param_2;
  uVar1 = (**(code **)(*(int *)param_1 + 0x160))(param_1);
  this[0x84] = (ExynosCameraFrameSelector)0x1;
  this[0x7c] = (ExynosCameraFrameSelector)0x0;
  *(undefined4 *)(this + 0x20) = 2000000000;
  *(undefined4 *)(this + 0x24) = 0;
  *(undefined4 *)(this + 0x6c) = uVar1;
  *(undefined4 *)(this + 0x70) = 0;
  *(undefined4 *)(this + 0x78) = 1;
  *(undefined4 *)(this + 0x80) = 0;
  return this;
}


