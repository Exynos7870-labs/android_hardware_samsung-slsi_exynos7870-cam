/* Function: start   @   00050f80 */
/* Signature: undefined __thiscall start(ExynosCameraFrameManager * this) */

/* android::ExynosCameraFrameManager::start() */

void __thiscall android::ExynosCameraFrameManager::start(ExynosCameraFrameManager *this)

{
  ExynosCameraFrameManager EVar1;
  ExynosCameraFrameManager *pEVar2;
  int iVar3;
  ExynosCameraFrameManager *pEVar4;
  pthread_mutex_t *__mutex;
  ExynosCameraFrameManager *pEVar5;
  pthread_mutex_t *__mutex_00;
  int *local_28;
  int local_24;
  
  local_24 = **(int **)(DAT_000510cc + 0x50f92);
  pthread_mutex_lock((pthread_mutex_t *)(this + 0x13c));
  __mutex_00 = (pthread_mutex_t *)(this + 0x130);
  local_28 = (int *)0x0;
  pthread_mutex_lock(__mutex_00);
  EVar1 = this[300];
  pthread_mutex_unlock(__mutex_00);
  if (EVar1 == (ExynosCameraFrameManager)0x0) {
    __mutex = *(pthread_mutex_t **)(this + 0x114);
    pthread_mutex_lock(__mutex);
    if (*(int *)(this + 0x110) != 0) {
      __android_log_print(3,DAT_00051118 + 0x5100c,DAT_0005111c + 0x5100e,*(undefined4 *)(this + 4),
                          this + 8,DAT_00051114 + 0x51002,0x309,*(int *)(this + 0x110));
      std::
      __tree<std::__value_type<unsigned_int,android::ExynosCameraFrame*>,std::__map_value_compare<unsigned_int,std::__value_type<unsigned_int,android::ExynosCameraFrame*>,std::less<unsigned_int>,true>,std::allocator<std::__value_type<unsigned_int,android::ExynosCameraFrame*>>>
      ::destroy((__tree<std::__value_type<unsigned_int,android::ExynosCameraFrame*>,std::__map_value_compare<unsigned_int,std::__value_type<unsigned_int,android::ExynosCameraFrame*>,std::less<unsigned_int>,true>,std::allocator<std::__value_type<unsigned_int,android::ExynosCameraFrame*>>>
                 *)(this + 0x108),*(__tree_node **)(this + 0x10c));
      *(ExynosCameraFrameManager **)(this + 0x108) = this + 0x10c;
      *(undefined4 *)(this + 0x10c) = 0;
      *(undefined4 *)(this + 0x110) = 0;
    }
    pthread_mutex_unlock(__mutex);
    if (*(ExynosCameraFrameManager **)(this + 0x11c) != this + 0x120) {
      pEVar5 = *(ExynosCameraFrameManager **)(this + 0x11c);
      do {
        sp<android::FrameWorker>::operator=
                  ((sp<android::FrameWorker> *)&local_28,(sp *)(pEVar5 + 0x14));
        (**(code **)(*local_28 + 0x18))();
        pEVar2 = *(ExynosCameraFrameManager **)(pEVar5 + 4);
        if (*(ExynosCameraFrameManager **)(pEVar5 + 4) == (ExynosCameraFrameManager *)0x0) {
          pEVar2 = pEVar5 + 8;
          pEVar4 = *(ExynosCameraFrameManager **)pEVar2;
          if (*(ExynosCameraFrameManager **)pEVar4 != pEVar5) {
            do {
              iVar3 = *(int *)pEVar2;
              pEVar2 = (ExynosCameraFrameManager *)(iVar3 + 8);
              pEVar4 = *(ExynosCameraFrameManager **)pEVar2;
            } while (*(int *)pEVar4 != iVar3);
          }
        }
        else {
          do {
            pEVar4 = pEVar2;
            pEVar2 = *(ExynosCameraFrameManager **)pEVar4;
          } while (*(ExynosCameraFrameManager **)pEVar4 != (ExynosCameraFrameManager *)0x0);
        }
        pEVar5 = pEVar4;
      } while (pEVar4 != this + 0x120);
    }
    pthread_mutex_lock(__mutex_00);
    this[300] = (ExynosCameraFrameManager)0x1;
    pthread_mutex_unlock(__mutex_00);
    if (local_28 != (int *)0x0) {
      android::RefBase::decStrong((void *)((int)local_28 + *(int *)(*local_28 + -0xc)));
    }
  }
  else {
    __android_log_print(3,DAT_000510d4 + 0x50fd2,
                        "[CAM_ID(%d)][%s]-DEBUG(%s[%d]):frameManager already start!!",
                        *(undefined4 *)(this + 4),this + 8,DAT_000510d0 + 0x50fc8,0x301);
  }
  pthread_mutex_unlock((pthread_mutex_t *)(this + 0x13c));
  iVar3 = **(int **)(DAT_00051120 + 0x510ba) - local_24;
  if (iVar3 == 0) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(iVar3);
}


