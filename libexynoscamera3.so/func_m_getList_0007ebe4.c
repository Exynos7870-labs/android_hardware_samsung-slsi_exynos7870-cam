/* Function: m_getList   @   0007ebe4 */
/* Signature: undefined __thiscall m_getList(ExynosCamera3Request * this, list * param_1, map * param_2, Mutex * param_3) */

/* android::ExynosCamera3Request::m_getList(std::list<android::ExynosCamera3FrameFactory*,
   std::allocator<android::ExynosCamera3FrameFactory*> >*, std::map<int,
   android::ExynosCamera3FrameFactory*, std::less<int>, std::allocator<std::pair<int const,
   android::ExynosCamera3FrameFactory*> > >*, android::Mutex*) */

undefined4 __thiscall
android::ExynosCamera3Request::m_getList
          (ExynosCamera3Request *this,list *param_1,map *param_2,Mutex *param_3)

{
  undefined4 *puVar1;
  map *pmVar2;
  map *pmVar3;
  undefined4 *puVar4;
  int iVar5;
  map *pmVar6;
  
  pthread_mutex_lock((pthread_mutex_t *)param_3);
  if (param_2 + 4 != *(map **)param_2) {
    puVar4 = *(void **)param_1;
    pmVar6 = *(map **)param_2;
    do {
      iVar5 = *(int *)(pmVar6 + 0x14);
      puVar1 = operator_new(0xc);
      *puVar1 = puVar4;
      puVar1[1] = param_1;
      puVar1[2] = iVar5;
      *(undefined4 **)((int)puVar4 + 4) = puVar1;
      *(undefined4 **)param_1 = puVar1;
      *(int *)(param_1 + 8) = *(int *)(param_1 + 8) + 1;
      pmVar2 = *(map **)(pmVar6 + 4);
      if (*(map **)(pmVar6 + 4) == (map *)0x0) {
        pmVar2 = pmVar6 + 8;
        pmVar3 = *(map **)pmVar2;
        if (*(map **)pmVar3 != pmVar6) {
          do {
            iVar5 = *(int *)pmVar2;
            pmVar2 = (map *)(iVar5 + 8);
            pmVar3 = *(map **)pmVar2;
          } while (*(int *)pmVar3 != iVar5);
        }
      }
      else {
        do {
          pmVar3 = pmVar2;
          pmVar2 = *(map **)pmVar3;
        } while (*(map **)pmVar3 != (map *)0x0);
      }
      puVar4 = puVar1;
      pmVar6 = pmVar3;
    } while (param_2 + 4 != pmVar3);
  }
  pthread_mutex_unlock((pthread_mutex_t *)param_3);
  return 0;
}


