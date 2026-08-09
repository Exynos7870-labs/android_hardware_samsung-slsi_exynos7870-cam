/* Function: m_increasePipelineDepth   @   0008109c */
/* Signature: undefined __thiscall m_increasePipelineDepth(ExynosCameraRequestManager * this, map * param_1, Mutex * param_2) */

/* android::ExynosCameraRequestManager::m_increasePipelineDepth(std::map<unsigned int,
   android::ExynosCameraRequest*, std::less<unsigned int>, std::allocator<std::pair<unsigned int
   const, android::ExynosCameraRequest*> > >*, android::Mutex*) */

undefined4 __thiscall
android::ExynosCameraRequestManager::m_increasePipelineDepth
          (ExynosCameraRequestManager *this,map *param_1,Mutex *param_2)

{
  map *pmVar1;
  int iVar2;
  map *pmVar3;
  bool bVar4;
  
  pthread_mutex_lock((pthread_mutex_t *)param_2);
  if (*(int *)(param_1 + 8) != 0) {
    pmVar3 = *(map **)param_1;
    while (param_1 + 4 != pmVar3) {
      (**(code **)(**(int **)(pmVar3 + 0x14) + 0xe0))();
      pmVar1 = *(map **)(pmVar3 + 4);
      if (*(map **)(pmVar3 + 4) == (map *)0x0) {
        pmVar1 = pmVar3 + 8;
        bVar4 = *(map **)*(map **)pmVar1 != pmVar3;
        pmVar3 = *(map **)pmVar1;
        if (bVar4) {
          do {
            iVar2 = *(int *)pmVar1;
            pmVar1 = (map *)(iVar2 + 8);
            pmVar3 = *(map **)pmVar1;
          } while (*(int *)pmVar3 != iVar2);
        }
      }
      else {
        do {
          pmVar3 = pmVar1;
          pmVar1 = *(map **)pmVar3;
        } while (*(map **)pmVar3 != (map *)0x0);
      }
    }
  }
  pthread_mutex_unlock((pthread_mutex_t *)param_2);
  return 0;
}


