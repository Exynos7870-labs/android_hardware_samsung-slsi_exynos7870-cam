/* Function: m_push   @   0007ea0c */
/* Signature: undefined __thiscall m_push(ExynosCamera3Request * this, int param_1, ExynosCamera3FrameFactory * param_2, map * param_3, Mutex * param_4) */

/* android::ExynosCamera3Request::m_push(int, android::ExynosCamera3FrameFactory*, std::map<int,
   android::ExynosCamera3FrameFactory*, std::less<int>, std::allocator<std::pair<int const,
   android::ExynosCamera3FrameFactory*> > >*, android::Mutex*) */

void __thiscall
android::ExynosCamera3Request::m_push
          (ExynosCamera3Request *this,int param_1,ExynosCamera3FrameFactory *param_2,map *param_3,
          Mutex *param_4)

{
  int iVar1;
  pair_conflict apStack_20 [4];
  char local_1c;
  int local_18;
  
  local_18 = **(int **)(DAT_0007ea7c + 0x7ea1c);
  pthread_mutex_lock((pthread_mutex_t *)param_4);
  iVar1 = param_1;
  std::
  __tree<std::__value_type<int,android::ExynosCamera3FrameFactory*>,std::__map_value_compare<int,std::__value_type<int,android::ExynosCamera3FrameFactory*>,std::less<int>,true>,std::allocator<std::__value_type<int,android::ExynosCamera3FrameFactory*>>>
  ::__emplace_unique_impl<std::pair<unsigned_int,android::ExynosCamera3FrameFactory*>>(apStack_20);
  if (local_1c == '\0') {
    __android_log_print(6,DAT_0007ea80 + 0x7ea4e,DAT_0007ea84 + 0x7ea54,DAT_0007ea88 + 0x7ea56,0x3ef
                        ,param_1,iVar1,param_2);
  }
  pthread_mutex_unlock((pthread_mutex_t *)param_4);
  iVar1 = **(int **)(DAT_0007ea8c + 0x7ea6c) - local_18;
  if (iVar1 == 0) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(iVar1);
}


