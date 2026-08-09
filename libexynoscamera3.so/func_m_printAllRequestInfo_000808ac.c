/* Function: m_printAllRequestInfo   @   000808ac */
/* Signature: undefined __thiscall m_printAllRequestInfo(ExynosCameraRequestManager * this, map * param_1, Mutex * param_2) */

/* android::ExynosCameraRequestManager::m_printAllRequestInfo(std::map<unsigned int,
   android::ExynosCameraRequest*, std::less<unsigned int>, std::allocator<std::pair<unsigned int
   const, android::ExynosCameraRequest*> > >*, android::Mutex*) */

void __thiscall
android::ExynosCameraRequestManager::m_printAllRequestInfo
          (ExynosCameraRequestManager *this,map *param_1,Mutex *param_2)

{
  map *pmVar1;
  int iVar2;
  map *pmVar3;
  bool bVar4;
  
  pthread_mutex_lock((pthread_mutex_t *)param_2);
  pmVar3 = *(map **)param_1;
  while (param_1 + 4 != pmVar3) {
    (**(code **)(**(int **)(pmVar3 + 0x14) + 0x18))();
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
                    /* WARNING: Could not recover jumptable at 0x000b63b8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)(DAT_000b63bc + 0xb63c0))(param_2);
  return;
}


