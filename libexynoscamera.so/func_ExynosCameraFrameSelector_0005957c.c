/* Function: ExynosCameraFrameSelector   @   0005957c */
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
            ((ExynosCameraList<android::ExynosCameraFrame*> *)(this + 8));
  ExynosCameraList<android::ExynosCameraFrame*>::ExynosCameraList
            ((ExynosCameraList<android::ExynosCameraFrame*> *)(this + 0x38));
  ExynosCameraList<android::ExynosCameraFrame*>::ExynosCameraList
            ((ExynosCameraList<android::ExynosCameraFrame*> *)(this + 0x68));
  pthread_mutex_init((pthread_mutex_t *)(this + 0xac),(pthread_mutexattr_t *)0x0);
  *(ExynosCameraFrameManager **)(this + 0x98) = param_3;
  *(ExynosCameraParameters **)(this + 0x9c) = param_1;
  *(ExynosCameraBufferManager **)(this + 0xa0) = param_2;
  uVar1 = (**(code **)(*(int *)param_1 + 0x164))(param_1);
  this[0xbc] = (ExynosCameraFrameSelector)0x1;
  this[0xb4] = (ExynosCameraFrameSelector)0x0;
  *(undefined4 *)(this + 0x88) = 130000000;
  *(undefined4 *)(this + 0x8c) = 0;
  *(undefined4 *)(this + 0x28) = 2000000000;
  *(undefined4 *)(this + 0x2c) = 0;
  *(undefined4 *)(this + 0xb0) = 1;
  *(undefined4 *)(this + 0xa4) = uVar1;
  *(undefined4 *)(this + 0xa8) = 0;
  *(undefined4 *)this = 0;
  *(undefined4 *)(this + 0xb8) = 0;
  return this;
}


