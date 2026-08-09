/* Function: m_clearList   @   0008e324 */
/* Signature: undefined __thiscall m_clearList(ExynosCamera * this, List * param_1) */

/* android::ExynosCamera::m_clearList(android::List<android::ExynosCameraFrame*>*) */

undefined4 __thiscall android::ExynosCamera::m_clearList(ExynosCamera *this,List *param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 *puVar4;
  
  pthread_mutex_lock((pthread_mutex_t *)(this + 0x4c));
  iVar1 = 0;
  for (iVar3 = *(int *)(*(int *)(param_1 + 4) + 8); iVar3 != *(int *)(param_1 + 4);
      iVar3 = *(int *)(iVar3 + 8)) {
    iVar1 = iVar1 + 1;
  }
  __android_log_print(3,DAT_0008e3c4 + 0x8e362,DAT_0008e3c8 + 0x8e364,*(undefined4 *)(this + 0x68),
                      this + 0x78,DAT_0008e3c0 + 0x8e35c,iVar1);
  while (puVar4 = (undefined4 *)(*(undefined4 **)(param_1 + 4))[2],
        puVar4 != *(undefined4 **)(param_1 + 4)) {
    if ((ExynosCameraFrame *)*puVar4 != (ExynosCameraFrame *)0x0) {
      ExynosCameraFrame::decRef((ExynosCameraFrame *)*puVar4);
      ExynosCameraFrameManager::deleteFrame(*(ExynosCameraFrame **)(this + 0x348));
    }
    iVar3 = puVar4[1];
    iVar2 = puVar4[2];
    *(int *)(iVar3 + 8) = iVar2;
    *(int *)(iVar2 + 4) = iVar3;
    if (puVar4 != (undefined4 *)0x0) {
      operator_delete(puVar4);
    }
  }
  __android_log_print(3,DAT_0008e3d0 + 0x8e3a6,DAT_0008e3d4 + 0x8e3ac,*(undefined4 *)(this + 0x68),
                      this + 0x78,DAT_0008e3cc + 0x8e3a2,iVar1);
  pthread_mutex_unlock((pthread_mutex_t *)(this + 0x4c));
  return 0;
}


