/* Function: m_getAllResultKeys   @   0007e874 */
/* Signature: undefined __thiscall m_getAllResultKeys(ExynosCamera3Request * this, list * param_1, map * param_2, Mutex * param_3) */

/* android::ExynosCamera3Request::m_getAllResultKeys(std::list<unsigned int, std::allocator<unsigned
   int> >*, std::map<unsigned int, android::sp<android::ExynosCameraRequestResult>,
   std::less<unsigned int>, std::allocator<std::pair<unsigned int const,
   android::sp<android::ExynosCameraRequestResult> > > >*, android::Mutex*) */

undefined4 __thiscall
android::ExynosCamera3Request::m_getAllResultKeys
          (ExynosCamera3Request *this,list *param_1,map *param_2,Mutex *param_3)

{
  undefined4 *puVar1;
  map *pmVar2;
  int iVar3;
  map *pmVar4;
  undefined4 *puVar5;
  map *pmVar6;
  
  pthread_mutex_lock((pthread_mutex_t *)param_3);
  if (param_2 + 4 != *(map **)param_2) {
    puVar5 = *(void **)param_1;
    pmVar6 = *(map **)param_2;
    do {
      puVar1 = operator_new(0xc);
      iVar3 = *(int *)(pmVar6 + 0x10);
      *puVar1 = puVar5;
      puVar1[1] = param_1;
      puVar1[2] = iVar3;
      *(undefined4 **)((int)puVar5 + 4) = puVar1;
      *(undefined4 **)param_1 = puVar1;
      *(int *)(param_1 + 8) = *(int *)(param_1 + 8) + 1;
      pmVar2 = *(map **)(pmVar6 + 4);
      if (*(map **)(pmVar6 + 4) == (map *)0x0) {
        pmVar2 = pmVar6 + 8;
        pmVar4 = *(map **)pmVar2;
        if (*(map **)pmVar4 != pmVar6) {
          do {
            iVar3 = *(int *)pmVar2;
            pmVar2 = (map *)(iVar3 + 8);
            pmVar4 = *(map **)pmVar2;
          } while (*(int *)pmVar4 != iVar3);
        }
      }
      else {
        do {
          pmVar4 = pmVar2;
          pmVar2 = *(map **)pmVar4;
        } while (*(map **)pmVar4 != (map *)0x0);
      }
      puVar5 = puVar1;
      pmVar6 = pmVar4;
    } while (param_2 + 4 != pmVar4);
  }
  pthread_mutex_unlock((pthread_mutex_t *)param_3);
  return 0;
}


