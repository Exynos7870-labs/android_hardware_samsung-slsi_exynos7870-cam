/* Function: m_popFactory   @   00080308 */
/* Signature: undefined __thiscall m_popFactory(ExynosCameraRequestManager * this, int param_1, ExynosCamera3FrameFactory * * param_2, map * param_3, Mutex * param_4) */

/* android::ExynosCameraRequestManager::m_popFactory(int, android::ExynosCamera3FrameFactory**,
   std::map<int, android::ExynosCamera3FrameFactory*, std::less<int>, std::allocator<std::pair<int
   const, android::ExynosCamera3FrameFactory*> > >*, android::Mutex*) */

undefined4 __thiscall
android::ExynosCameraRequestManager::m_popFactory
          (ExynosCameraRequestManager *this,int param_1,ExynosCamera3FrameFactory **param_2,
          map *param_3,Mutex *param_4)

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
        if (pmVar4 == (map *)0x0) goto LAB_00080344;
      }
      pmVar4 = pmVar3 + 4;
      pmVar3 = *(map **)pmVar4;
    } while (*(map **)pmVar4 != (map *)0x0);
LAB_00080344:
    if ((pmVar2 != pmVar1) && (*(int *)(pmVar2 + 0x10) <= param_1)) {
      *param_2 = *(ExynosCamera3FrameFactory **)(pmVar2 + 0x14);
      std::
      __tree<std::__value_type<int,android::ExynosCameraStream*>,std::__map_value_compare<int,std::__value_type<int,android::ExynosCameraStream*>,std::less<int>,true>,std::allocator<std::__value_type<int,android::ExynosCameraStream*>>>
      ::erase((__tree<std::__value_type<int,android::ExynosCameraStream*>,std::__map_value_compare<int,std::__value_type<int,android::ExynosCameraStream*>,std::less<int>,true>,std::allocator<std::__value_type<int,android::ExynosCameraStream*>>>
               *)param_3);
      uVar5 = 0;
      goto LAB_00080382;
    }
  }
  __android_log_print(6,DAT_000803a0 + 0x8036a,DAT_000803a4 + 0x8036c,*(undefined4 *)(this + 0x148),
                      this + 4,"m_popFactory",0x734,param_1);
  uVar5 = 0xffffffda;
LAB_00080382:
  pthread_mutex_unlock((pthread_mutex_t *)param_4);
  return uVar5;
}


