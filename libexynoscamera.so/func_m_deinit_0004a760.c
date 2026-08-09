/* Function: m_deinit   @   0004a760 */
/* Signature: undefined __thiscall m_deinit(ExynosCameraFrame * this) */

/* android::ExynosCameraFrame::m_deinit() */

undefined4 __thiscall android::ExynosCameraFrame::m_deinit(ExynosCameraFrame *this)

{
  void *pvVar1;
  int iVar2;
  int iVar3;
  undefined4 *puVar4;
  void *pvVar5;
  
  pthread_mutex_lock((pthread_mutex_t *)this);
  while (puVar4 = (undefined4 *)(*(undefined4 **)(this + 8))[2],
        puVar4 != *(undefined4 **)(this + 8)) {
    pvVar1 = (void *)*puVar4;
    while (pvVar1 != (void *)0x0) {
      pvVar5 = *(void **)((int)pvVar1 + 0x934);
      operator_delete(pvVar1);
      pvVar1 = pvVar5;
    }
    iVar2 = puVar4[1];
    iVar3 = puVar4[2];
    *(int *)(iVar2 + 8) = iVar3;
    *(int *)(iVar3 + 4) = iVar2;
    if (puVar4 != (undefined4 *)0x0) {
      operator_delete(puVar4);
    }
  }
  pthread_mutex_unlock((pthread_mutex_t *)this);
  return 0;
}


