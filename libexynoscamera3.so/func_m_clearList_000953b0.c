/* Function: m_clearList   @   000953b0 */
/* Signature: undefined __thiscall m_clearList(ExynosCamera3 * this, List * param_1, Mutex * param_2) */

/* android::ExynosCamera3::m_clearList(android::List<android::ExynosCameraFrame*>*, android::Mutex*)
    */

undefined4 __thiscall
android::ExynosCamera3::m_clearList(ExynosCamera3 *this,List *param_1,Mutex *param_2)

{
  int iVar1;
  ExynosCameraFrame *this_00;
  int iVar2;
  undefined4 *puVar3;
  
  iVar1 = 0;
  for (iVar2 = *(int *)(*(int *)(param_1 + 4) + 8); iVar2 != *(int *)(param_1 + 4);
      iVar2 = *(int *)(iVar2 + 8)) {
    iVar1 = iVar1 + 1;
  }
  __android_log_print(3,DAT_00095444 + 0x953ee,DAT_00095448 + 0x953f0,*(undefined4 *)(this + 0x88),
                      this + 0x8c,"m_clearList",0xd78,iVar1);
  pthread_mutex_lock((pthread_mutex_t *)param_2);
  while (puVar3 = (undefined4 *)(*(undefined4 **)(param_1 + 4))[2],
        puVar3 != *(undefined4 **)(param_1 + 4)) {
    this_00 = (ExynosCameraFrame *)*puVar3;
    if (this_00 != (ExynosCameraFrame *)0x0) {
      ExynosCameraFrame::decRef(this_00);
      ExynosCameraFrameManager::deleteFrame(*(ExynosCameraFrameManager **)(this + 0x1b8),this_00);
    }
    iVar1 = puVar3[1];
    iVar2 = puVar3[2];
    *(int *)(iVar1 + 8) = iVar2;
    *(int *)(iVar2 + 4) = iVar1;
    if (puVar3 != (undefined4 *)0x0) {
      operator_delete(puVar3);
    }
  }
  pthread_mutex_unlock((pthread_mutex_t *)param_2);
  return 0;
}


