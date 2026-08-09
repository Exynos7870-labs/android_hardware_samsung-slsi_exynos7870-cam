/* Function: m_pop   @   0007ea90 */
/* Signature: undefined __thiscall m_pop(ExynosCamera3Request * this, int param_1, ExynosCamera3FrameFactory * * param_2, map * param_3, Mutex * param_4) */

/* android::ExynosCamera3Request::m_pop(int, android::ExynosCamera3FrameFactory**, std::map<int,
   android::ExynosCamera3FrameFactory*, std::less<int>, std::allocator<std::pair<int const,
   android::ExynosCamera3FrameFactory*> > >*, android::Mutex*) */

undefined4 __thiscall
android::ExynosCamera3Request::m_pop
          (ExynosCamera3Request *this,int param_1,ExynosCamera3FrameFactory **param_2,map *param_3,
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
        if (pmVar4 == (map *)0x0) goto LAB_0007eac6;
      }
      pmVar4 = pmVar3 + 4;
      pmVar3 = *(map **)pmVar4;
    } while (*(map **)pmVar4 != (map *)0x0);
LAB_0007eac6:
    if ((pmVar2 != pmVar1) && (*(int *)(pmVar2 + 0x10) <= param_1)) {
      *param_2 = *(ExynosCamera3FrameFactory **)(pmVar2 + 0x14);
      std::
      __tree<std::__value_type<int,android::ExynosCameraStream*>,std::__map_value_compare<int,std::__value_type<int,android::ExynosCameraStream*>,std::less<int>,true>,std::allocator<std::__value_type<int,android::ExynosCameraStream*>>>
      ::erase((__tree<std::__value_type<int,android::ExynosCameraStream*>,std::__map_value_compare<int,std::__value_type<int,android::ExynosCameraStream*>,std::less<int>,true>,std::allocator<std::__value_type<int,android::ExynosCameraStream*>>>
               *)param_3);
      uVar5 = 0;
      goto LAB_0007eafc;
    }
  }
  __android_log_print(6,DAT_0007eb08 + 0x7eade,DAT_0007eb0c + 0x7eae4,DAT_0007eb10 + 0x7eae6,0x405,
                      param_1);
  uVar5 = 0xffffffda;
LAB_0007eafc:
  pthread_mutex_unlock((pthread_mutex_t *)param_4);
  return uVar5;
}


