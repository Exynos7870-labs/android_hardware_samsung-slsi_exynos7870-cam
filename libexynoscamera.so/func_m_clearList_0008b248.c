/* Function: m_clearList   @   0008b248 */
/* Signature: undefined __thiscall m_clearList(ExynosCamera * this, ExynosCameraList * param_1) */

/* android::ExynosCamera::m_clearList(ExynosCameraList<android::ExynosCameraFrame*>*) */

void __thiscall android::ExynosCamera::m_clearList(ExynosCamera *this,ExynosCameraList *param_1)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 uVar3;
  ExynosCameraFrame *local_24;
  int local_20;
  
  local_20 = **(int **)(DAT_0008b2fc + 0x8b25c);
  pthread_mutex_lock((pthread_mutex_t *)(this + 0x4c));
  local_24 = (ExynosCameraFrame *)0x0;
  uVar3 = *(undefined4 *)(this + 0x68);
  uVar1 = ExynosCameraList<unsigned_int>::getSizeOfProcessQ
                    ((ExynosCameraList<unsigned_int> *)param_1);
  __android_log_print(3,DAT_0008b304 + 0x8b288,DAT_0008b308 + 0x8b28a,uVar3,this + 0x78,
                      DAT_0008b300 + 0x8b284,uVar1);
  iVar2 = ExynosCameraList<unsigned_int>::getSizeOfProcessQ
                    ((ExynosCameraList<unsigned_int> *)param_1);
  if (0 < iVar2) {
    do {
      ExynosCameraList<unsigned_int>::popProcessQ
                ((ExynosCameraList<unsigned_int> *)param_1,(uint *)&local_24);
      if (local_24 != (ExynosCameraFrame *)0x0) {
        ExynosCameraFrame::decRef(local_24);
        ExynosCameraFrameManager::deleteFrame(*(ExynosCameraFrame **)(this + 0x348));
        local_24 = (ExynosCameraFrame *)0x0;
      }
      iVar2 = ExynosCameraList<unsigned_int>::getSizeOfProcessQ
                        ((ExynosCameraList<unsigned_int> *)param_1);
    } while (0 < iVar2);
  }
  __android_log_print(3,DAT_0008b310 + 0x8b2d2,DAT_0008b314 + 0x8b2d8,*(undefined4 *)(this + 0x68),
                      this + 0x78,DAT_0008b30c + 0x8b2ce,uVar1);
  pthread_mutex_unlock((pthread_mutex_t *)(this + 0x4c));
  iVar2 = **(int **)(DAT_0008b318 + 0x8b2ea) - local_20;
  if (iVar2 != 0) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(iVar2);
  }
  return;
}


