/* Function: m_alloc   @   0007c670 */
/* Signature: undefined __thiscall m_alloc(ServiceExynosCameraBufferManager * this, int param_1, int param_2) */

/* android::ServiceExynosCameraBufferManager::m_alloc(int, int) */

undefined4 __thiscall
android::ServiceExynosCameraBufferManager::m_alloc
          (ServiceExynosCameraBufferManager *this,int param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  
  __android_log_print(3,DAT_0007c70c + 0x7c698,DAT_0007c710 + 0x7c69a,*(undefined4 *)(this + 0xfb0),
                      this + 0xeb0,DAT_0007c708 + 0x7c694,0xcea);
  uVar2 = 0;
  if (param_1 < param_2) {
    do {
      iVar1 = ExynosCameraBufferManager::updateStatus
                        ((ExynosCameraBufferManager *)this,param_1,0,3,0);
      if (iVar1 != 0) {
        __android_log_print(6,DAT_0007c718 + 0x7c6de,DAT_0007c71c + 0x7c6e0,
                            *(undefined4 *)(this + 0xfb0),this + 0xeb0,DAT_0007c714 + 0x7c6d8,0xcf3,
                            param_1);
        uVar2 = 0xffffffda;
        goto LAB_0007c6e8;
      }
      param_1 = param_1 + 1;
    } while (param_1 < param_2);
    uVar2 = 0;
  }
LAB_0007c6e8:
  pthread_mutex_lock((pthread_mutex_t *)(this + 0xfbc));
  List<unsigned_int>::clear((List<unsigned_int> *)(this + 0xfb4));
  pthread_mutex_unlock((pthread_mutex_t *)(this + 0xfbc));
  return uVar2;
}


