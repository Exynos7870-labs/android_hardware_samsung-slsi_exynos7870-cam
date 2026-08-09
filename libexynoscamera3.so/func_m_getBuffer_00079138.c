/* Function: m_getBuffer   @   00079138 */
/* Signature: undefined __stdcall m_getBuffer(int * param_1, int * param_2, int * param_3) */

/* android::GrallocExynosCameraBufferManager::m_getBuffer(int*, int*, int*) */

undefined4
android::GrallocExynosCameraBufferManager::m_getBuffer(int *param_1,int *param_2,int *param_3)

{
  int *piVar1;
  int iVar2;
  pthread_mutex_t *__mutex;
  int *piVar3;
  
  piVar3 = param_1 + 0x46e;
  if (param_1[0x46e] < 1) {
    __android_log_print(6,DAT_00079214 + 0x791ba,DAT_00079218 + 0x791bc,param_1[0x3ec],
                        param_1 + 0x3ac,"m_getCollectedBuffer",0xae6);
  }
  else {
    __mutex = (pthread_mutex_t *)(param_1 + 0x3ef);
    pthread_mutex_lock(__mutex);
    piVar1 = (int *)param_1[0x3ee];
    do {
      piVar1 = (int *)piVar1[2];
      if (piVar1 == (int *)param_1[0x3ee]) {
        pthread_mutex_unlock(__mutex);
        goto LAB_000791c8;
      }
      iVar2 = *piVar1;
    } while ((param_1[iVar2 * 0x1d + 0x24] != 2) || (param_1[iVar2 * 0x1d + 0x25] != 1));
    pthread_mutex_unlock(__mutex);
    if (-1 < iVar2) {
      *param_2 = iVar2;
      *piVar3 = *piVar3 + -1;
      return 0;
    }
  }
LAB_000791c8:
  __android_log_print(6,DAT_0007921c + 0x791ec,DAT_00079220 + 0x791ee,param_1[0x3ec],param_1 + 0x3ac
                      ,"m_getCollectedBuffer",0xafe,*piVar3);
  return 0xffffffda;
}


