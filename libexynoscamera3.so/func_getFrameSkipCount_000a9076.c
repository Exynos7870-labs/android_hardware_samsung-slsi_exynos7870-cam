/* Function: getFrameSkipCount   @   000a9076 */
/* Signature: undefined __thiscall getFrameSkipCount(ExynosCamera3Parameters * this, int * param_1) */

/* android::ExynosCamera3Parameters::getFrameSkipCount(int*) */

undefined4 __thiscall
android::ExynosCamera3Parameters::getFrameSkipCount(ExynosCamera3Parameters *this,int *param_1)

{
  pthread_mutex_t *__mutex;
  int iVar1;
  
  __mutex = (pthread_mutex_t *)(this + 0x8370);
  pthread_mutex_lock(__mutex);
  iVar1 = *(int *)(this + 0x8374);
  pthread_mutex_unlock(__mutex);
  *param_1 = iVar1;
  pthread_mutex_lock(__mutex);
  iVar1 = 0;
  if (0 < *(int *)(this + 0x8374)) {
    iVar1 = *(int *)(this + 0x8374) + -1;
  }
  *(int *)(this + 0x8374) = iVar1;
  pthread_mutex_unlock(__mutex);
  return 0;
}


