/* Function: m_deinit   @   00050560 */
/* Signature: undefined __thiscall m_deinit(ExynosCameraFrameManager * this) */

/* android::ExynosCameraFrameManager::m_deinit() */

void __thiscall android::ExynosCameraFrameManager::m_deinit(ExynosCameraFrameManager *this)

{
  int *piVar1;
  void *pvVar2;
  int iVar3;
  int *piVar4;
  ExynosCameraFrameManager *pEVar5;
  ExynosCameraFrame *this_00;
  pthread_mutex_t *__mutex;
  ExynosCameraFrameManager *pEVar6;
  ExynosCameraFrameManager *pEVar7;
  int *local_2c;
  int local_28;
  
  local_28 = **(int **)(DAT_00050758 + 0x50576);
  local_2c = (int *)0x0;
  pthread_mutex_lock((pthread_mutex_t *)(this + 0x13c));
  pEVar5 = *(ExynosCameraFrameManager **)(this + 0x11c);
  pEVar7 = this + 0x120;
  if (pEVar7 != pEVar5) {
    do {
      sp<android::FrameWorker>::operator=
                ((sp<android::FrameWorker> *)&local_2c,(sp *)(pEVar5 + 0x14));
      piVar1 = *(int **)(pEVar5 + 4);
      if (*(int **)(pEVar5 + 4) == (int *)0x0) {
        pEVar6 = pEVar5 + 8;
        piVar4 = *(int **)pEVar6;
        if ((ExynosCameraFrameManager *)*piVar4 != pEVar5) {
          do {
            iVar3 = *(int *)pEVar6;
            pEVar6 = (ExynosCameraFrameManager *)(iVar3 + 8);
            piVar4 = *(int **)pEVar6;
          } while (*piVar4 != iVar3);
        }
      }
      else {
        do {
          piVar4 = piVar1;
          piVar1 = (int *)*piVar4;
        } while ((int *)*piVar4 != (int *)0x0);
      }
      std::
      __tree<std::__value_type<unsigned_int,android::sp<android::FrameWorker>>,std::__map_value_compare<unsigned_int,std::__value_type<unsigned_int,android::sp<android::FrameWorker>>,std::less<unsigned_int>,true>,std::allocator<std::__value_type<unsigned_int,android::sp<android::FrameWorker>>>>
      ::erase((__tree<std::__value_type<unsigned_int,android::sp<android::FrameWorker>>,std::__map_value_compare<unsigned_int,std::__value_type<unsigned_int,android::sp<android::FrameWorker>>,std::less<unsigned_int>,true>,std::allocator<std::__value_type<unsigned_int,android::sp<android::FrameWorker>>>>
               *)(this + 0x11c),pEVar5);
      sp<ExynosCameraThread<android::ExynosCameraMCPipe>>::operator=
                ((sp<ExynosCameraThread<android::ExynosCameraMCPipe>> *)&local_2c,
                 (ExynosCameraThread *)0x0);
      pEVar6 = (ExynosCameraFrameManager *)piVar4[1];
      if ((ExynosCameraFrameManager *)piVar4[1] == (ExynosCameraFrameManager *)0x0) {
        piVar1 = piVar4 + 2;
        pEVar5 = (ExynosCameraFrameManager *)*piVar1;
        if (*(int **)pEVar5 != piVar4) {
          do {
            iVar3 = *piVar1;
            piVar1 = (int *)(iVar3 + 8);
            pEVar5 = (ExynosCameraFrameManager *)*piVar1;
          } while (*(int *)pEVar5 != iVar3);
        }
      }
      else {
        do {
          pEVar5 = pEVar6;
          pEVar6 = *(ExynosCameraFrameManager **)pEVar5;
        } while (*(ExynosCameraFrameManager **)pEVar5 != (ExynosCameraFrameManager *)0x0);
      }
    } while (pEVar7 != pEVar5);
  }
  std::
  __tree<std::__value_type<unsigned_int,android::sp<android::FrameWorker>>,std::__map_value_compare<unsigned_int,std::__value_type<unsigned_int,android::sp<android::FrameWorker>>,std::less<unsigned_int>,true>,std::allocator<std::__value_type<unsigned_int,android::sp<android::FrameWorker>>>>
  ::destroy((__tree<std::__value_type<unsigned_int,android::sp<android::FrameWorker>>,std::__map_value_compare<unsigned_int,std::__value_type<unsigned_int,android::sp<android::FrameWorker>>,std::less<unsigned_int>,true>,std::allocator<std::__value_type<unsigned_int,android::sp<android::FrameWorker>>>>
             *)(this + 0x11c),*(__tree_node **)(this + 0x120));
  *(ExynosCameraFrameManager **)(this + 0x11c) = pEVar7;
  *(undefined4 *)(this + 0x120) = 0;
  *(undefined4 *)(this + 0x124) = 0;
  pthread_mutex_unlock((pthread_mutex_t *)(this + 0x13c));
  if (*(pthread_mutex_t **)(this + 0x114) == (pthread_mutex_t *)0x0) {
    __android_log_print(6,DAT_000507d0 + 0x50720,DAT_000507d4 + 0x50722,*(undefined4 *)(this + 4),
                        this + 8,DAT_000507cc + 0x50716,0x427);
  }
  else {
    pthread_mutex_lock(*(pthread_mutex_t **)(this + 0x114));
    pEVar5 = *(ExynosCameraFrameManager **)(this + 0x108);
    while (this + 0x10c != pEVar5) {
      this_00 = *(ExynosCameraFrame **)(pEVar5 + 0x14);
      pEVar7 = *(ExynosCameraFrameManager **)(pEVar5 + 4);
      if (*(ExynosCameraFrameManager **)(pEVar5 + 4) == (ExynosCameraFrameManager *)0x0) {
        pEVar7 = pEVar5 + 8;
        pEVar6 = *(ExynosCameraFrameManager **)pEVar7;
        if (*(ExynosCameraFrameManager **)pEVar6 != pEVar5) {
          do {
            iVar3 = *(int *)pEVar7;
            pEVar7 = (ExynosCameraFrameManager *)(iVar3 + 8);
            pEVar6 = *(ExynosCameraFrameManager **)pEVar7;
          } while (*(int *)pEVar6 != iVar3);
        }
      }
      else {
        do {
          pEVar6 = pEVar7;
          pEVar7 = *(ExynosCameraFrameManager **)pEVar6;
        } while (*(ExynosCameraFrameManager **)pEVar6 != (ExynosCameraFrameManager *)0x0);
      }
      std::
      __tree<std::__value_type<unsigned_int,android::ExynosCameraFrame*>,std::__map_value_compare<unsigned_int,std::__value_type<unsigned_int,android::ExynosCameraFrame*>,std::less<unsigned_int>,true>,std::allocator<std::__value_type<unsigned_int,android::ExynosCameraFrame*>>>
      ::erase((__tree<std::__value_type<unsigned_int,android::ExynosCameraFrame*>,std::__map_value_compare<unsigned_int,std::__value_type<unsigned_int,android::ExynosCameraFrame*>,std::less<unsigned_int>,true>,std::allocator<std::__value_type<unsigned_int,android::ExynosCameraFrame*>>>
               *)(this + 0x108));
      pEVar5 = pEVar6;
      if (this_00 != (ExynosCameraFrame *)0x0) {
        pvVar2 = (void *)ExynosCameraFrame::~ExynosCameraFrame(this_00);
        operator_delete(pvVar2);
      }
    }
    std::
    __tree<std::__value_type<unsigned_int,android::ExynosCameraFrame*>,std::__map_value_compare<unsigned_int,std::__value_type<unsigned_int,android::ExynosCameraFrame*>,std::less<unsigned_int>,true>,std::allocator<std::__value_type<unsigned_int,android::ExynosCameraFrame*>>>
    ::destroy((__tree<std::__value_type<unsigned_int,android::ExynosCameraFrame*>,std::__map_value_compare<unsigned_int,std::__value_type<unsigned_int,android::ExynosCameraFrame*>,std::less<unsigned_int>,true>,std::allocator<std::__value_type<unsigned_int,android::ExynosCameraFrame*>>>
               *)(this + 0x108),*(__tree_node **)(this + 0x10c));
    *(ExynosCameraFrameManager **)(this + 0x108) = this + 0x10c;
    *(undefined4 *)(this + 0x10c) = 0;
    *(undefined4 *)(this + 0x110) = 0;
    pthread_mutex_unlock(*(pthread_mutex_t **)(this + 0x114));
    __android_log_print(3,DAT_00050760 + 0x506b2,"[CAM_ID(%d)][%s]-DEBUG(%s[%d]): delete m_lock",
                        *(undefined4 *)(this + 4),this + 8,DAT_0005075c + 0x506ae,0x436);
    __mutex = *(pthread_mutex_t **)(this + 0x114);
    if (__mutex != (pthread_mutex_t *)0x0) {
      pthread_mutex_destroy(__mutex);
      operator_delete(__mutex);
    }
    *(undefined4 *)(this + 0x114) = 0;
    if (*(int *)(this + 0x118) != 0) {
      __android_log_print(3,DAT_00050798 + 0x506f2,"[CAM_ID(%d)][%s]-DEBUG(%s[%d]): delete m_keybox"
                          ,*(undefined4 *)(this + 4),this + 8,DAT_00050794 + 0x506ec,0x43b);
      sp<ExynosCameraThread<android::ExynosCameraMCPipe>>::operator=
                ((sp<ExynosCameraThread<android::ExynosCameraMCPipe>> *)(this + 0x118),
                 (ExynosCameraThread *)0x0);
    }
  }
  if (local_2c != (int *)0x0) {
    android::RefBase::decStrong((void *)((int)local_2c + *(int *)(*local_2c + -0xc)));
  }
  iVar3 = **(int **)(DAT_000507d8 + 0x50744) - local_28;
  if (iVar3 != 0) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(iVar3);
  }
  return;
}


