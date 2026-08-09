/* Function: printBufferQState   @   00079728 */
/* Signature: undefined __thiscall printBufferQState(ExynosCameraBufferManager * this) */

/* android::ExynosCameraBufferManager::printBufferQState() */

void __thiscall
android::ExynosCameraBufferManager::printBufferQState(ExynosCameraBufferManager *this)

{
  int iVar1;
  
  pthread_mutex_lock((pthread_mutex_t *)(this + 0xfbc));
  iVar1 = *(int *)(this + 0xfb8);
  do {
    iVar1 = *(int *)(iVar1 + 8);
  } while (iVar1 != *(int *)(this + 0xfb8));
                    /* WARNING: Could not recover jumptable at 0x000cb800. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)(DAT_000cb804 + 0xcb808))((pthread_mutex_t *)(this + 0xfbc));
  return;
}


