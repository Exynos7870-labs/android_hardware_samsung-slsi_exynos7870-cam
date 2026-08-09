/* Function: m_cancelReuseBuffer   @   0007af38 */
/* Signature: undefined __thiscall m_cancelReuseBuffer(GrallocExynosCameraBufferManager * this, int param_1, bool param_2) */

/* android::GrallocExynosCameraBufferManager::m_cancelReuseBuffer(int, bool) */

undefined4 __thiscall
android::GrallocExynosCameraBufferManager::m_cancelReuseBuffer
          (GrallocExynosCameraBufferManager *this,int param_1,bool param_2)

{
  int *piVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  int *piVar4;
  int iVar5;
  pthread_mutex_t *__mutex;
  
  if (param_2) {
    __mutex = (pthread_mutex_t *)(this + 0xfbc);
    pthread_mutex_lock(__mutex);
    piVar4 = *(int **)(this + 0xfb8);
    piVar1 = piVar4;
    do {
      piVar1 = (int *)piVar1[2];
      if (piVar1 == piVar4) {
        puVar3 = operator_new(0xc);
        uVar2 = *(undefined4 *)(this + param_1 * 0x74 + 0x30);
        puVar3[2] = piVar4;
        *puVar3 = uVar2;
        puVar3[1] = piVar4[1];
        *(undefined4 **)(piVar4[1] + 8) = puVar3;
        piVar4[1] = (int)puVar3;
        pthread_mutex_unlock(__mutex);
        this[param_1 + 0x1188] = (GrallocExynosCameraBufferManager)0x1;
        *(undefined4 *)(this + param_1 * 0x74 + 0x90) = 2;
        *(undefined4 *)(this + param_1 * 0x74 + 0x94) = 1;
        *(int *)(this + 0x11b8) = *(int *)(this + 0x11b8) + 1;
        return 1;
      }
    } while (*piVar1 != param_1);
    iVar5 = DAT_0007b00c + 0x7af7c;
    __android_log_print(4,iVar5,DAT_0007b010 + 0x7af82,*(undefined4 *)(this + 0xfb0),this + 0xeb0,
                        "m_cancelReuseBuffer",0x914,param_1);
    pthread_mutex_unlock(__mutex);
    __android_log_print(4,iVar5,DAT_0007b014 + 0x7afa6,*(undefined4 *)(this + 0xfb0),this + 0xeb0,
                        "m_cancelReuseBuffer",0x916,param_1);
    uVar2 = 1;
  }
  else {
    uVar2 = 0;
  }
  return uVar2;
}


