/* Function: getFrameSkipCount   @   00097a5e */
/* Signature: undefined __thiscall getFrameSkipCount(ExynosCamera1Parameters * this, int * param_1) */

/* android::ExynosCamera1Parameters::getFrameSkipCount(int*) */

undefined4 __thiscall
android::ExynosCamera1Parameters::getFrameSkipCount(ExynosCamera1Parameters *this,int *param_1)

{
  pthread_mutex_t *__mutex;
  int iVar1;
  
  __mutex = (pthread_mutex_t *)(this + 0x83f8);
  pthread_mutex_lock(__mutex);
  iVar1 = *(int *)(this + 0x83fc);
  pthread_mutex_unlock(__mutex);
  *param_1 = iVar1;
  pthread_mutex_lock(__mutex);
  iVar1 = 0;
  if (0 < *(int *)(this + 0x83fc)) {
    iVar1 = *(int *)(this + 0x83fc) + -1;
  }
  *(int *)(this + 0x83fc) = iVar1;
  pthread_mutex_unlock(__mutex);
  return 0;
}


