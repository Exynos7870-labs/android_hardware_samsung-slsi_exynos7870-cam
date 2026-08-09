/* Function: ExynosCameraStreamManager   @   00082df4 */
/* Signature: undefined __thiscall ExynosCameraStreamManager(ExynosCameraStreamManager * this, int param_1) */

/* android::ExynosCameraStreamManager::ExynosCameraStreamManager(int) */

ExynosCameraStreamManager * __thiscall
android::ExynosCameraStreamManager::ExynosCameraStreamManager
          (ExynosCameraStreamManager *this,int param_1)

{
  int iVar1;
  
  android::RefBase::RefBase((RefBase *)this);
  iVar1 = DAT_00082e48;
  *(undefined4 *)(this + 0x18) = 0;
  *(undefined4 *)(this + 0x14) = 0;
  iVar1 = *(int *)(iVar1 + 0x82e0c);
  *(ExynosCameraStreamManager **)(this + 0x10) = this + 0x14;
  *(int *)this = iVar1 + 8;
  pthread_mutex_init((pthread_mutex_t *)(this + 0x1c),(pthread_mutexattr_t *)0x0);
  __android_log_print(3,DAT_00082e50 + 0x82e2c,DAT_00082e4c + 0x82e32,DAT_00082e50 + 0x82e2c,0x14a,
                      param_1);
  *(int *)(this + 8) = param_1;
  m_init(this);
  return this;
}


