/* Function: m_get   @   0007eb14 */
/* Signature: undefined __thiscall m_get(ExynosCamera3Request * this, int param_1, ExynosCamera3FrameFactory * * param_2, map * param_3, Mutex * param_4) */

/* android::ExynosCamera3Request::m_get(int, android::ExynosCamera3FrameFactory**, std::map<int,
   android::ExynosCamera3FrameFactory*, std::less<int>, std::allocator<std::pair<int const,
   android::ExynosCamera3FrameFactory*> > >*, android::Mutex*) */

undefined4 __thiscall
android::ExynosCamera3Request::m_get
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
        if (pmVar4 == (map *)0x0) goto LAB_0007eb48;
      }
      pmVar4 = pmVar3 + 4;
      pmVar3 = *(map **)pmVar4;
    } while (*(map **)pmVar4 != (map *)0x0);
LAB_0007eb48:
    if ((pmVar2 != pmVar1) && (*(int *)(pmVar2 + 0x10) <= param_1)) {
      uVar5 = 0;
      *param_2 = *(ExynosCamera3FrameFactory **)(pmVar2 + 0x14);
      goto LAB_0007eb78;
    }
  }
  __android_log_print(6,DAT_0007eb84 + 0x7eb60,DAT_0007eb88 + 0x7eb66,DAT_0007eb8c + 0x7eb68,0x41b,
                      param_1);
  uVar5 = 0xffffffda;
LAB_0007eb78:
  pthread_mutex_unlock((pthread_mutex_t *)param_4);
  return uVar5;
}


