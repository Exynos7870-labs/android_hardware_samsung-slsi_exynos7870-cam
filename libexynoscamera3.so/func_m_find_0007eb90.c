/* Function: m_find   @   0007eb90 */
/* Signature: undefined __thiscall m_find(ExynosCamera3Request * this, int param_1, map * param_2, Mutex * param_3) */

/* android::ExynosCamera3Request::m_find(int, std::map<int, android::ExynosCamera3FrameFactory*,
   std::less<int>, std::allocator<std::pair<int const, android::ExynosCamera3FrameFactory*> > >*,
   android::Mutex*) */

bool __thiscall
android::ExynosCamera3Request::m_find
          (ExynosCamera3Request *this,int param_1,map *param_2,Mutex *param_3)

{
  map *pmVar1;
  map *pmVar2;
  map *pmVar3;
  map *pmVar4;
  map *pmVar5;
  
  pthread_mutex_lock((pthread_mutex_t *)param_3);
  pmVar1 = param_2 + 4;
  pmVar2 = *(map **)pmVar1;
  pmVar5 = pmVar1;
  pmVar4 = pmVar1;
  if (*(map **)pmVar1 != (map *)0x0) {
    do {
      while (pmVar3 = pmVar2, *(int *)(pmVar3 + 0x10) < param_1) {
        pmVar2 = *(map **)(pmVar3 + 4);
        if (*(map **)(pmVar3 + 4) == (map *)0x0) goto LAB_0007ebc2;
      }
      pmVar2 = *(map **)pmVar3;
      pmVar4 = pmVar3;
    } while (*(map **)pmVar3 != (map *)0x0);
LAB_0007ebc2:
    if ((pmVar4 != pmVar1) && (pmVar5 = pmVar4, param_1 < *(int *)(pmVar4 + 0x10))) {
      pmVar5 = pmVar1;
    }
  }
  pthread_mutex_unlock((pthread_mutex_t *)param_3);
  return pmVar5 != pmVar1;
}


