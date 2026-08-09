/* Function: m_pop   @   00080900 */
/* Signature: undefined __thiscall m_pop(ExynosCameraRequestManager * this, uint param_1, ExynosCameraRequest * * param_2, map * param_3, Mutex * param_4) */

/* android::ExynosCameraRequestManager::m_pop(unsigned int, android::ExynosCameraRequest**,
   std::map<unsigned int, android::ExynosCameraRequest*, std::less<unsigned int>,
   std::allocator<std::pair<unsigned int const, android::ExynosCameraRequest*> > >*,
   android::Mutex*) */

undefined4 __thiscall
android::ExynosCameraRequestManager::m_pop
          (ExynosCameraRequestManager *this,uint param_1,ExynosCameraRequest **param_2,map *param_3,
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
      while (param_1 <= *(uint *)(pmVar3 + 0x10)) {
        pmVar4 = *(map **)pmVar3;
        pmVar2 = pmVar3;
        pmVar3 = pmVar4;
        if (pmVar4 == (map *)0x0) goto LAB_0008093c;
      }
      pmVar4 = pmVar3 + 4;
      pmVar3 = *(map **)pmVar4;
    } while (*(map **)pmVar4 != (map *)0x0);
LAB_0008093c:
    if ((pmVar2 != pmVar1) && (*(uint *)(pmVar2 + 0x10) <= param_1)) {
      *param_2 = *(ExynosCameraRequest **)(pmVar2 + 0x14);
      std::
      __tree<std::__value_type<int,android::ExynosCameraStream*>,std::__map_value_compare<int,std::__value_type<int,android::ExynosCameraStream*>,std::less<int>,true>,std::allocator<std::__value_type<int,android::ExynosCameraStream*>>>
      ::erase((__tree<std::__value_type<int,android::ExynosCameraStream*>,std::__map_value_compare<int,std::__value_type<int,android::ExynosCameraStream*>,std::less<int>,true>,std::allocator<std::__value_type<int,android::ExynosCameraStream*>>>
               *)param_3);
      uVar5 = 0;
      goto LAB_0008097c;
    }
  }
  __android_log_print(6,DAT_00080990 + 0x80964,DAT_00080994 + 0x80966,*(undefined4 *)(this + 0x148),
                      this + 4,DAT_0008098c + 0x8095c,0x6ca,param_1);
  uVar5 = 0xffffffda;
LAB_0008097c:
  pthread_mutex_unlock((pthread_mutex_t *)param_4);
  return uVar5;
}


