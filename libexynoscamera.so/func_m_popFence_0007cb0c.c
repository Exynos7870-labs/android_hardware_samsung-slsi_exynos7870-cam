/* Function: m_popFence   @   0007cb0c */
/* Signature: undefined __thiscall m_popFence(ServiceExynosCameraBufferManager * this, List * param_1) */

/* android::ServiceExynosCameraBufferManager::m_popFence(android::List<android::ExynosCameraFence*>*)
    */

undefined4 __thiscall
android::ServiceExynosCameraBufferManager::m_popFence
          (ServiceExynosCameraBufferManager *this,List *param_1)

{
  undefined4 *puVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  
  pthread_mutex_lock((pthread_mutex_t *)(this + 0x11b0));
  puVar1 = (undefined4 *)(*(undefined4 **)(param_1 + 4))[2];
  if (puVar1 == *(undefined4 **)(param_1 + 4)) {
    __android_log_print(6,DAT_0007cb78 + 0x7cb5a,"[CAM_ID(%d)][%s]-ERR(%s[%d]):list is empty",
                        *(undefined4 *)(this + 0xfb0),this + 0xeb0,"m_popFence",0xdcf);
    uVar4 = 0;
  }
  else {
    uVar4 = *puVar1;
    iVar2 = puVar1[1];
    iVar3 = puVar1[2];
    *(int *)(iVar2 + 8) = iVar3;
    *(int *)(iVar3 + 4) = iVar2;
    if (puVar1 != (undefined4 *)0x0) {
      operator_delete(puVar1);
    }
  }
  pthread_mutex_unlock((pthread_mutex_t *)(this + 0x11b0));
  return uVar4;
}


