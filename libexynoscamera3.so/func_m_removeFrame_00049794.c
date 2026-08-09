/* Function: m_removeFrame   @   00049794 */
/* Signature: undefined __thiscall m_removeFrame(ExynosCameraFrameManager * this, ExynosCameraFrame * param_1, map * param_2, Mutex * param_3) */

/* android::ExynosCameraFrameManager::m_removeFrame(android::ExynosCameraFrame*, std::map<unsigned
   int, android::ExynosCameraFrame*, std::less<unsigned int>, std::allocator<std::pair<unsigned int
   const, android::ExynosCameraFrame*> > >*, android::Mutex*) */

ExynosCameraFrame * __thiscall
android::ExynosCameraFrameManager::m_removeFrame
          (ExynosCameraFrameManager *this,ExynosCameraFrame *param_1,map *param_2,Mutex *param_3)

{
  map *pmVar1;
  map *pmVar2;
  uint uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  int iVar6;
  map *pmVar7;
  undefined4 uVar8;
  ExynosCameraFrame *this_00;
  map *pmVar9;
  
  if (param_1 == (ExynosCameraFrame *)0x0) {
    __android_log_print(6,DAT_000498d4 + 0x4983a,DAT_000498d8 + 0x4983c,*(undefined4 *)(this + 4),
                        this + 8,"m_removeFrame",0x463);
  }
  else {
    pthread_mutex_lock((pthread_mutex_t *)param_3);
    uVar3 = ExynosCameraFrame::getUniqueKey(param_1);
    pmVar1 = param_2 + 4;
    pmVar2 = *(map **)pmVar1;
    pmVar9 = pmVar1;
    if (*(map **)pmVar1 != (map *)0x0) {
      do {
        while (pmVar7 = pmVar2, uVar3 <= *(uint *)(pmVar7 + 0x10)) {
          pmVar2 = *(map **)pmVar7;
          pmVar9 = pmVar7;
          if (*(map **)pmVar7 == (map *)0x0) goto LAB_000497d4;
        }
        pmVar2 = *(map **)(pmVar7 + 4);
      } while (*(map **)(pmVar7 + 4) != (map *)0x0);
LAB_000497d4:
      if ((pmVar9 != pmVar1) && (*(uint *)(pmVar9 + 0x10) <= uVar3)) {
        this_00 = *(ExynosCameraFrame **)(pmVar9 + 0x14);
        iVar6 = ExynosCameraFrame::getRef(this_00);
        if (iVar6 != 0) {
          pthread_mutex_unlock((pthread_mutex_t *)param_3);
          return (ExynosCameraFrame *)0x0;
        }
        iVar6 = ExynosCameraFrame::isComplete(param_1);
        if ((iVar6 == 0) && (uVar3 = ExynosCameraFrame::getNumRequestPipe(param_1), 1 < uVar3)) {
          uVar8 = *(undefined4 *)(this + 4);
          uVar4 = ExynosCameraGraphicBufferAllocator::getGrallocUsage
                            ((ExynosCameraGraphicBufferAllocator *)param_1);
          uVar5 = ExynosCameraFrame::getRef(this_00);
          __android_log_print(5,DAT_000498c4 + 0x4989e,DAT_000498c8 + 0x498a0,uVar8,this + 8,
                              "m_removeFrame",0x477,uVar4,uVar5);
        }
        std::
        __tree<std::__value_type<int,android::ExynosCameraStream*>,std::__map_value_compare<int,std::__value_type<int,android::ExynosCameraStream*>,std::less<int>,true>,std::allocator<std::__value_type<int,android::ExynosCameraStream*>>>
        ::erase((__tree<std::__value_type<int,android::ExynosCameraStream*>,std::__map_value_compare<int,std::__value_type<int,android::ExynosCameraStream*>,std::less<int>,true>,std::allocator<std::__value_type<int,android::ExynosCameraStream*>>>
                 *)param_2,pmVar9);
        pthread_mutex_unlock((pthread_mutex_t *)param_3);
        return this_00;
      }
    }
    uVar8 = *(undefined4 *)(this + 4);
    uVar4 = ExynosCameraGraphicBufferAllocator::getGrallocUsage
                      ((ExynosCameraGraphicBufferAllocator *)param_1);
    uVar5 = ExynosCameraFrame::getUniqueKey(param_1);
    __android_log_print(6,DAT_000498cc + 0x4980c,DAT_000498d0 + 0x4980e,uVar8,this + 8,
                        "m_removeFrame",0x47d,uVar4,uVar5);
    pthread_mutex_unlock((pthread_mutex_t *)param_3);
    m_dumpRunningFrame(this);
  }
  return (ExynosCameraFrame *)0x0;
}


