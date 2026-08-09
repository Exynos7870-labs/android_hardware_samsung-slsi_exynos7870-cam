/* Function: m_pushFence   @   0007a984 */
/* Signature: undefined __thiscall m_pushFence(ServiceExynosCameraBufferManager * this, List * param_1, ExynosCameraFence * param_2) */

/* android::ServiceExynosCameraBufferManager::m_pushFence(android::List<android::ExynosCameraFence*>*,
   android::ExynosCameraFence*) */

void __thiscall
android::ServiceExynosCameraBufferManager::m_pushFence
          (ServiceExynosCameraBufferManager *this,List *param_1,ExynosCameraFence *param_2)

{
  undefined4 *puVar1;
  int iVar2;
  
  pthread_mutex_lock((pthread_mutex_t *)(this + 0x11b0));
  iVar2 = *(int *)(param_1 + 4);
  puVar1 = operator_new(0xc);
  *puVar1 = param_2;
  puVar1[2] = iVar2;
  puVar1[1] = *(undefined4 *)(iVar2 + 4);
  *(undefined4 **)(*(int *)(iVar2 + 4) + 8) = puVar1;
  *(undefined4 **)(iVar2 + 4) = puVar1;
                    /* WARNING: Could not recover jumptable at 0x000b63b8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)(DAT_000b63bc + 0xb63c0))((pthread_mutex_t *)(this + 0x11b0));
  return;
}


