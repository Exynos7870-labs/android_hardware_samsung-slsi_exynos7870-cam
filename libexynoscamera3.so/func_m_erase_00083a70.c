/* Function: m_erase   @   00083a70 */
/* Signature: undefined __thiscall m_erase(ExynosCameraStreamManager * this, int param_1, ExynosCameraStream * * param_2, map * param_3, Mutex * param_4) */

/* android::ExynosCameraStreamManager::m_erase(int, android::ExynosCameraStream**, std::map<int,
   android::ExynosCameraStream*, std::less<int>, std::allocator<std::pair<int const,
   android::ExynosCameraStream*> > >*, android::Mutex*) */

undefined4 __thiscall
android::ExynosCameraStreamManager::m_erase
          (ExynosCameraStreamManager *this,int param_1,ExynosCameraStream **param_2,map *param_3,
          Mutex *param_4)

{
  map *pmVar1;
  map *pmVar2;
  map *pmVar3;
  map *pmVar4;
  undefined4 uVar5;
  
  pthread_mutex_lock((pthread_mutex_t *)param_4);
  pmVar1 = param_3 + 4;
  pmVar3 = *(map **)pmVar1;
  pmVar2 = pmVar1;
  if (pmVar3 != (map *)0x0) {
    do {
      while (param_1 <= *(int *)(pmVar3 + 0x10)) {
        pmVar4 = *(map **)pmVar3;
        pmVar2 = pmVar3;
        pmVar3 = pmVar4;
        if (pmVar4 == (map *)0x0) goto LAB_00083aa6;
      }
      pmVar4 = pmVar3 + 4;
      pmVar3 = *(map **)pmVar4;
    } while (*(map **)pmVar4 != (map *)0x0);
LAB_00083aa6:
    if ((pmVar2 != pmVar1) && (*(int *)(pmVar2 + 0x10) <= param_1)) {
      *param_2 = *(ExynosCameraStream **)(pmVar2 + 0x14);
      std::
      __tree<std::__value_type<int,android::ExynosCameraStream*>,std::__map_value_compare<int,std::__value_type<int,android::ExynosCameraStream*>,std::less<int>,true>,std::allocator<std::__value_type<int,android::ExynosCameraStream*>>>
      ::erase((__tree<std::__value_type<int,android::ExynosCameraStream*>,std::__map_value_compare<int,std::__value_type<int,android::ExynosCameraStream*>,std::less<int>,true>,std::allocator<std::__value_type<int,android::ExynosCameraStream*>>>
               *)param_3);
      uVar5 = 0;
      goto LAB_00083ade;
    }
  }
  __android_log_print(6,DAT_00083aec + 0x83ac2,DAT_00083af0 + 0x83ac4,"m_erase",0x253,param_1);
  *param_2 = (ExynosCameraStream *)0x0;
  uVar5 = 0xffffffea;
LAB_00083ade:
  pthread_mutex_unlock((pthread_mutex_t *)param_4);
  return uVar5;
}


