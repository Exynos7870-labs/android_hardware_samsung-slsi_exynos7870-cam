/* Function: m_get   @   00083738 */
/* Signature: undefined __thiscall m_get(ExynosCameraStreamManager * this, int param_1, ExynosCameraStream * * param_2, map * param_3, Mutex * param_4) */

/* android::ExynosCameraStreamManager::m_get(int, android::ExynosCameraStream**, std::map<int,
   android::ExynosCameraStream*, std::less<int>, std::allocator<std::pair<int const,
   android::ExynosCameraStream*> > >*, android::Mutex*) */

undefined4 __thiscall
android::ExynosCameraStreamManager::m_get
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
        if (pmVar4 == (map *)0x0) goto LAB_0008376c;
      }
      pmVar4 = pmVar3 + 4;
      pmVar3 = *(map **)pmVar4;
    } while (*(map **)pmVar4 != (map *)0x0);
LAB_0008376c:
    if ((pmVar2 != pmVar1) && (*(int *)(pmVar2 + 0x10) <= param_1)) {
      uVar5 = 0;
      *param_2 = *(ExynosCameraStream **)(pmVar2 + 0x14);
      goto LAB_0008379a;
    }
  }
  __android_log_print(6,DAT_000837a8 + 0x83788,DAT_000837ac + 0x8378a,"m_get",0x27e,param_1);
  uVar5 = 0xffffffea;
LAB_0008379a:
  pthread_mutex_unlock((pthread_mutex_t *)param_4);
  return uVar5;
}


