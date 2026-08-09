/* Function: m_delete   @   00083610 */
/* Signature: undefined __thiscall m_delete(ExynosCameraStreamManager * this, int param_1, map * param_2, Mutex * param_3) */

/* android::ExynosCameraStreamManager::m_delete(int, std::map<int, android::ExynosCameraStream*,
   std::less<int>, std::allocator<std::pair<int const, android::ExynosCameraStream*> > >*,
   android::Mutex*) */

undefined4 __thiscall
android::ExynosCameraStreamManager::m_delete
          (ExynosCameraStreamManager *this,int param_1,map *param_2,Mutex *param_3)

{
  map *pmVar1;
  ExynosCameraStreamManager *this_00;
  map *pmVar2;
  map *pmVar3;
  map *pmVar4;
  undefined4 uVar5;
  ExynosCameraStream *pEVar6;
  
  pthread_mutex_lock((pthread_mutex_t *)param_3);
  pmVar1 = param_2 + 4;
  pmVar3 = *(map **)pmVar1;
  pmVar2 = pmVar1;
  if (pmVar3 != (map *)0x0) {
    do {
      while (param_1 <= *(int *)(pmVar3 + 0x10)) {
        pmVar4 = *(map **)pmVar3;
        pmVar2 = pmVar3;
        pmVar3 = pmVar4;
        if (pmVar4 == (map *)0x0) goto LAB_00083644;
      }
      pmVar4 = pmVar3 + 4;
      pmVar3 = *(map **)pmVar4;
    } while (*(map **)pmVar4 != (map *)0x0);
LAB_00083644:
    if ((pmVar2 != pmVar1) && (*(int *)(pmVar2 + 0x10) <= param_1)) {
      pEVar6 = *(ExynosCameraStream **)(pmVar2 + 0x14);
      this_00 = (ExynosCameraStreamManager *)
                std::
                __tree<std::__value_type<int,android::ExynosCameraStream*>,std::__map_value_compare<int,std::__value_type<int,android::ExynosCameraStream*>,std::less<int>,true>,std::allocator<std::__value_type<int,android::ExynosCameraStream*>>>
                ::erase((__tree<std::__value_type<int,android::ExynosCameraStream*>,std::__map_value_compare<int,std::__value_type<int,android::ExynosCameraStream*>,std::less<int>,true>,std::allocator<std::__value_type<int,android::ExynosCameraStream*>>>
                         *)param_2);
      m_delete(this_00,pEVar6);
      uVar5 = 0;
      goto LAB_0008367e;
    }
  }
  __android_log_print(6,DAT_0008368c + 0x8365c,DAT_00083690 + 0x83662,DAT_00083694 + 0x83664,0x294,
                      param_1);
  uVar5 = 0xffffffea;
LAB_0008367e:
  pthread_mutex_unlock((pthread_mutex_t *)param_3);
  return uVar5;
}


