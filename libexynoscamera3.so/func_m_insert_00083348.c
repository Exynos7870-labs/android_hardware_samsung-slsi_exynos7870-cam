/* Function: m_insert   @   00083348 */
/* Signature: undefined __thiscall m_insert(ExynosCameraStreamManager * this, int param_1, ExynosCameraStream * param_2, map * param_3, Mutex * param_4) */

/* android::ExynosCameraStreamManager::m_insert(int, android::ExynosCameraStream*, std::map<int,
   android::ExynosCameraStream*, std::less<int>, std::allocator<std::pair<int const,
   android::ExynosCameraStream*> > >*, android::Mutex*) */

void __thiscall
android::ExynosCameraStreamManager::m_insert
          (ExynosCameraStreamManager *this,int param_1,ExynosCameraStream *param_2,map *param_3,
          Mutex *param_4)

{
  char cVar1;
  int iVar2;
  int iVar3;
  int iStack_30;
  char local_2c;
  int local_28;
  
  local_28 = **(int **)(DAT_0008342c + 0x8335c);
  pthread_mutex_lock((pthread_mutex_t *)param_4);
  std::
  __tree<std::__value_type<int,android::ExynosCameraStream*>,std::__map_value_compare<int,std::__value_type<int,android::ExynosCameraStream*>,std::less<int>,true>,std::allocator<std::__value_type<int,android::ExynosCameraStream*>>>
  ::__emplace_unique_key_args<int,std::pair<int,android::ExynosCameraStream*>>
            (&iStack_30,(pair_conflict *)param_3);
  if (local_2c == '\0') {
    iVar3 = DAT_00083430 + 0x8338e;
    iVar2 = DAT_00083434 + 0x83390;
    do {
      param_1 = param_1 + 7;
      std::
      __tree<std::__value_type<int,android::ExynosCameraStream*>,std::__map_value_compare<int,std::__value_type<int,android::ExynosCameraStream*>,std::less<int>,true>,std::allocator<std::__value_type<int,android::ExynosCameraStream*>>>
      ::__emplace_unique_key_args<int,std::pair<int,android::ExynosCameraStream*>>
                (&iStack_30,(pair_conflict *)param_3);
      cVar1 = local_2c;
      __android_log_print(5,iVar3,iVar2,"m_insert",0x234,param_1);
    } while (cVar1 == '\0');
  }
  __android_log_print(4,DAT_00083444 + 0x833ce,"INFO(%s[%d]):inserted stream and id is (%d)",
                      "m_insert",0x238,param_1);
  (**(code **)(*(int *)param_2 + 0x20))(param_2,param_1);
  iVar2 = m_increaseYuvStreamCount(this,param_1);
  if (iVar2 == 0) {
    pthread_mutex_unlock((pthread_mutex_t *)param_4);
  }
  else {
    __android_log_print(6,DAT_00083474 + 0x83406,DAT_00083478 + 0x833fe,"m_insert",0x23f,
                        *(undefined4 *)(this + 0x20),param_1);
  }
  iVar2 = **(int **)(DAT_0008347c + 0x83418) - local_28;
  if (iVar2 != 0) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(iVar2);
  }
  return;
}


