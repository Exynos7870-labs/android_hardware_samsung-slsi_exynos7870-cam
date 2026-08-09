/* Function: m_pushFactory   @   000801a8 */
/* Signature: undefined __thiscall m_pushFactory(ExynosCameraRequestManager * this, int param_1, ExynosCamera3FrameFactory * param_2, map * param_3, Mutex * param_4) */

/* android::ExynosCameraRequestManager::m_pushFactory(int, android::ExynosCamera3FrameFactory*,
   std::map<int, android::ExynosCamera3FrameFactory*, std::less<int>, std::allocator<std::pair<int
   const, android::ExynosCamera3FrameFactory*> > >*, android::Mutex*) */

void __thiscall
android::ExynosCameraRequestManager::m_pushFactory
          (ExynosCameraRequestManager *this,int param_1,ExynosCamera3FrameFactory *param_2,
          map *param_3,Mutex *param_4)

{
  int iVar1;
  pair_conflict apStack_24 [4];
  char local_20;
  int local_1c;
  
  local_1c = **(int **)(DAT_00080228 + 0x801bc);
  pthread_mutex_lock((pthread_mutex_t *)param_4);
  std::
  __tree<std::__value_type<int,android::ExynosCamera3FrameFactory*>,std::__map_value_compare<int,std::__value_type<int,android::ExynosCamera3FrameFactory*>,std::less<int>,true>,std::allocator<std::__value_type<int,android::ExynosCamera3FrameFactory*>>>
  ::__emplace_unique_impl<std::pair<unsigned_int,android::ExynosCamera3FrameFactory*>>(apStack_24);
  if (local_20 == '\0') {
    __android_log_print(6,DAT_0008023c + 0x801fe,DAT_00080240 + 0x80200,
                        *(undefined4 *)(this + 0x148),this + 4,"m_pushFactory",0x71e,param_1);
  }
  pthread_mutex_unlock((pthread_mutex_t *)param_4);
  iVar1 = **(int **)(DAT_00080244 + 0x80216) - local_1c;
  if (iVar1 == 0) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(iVar1);
}


