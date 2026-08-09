/* Function: m_getCollectedBuffer   @   0007913c */
/* Signature: undefined __thiscall m_getCollectedBuffer(GrallocExynosCameraBufferManager * this, int * param_1) */

/* android::GrallocExynosCameraBufferManager::m_getCollectedBuffer(int*) */

undefined4 __thiscall
android::GrallocExynosCameraBufferManager::m_getCollectedBuffer
          (GrallocExynosCameraBufferManager *this,int *param_1)

{
  int *piVar1;
  int iVar2;
  pthread_mutex_t *__mutex;
  GrallocExynosCameraBufferManager *pGVar3;
  
  pGVar3 = this + 0x11b8;
  if (*(int *)(this + 0x11b8) < 1) {
    __android_log_print(6,DAT_00079214 + 0x791ba,DAT_00079218 + 0x791bc,
                        *(undefined4 *)(this + 0xfb0),this + 0xeb0,"m_getCollectedBuffer",0xae6);
  }
  else {
    __mutex = (pthread_mutex_t *)(this + 0xfbc);
    pthread_mutex_lock(__mutex);
    piVar1 = *(int **)(this + 0xfb8);
    do {
      piVar1 = (int *)piVar1[2];
      if (piVar1 == *(int **)(this + 0xfb8)) {
        pthread_mutex_unlock(__mutex);
        goto LAB_000791c8;
      }
      iVar2 = *piVar1;
    } while ((*(int *)(this + iVar2 * 0x74 + 0x90) != 2) ||
            (*(int *)(this + iVar2 * 0x74 + 0x94) != 1));
    pthread_mutex_unlock(__mutex);
    if (-1 < iVar2) {
      *param_1 = iVar2;
      *(int *)pGVar3 = *(int *)pGVar3 + -1;
      return 0;
    }
  }
LAB_000791c8:
  __android_log_print(6,DAT_0007921c + 0x791ec,DAT_00079220 + 0x791ee,*(undefined4 *)(this + 0xfb0),
                      this + 0xeb0,"m_getCollectedBuffer",0xafe,*(undefined4 *)pGVar3);
  return 0xffffffda;
}


