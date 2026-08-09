/* Function: m_push   @   000807fc */
/* Signature: undefined __thiscall m_push(ExynosCameraRequestManager * this, ExynosCameraRequest * param_1, map * param_2, Mutex * param_3) */

/* android::ExynosCameraRequestManager::m_push(android::ExynosCameraRequest*, std::map<unsigned int,
   android::ExynosCameraRequest*, std::less<unsigned int>, std::allocator<std::pair<unsigned int
   const, android::ExynosCameraRequest*> > >*, android::Mutex*) */

void __thiscall
android::ExynosCameraRequestManager::m_push
          (ExynosCameraRequestManager *this,ExynosCameraRequest *param_1,map *param_2,Mutex *param_3
          )

{
  undefined4 uVar1;
  ExynosCameraRequestManager *this_00;
  int iVar2;
  undefined4 uVar3;
  uint uStack_24;
  char local_20;
  int local_1c;
  
  local_1c = **(int **)(DAT_00080898 + 0x8080e);
  pthread_mutex_lock((pthread_mutex_t *)param_3);
  (**(code **)(*(int *)param_1 + 8))(param_1);
  std::
  __tree<std::__value_type<unsigned_int,android::ExynosCameraFrame*>,std::__map_value_compare<unsigned_int,std::__value_type<unsigned_int,android::ExynosCameraFrame*>,std::less<unsigned_int>,true>,std::allocator<std::__value_type<unsigned_int,android::ExynosCameraFrame*>>>
  ::__emplace_unique_key_args<unsigned_int,std::pair<unsigned_int,android::ExynosCameraFrame*>>
            (&uStack_24,(pair_conflict *)param_2);
  if (local_20 == '\0') {
    uVar3 = *(undefined4 *)(this + 0x148);
    uVar1 = (**(code **)(*(int *)param_1 + 0x10))(param_1);
    __android_log_print(6,DAT_000808a0 + 0x80864,DAT_000808a4 + 0x80866,uVar3,this + 4,
                        DAT_0008089c + 0x8085c,0x6b2,uVar1);
  }
  this_00 = (ExynosCameraRequestManager *)pthread_mutex_unlock((pthread_mutex_t *)param_3);
  m_printAllRequestInfo(this_00,param_2,param_3);
  iVar2 = **(int **)(DAT_000808a8 + 0x80884) - local_1c;
  if (iVar2 == 0) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(iVar2);
}


