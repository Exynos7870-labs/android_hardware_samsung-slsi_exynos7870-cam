/* Function: m_popAndEraseResultsByType   @   0007f6e4 */
/* Signature: undefined __thiscall m_popAndEraseResultsByType(ExynosCamera3Request * this, TYPE param_1, map * param_2, list * param_3, Mutex * param_4) */

/* android::ExynosCamera3Request::m_popAndEraseResultsByType(android::EXYNOS_REQUEST_RESULT::TYPE,
   std::map<unsigned int, android::sp<android::ExynosCameraRequestResult>, std::less<unsigned int>,
   std::allocator<std::pair<unsigned int const, android::sp<android::ExynosCameraRequestResult> > >
   >*, std::list<android::sp<android::ExynosCameraRequestResult>,
   std::allocator<android::sp<android::ExynosCameraRequestResult> > >*, android::Mutex*) */

void __thiscall
android::ExynosCamera3Request::m_popAndEraseResultsByType
          (undefined4 param_1,int param_2,
          __tree<std::__value_type<unsigned_int,android::sp<android::FrameWorker>>,std::__map_value_compare<unsigned_int,std::__value_type<unsigned_int,android::sp<android::FrameWorker>>,std::less<unsigned_int>,true>,std::allocator<std::__value_type<unsigned_int,android::sp<android::FrameWorker>>>>
          *param_3,list<android::sp<android::ExynosCameraRequestResult>,std::allocator<android::sp<android::ExynosCameraRequestResult>>>
                   *param_4,pthread_mutex_t *param_5)

{
  int iVar1;
  __tree<std::__value_type<unsigned_int,android::sp<android::FrameWorker>>,std::__map_value_compare<unsigned_int,std::__value_type<unsigned_int,android::sp<android::FrameWorker>>,std::less<unsigned_int>,true>,std::allocator<std::__value_type<unsigned_int,android::sp<android::FrameWorker>>>>
  *p_Var2;
  __tree<std::__value_type<unsigned_int,android::sp<android::FrameWorker>>,std::__map_value_compare<unsigned_int,std::__value_type<unsigned_int,android::sp<android::FrameWorker>>,std::less<unsigned_int>,true>,std::allocator<std::__value_type<unsigned_int,android::sp<android::FrameWorker>>>>
  *p_Var3;
  __tree<std::__value_type<unsigned_int,android::sp<android::FrameWorker>>,std::__map_value_compare<unsigned_int,std::__value_type<unsigned_int,android::sp<android::FrameWorker>>,std::less<unsigned_int>,true>,std::allocator<std::__value_type<unsigned_int,android::sp<android::FrameWorker>>>>
  *p_Var4;
  int *local_2c;
  int local_28;
  
  local_28 = **(int **)(DAT_0007f7d4 + 0x7f6f8);
  local_2c = (int *)0x0;
  pthread_mutex_lock(param_5);
  if (*(int *)(param_3 + 8) != 0) {
    if (param_3 + 4 !=
        *(__tree<std::__value_type<unsigned_int,android::sp<android::FrameWorker>>,std::__map_value_compare<unsigned_int,std::__value_type<unsigned_int,android::sp<android::FrameWorker>>,std::less<unsigned_int>,true>,std::allocator<std::__value_type<unsigned_int,android::sp<android::FrameWorker>>>>
          **)param_3) {
      p_Var3 = *(__tree<std::__value_type<unsigned_int,android::sp<android::FrameWorker>>,std::__map_value_compare<unsigned_int,std::__value_type<unsigned_int,android::sp<android::FrameWorker>>,std::less<unsigned_int>,true>,std::allocator<std::__value_type<unsigned_int,android::sp<android::FrameWorker>>>>
                 **)param_3;
      do {
        sp<android::FrameWorker>::operator=
                  ((sp<android::FrameWorker> *)&local_2c,(sp *)(p_Var3 + 0x14));
        iVar1 = (**(code **)(*local_2c + 0x10))();
        if (iVar1 == param_2) {
          std::
          list<android::sp<android::ExynosCameraRequestResult>,std::allocator<android::sp<android::ExynosCameraRequestResult>>>
          ::push_back(param_4,(sp *)&local_2c);
          p_Var2 = *(__tree<std::__value_type<unsigned_int,android::sp<android::FrameWorker>>,std::__map_value_compare<unsigned_int,std::__value_type<unsigned_int,android::sp<android::FrameWorker>>,std::less<unsigned_int>,true>,std::allocator<std::__value_type<unsigned_int,android::sp<android::FrameWorker>>>>
                     **)(p_Var3 + 4);
          if (*(__tree<std::__value_type<unsigned_int,android::sp<android::FrameWorker>>,std::__map_value_compare<unsigned_int,std::__value_type<unsigned_int,android::sp<android::FrameWorker>>,std::less<unsigned_int>,true>,std::allocator<std::__value_type<unsigned_int,android::sp<android::FrameWorker>>>>
                **)(p_Var3 + 4) ==
              (__tree<std::__value_type<unsigned_int,android::sp<android::FrameWorker>>,std::__map_value_compare<unsigned_int,std::__value_type<unsigned_int,android::sp<android::FrameWorker>>,std::less<unsigned_int>,true>,std::allocator<std::__value_type<unsigned_int,android::sp<android::FrameWorker>>>>
               *)0x0) {
            p_Var2 = p_Var3 + 8;
            p_Var4 = *(__tree<std::__value_type<unsigned_int,android::sp<android::FrameWorker>>,std::__map_value_compare<unsigned_int,std::__value_type<unsigned_int,android::sp<android::FrameWorker>>,std::less<unsigned_int>,true>,std::allocator<std::__value_type<unsigned_int,android::sp<android::FrameWorker>>>>
                       **)p_Var2;
            if (*(__tree<std::__value_type<unsigned_int,android::sp<android::FrameWorker>>,std::__map_value_compare<unsigned_int,std::__value_type<unsigned_int,android::sp<android::FrameWorker>>,std::less<unsigned_int>,true>,std::allocator<std::__value_type<unsigned_int,android::sp<android::FrameWorker>>>>
                  **)p_Var4 != p_Var3) {
              do {
                iVar1 = *(int *)p_Var2;
                p_Var2 = (__tree<std::__value_type<unsigned_int,android::sp<android::FrameWorker>>,std::__map_value_compare<unsigned_int,std::__value_type<unsigned_int,android::sp<android::FrameWorker>>,std::less<unsigned_int>,true>,std::allocator<std::__value_type<unsigned_int,android::sp<android::FrameWorker>>>>
                          *)(iVar1 + 8);
                p_Var4 = *(__tree<std::__value_type<unsigned_int,android::sp<android::FrameWorker>>,std::__map_value_compare<unsigned_int,std::__value_type<unsigned_int,android::sp<android::FrameWorker>>,std::less<unsigned_int>,true>,std::allocator<std::__value_type<unsigned_int,android::sp<android::FrameWorker>>>>
                           **)p_Var2;
              } while (*(int *)p_Var4 != iVar1);
            }
          }
          else {
            do {
              p_Var4 = p_Var2;
              p_Var2 = *(__tree<std::__value_type<unsigned_int,android::sp<android::FrameWorker>>,std::__map_value_compare<unsigned_int,std::__value_type<unsigned_int,android::sp<android::FrameWorker>>,std::less<unsigned_int>,true>,std::allocator<std::__value_type<unsigned_int,android::sp<android::FrameWorker>>>>
                         **)p_Var4;
            } while (*(__tree<std::__value_type<unsigned_int,android::sp<android::FrameWorker>>,std::__map_value_compare<unsigned_int,std::__value_type<unsigned_int,android::sp<android::FrameWorker>>,std::less<unsigned_int>,true>,std::allocator<std::__value_type<unsigned_int,android::sp<android::FrameWorker>>>>
                       **)p_Var4 !=
                     (__tree<std::__value_type<unsigned_int,android::sp<android::FrameWorker>>,std::__map_value_compare<unsigned_int,std::__value_type<unsigned_int,android::sp<android::FrameWorker>>,std::less<unsigned_int>,true>,std::allocator<std::__value_type<unsigned_int,android::sp<android::FrameWorker>>>>
                      *)0x0);
          }
          std::
          __tree<std::__value_type<unsigned_int,android::sp<android::FrameWorker>>,std::__map_value_compare<unsigned_int,std::__value_type<unsigned_int,android::sp<android::FrameWorker>>,std::less<unsigned_int>,true>,std::allocator<std::__value_type<unsigned_int,android::sp<android::FrameWorker>>>>
          ::erase(param_3,p_Var3);
        }
        else {
          p_Var2 = *(__tree<std::__value_type<unsigned_int,android::sp<android::FrameWorker>>,std::__map_value_compare<unsigned_int,std::__value_type<unsigned_int,android::sp<android::FrameWorker>>,std::less<unsigned_int>,true>,std::allocator<std::__value_type<unsigned_int,android::sp<android::FrameWorker>>>>
                     **)(p_Var3 + 4);
          if (*(__tree<std::__value_type<unsigned_int,android::sp<android::FrameWorker>>,std::__map_value_compare<unsigned_int,std::__value_type<unsigned_int,android::sp<android::FrameWorker>>,std::less<unsigned_int>,true>,std::allocator<std::__value_type<unsigned_int,android::sp<android::FrameWorker>>>>
                **)(p_Var3 + 4) ==
              (__tree<std::__value_type<unsigned_int,android::sp<android::FrameWorker>>,std::__map_value_compare<unsigned_int,std::__value_type<unsigned_int,android::sp<android::FrameWorker>>,std::less<unsigned_int>,true>,std::allocator<std::__value_type<unsigned_int,android::sp<android::FrameWorker>>>>
               *)0x0) {
            p_Var2 = p_Var3 + 8;
            p_Var4 = *(__tree<std::__value_type<unsigned_int,android::sp<android::FrameWorker>>,std::__map_value_compare<unsigned_int,std::__value_type<unsigned_int,android::sp<android::FrameWorker>>,std::less<unsigned_int>,true>,std::allocator<std::__value_type<unsigned_int,android::sp<android::FrameWorker>>>>
                       **)p_Var2;
            if (*(__tree<std::__value_type<unsigned_int,android::sp<android::FrameWorker>>,std::__map_value_compare<unsigned_int,std::__value_type<unsigned_int,android::sp<android::FrameWorker>>,std::less<unsigned_int>,true>,std::allocator<std::__value_type<unsigned_int,android::sp<android::FrameWorker>>>>
                  **)p_Var4 != p_Var3) {
              do {
                iVar1 = *(int *)p_Var2;
                p_Var2 = (__tree<std::__value_type<unsigned_int,android::sp<android::FrameWorker>>,std::__map_value_compare<unsigned_int,std::__value_type<unsigned_int,android::sp<android::FrameWorker>>,std::less<unsigned_int>,true>,std::allocator<std::__value_type<unsigned_int,android::sp<android::FrameWorker>>>>
                          *)(iVar1 + 8);
                p_Var4 = *(__tree<std::__value_type<unsigned_int,android::sp<android::FrameWorker>>,std::__map_value_compare<unsigned_int,std::__value_type<unsigned_int,android::sp<android::FrameWorker>>,std::less<unsigned_int>,true>,std::allocator<std::__value_type<unsigned_int,android::sp<android::FrameWorker>>>>
                           **)p_Var2;
              } while (*(int *)p_Var4 != iVar1);
            }
          }
          else {
            do {
              p_Var4 = p_Var2;
              p_Var2 = *(__tree<std::__value_type<unsigned_int,android::sp<android::FrameWorker>>,std::__map_value_compare<unsigned_int,std::__value_type<unsigned_int,android::sp<android::FrameWorker>>,std::less<unsigned_int>,true>,std::allocator<std::__value_type<unsigned_int,android::sp<android::FrameWorker>>>>
                         **)p_Var4;
            } while (*(__tree<std::__value_type<unsigned_int,android::sp<android::FrameWorker>>,std::__map_value_compare<unsigned_int,std::__value_type<unsigned_int,android::sp<android::FrameWorker>>,std::less<unsigned_int>,true>,std::allocator<std::__value_type<unsigned_int,android::sp<android::FrameWorker>>>>
                       **)p_Var4 !=
                     (__tree<std::__value_type<unsigned_int,android::sp<android::FrameWorker>>,std::__map_value_compare<unsigned_int,std::__value_type<unsigned_int,android::sp<android::FrameWorker>>,std::less<unsigned_int>,true>,std::allocator<std::__value_type<unsigned_int,android::sp<android::FrameWorker>>>>
                      *)0x0);
          }
        }
        p_Var3 = p_Var4;
      } while (param_3 + 4 != p_Var4);
    }
  }
  pthread_mutex_unlock(param_5);
  if (local_2c != (int *)0x0) {
    android::RefBase::decStrong((void *)((int)local_2c + *(int *)(*local_2c + -0xc)));
  }
  iVar1 = **(int **)(DAT_0007f7d8 + 0x7f7c2) - local_28;
  if (iVar1 == 0) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(iVar1);
}


