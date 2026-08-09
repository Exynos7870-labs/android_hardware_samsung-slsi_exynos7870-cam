/* Function: m_insertFrame   @   00051408 */
/* Signature: undefined __thiscall m_insertFrame(ExynosCameraFrameManager * this, ExynosCameraFrame * param_1, map * param_2, Mutex * param_3) */

/* android::ExynosCameraFrameManager::m_insertFrame(android::ExynosCameraFrame*, std::map<unsigned
   int, android::ExynosCameraFrame*, std::less<unsigned int>, std::allocator<std::pair<unsigned int
   const, android::ExynosCameraFrame*> > >*, android::Mutex*) */

void __thiscall
android::ExynosCameraFrameManager::m_insertFrame
          (ExynosCameraFrameManager *this,ExynosCameraFrame *param_1,map *param_2,Mutex *param_3)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  ExynosCameraFrame *pEVar5;
  uint uStack_24;
  char local_20;
  int local_1c;
  
  local_1c = **(int **)(DAT_000514ac + 0x5141a);
  pthread_mutex_lock((pthread_mutex_t *)param_3);
  uVar1 = ExynosCameraFrame::getUniqueKey(param_1);
  pEVar5 = param_1;
  std::
  __tree<std::__value_type<unsigned_int,android::ExynosCameraFrame*>,std::__map_value_compare<unsigned_int,std::__value_type<unsigned_int,android::ExynosCameraFrame*>,std::less<unsigned_int>,true>,std::allocator<std::__value_type<unsigned_int,android::ExynosCameraFrame*>>>
  ::__emplace_unique_key_args<unsigned_int,std::pair<unsigned_int,android::ExynosCameraFrame*>>
            (&uStack_24,(pair_conflict *)param_2);
  if (local_20 == '\0') {
    uVar4 = *(undefined4 *)(this + 4);
    uVar2 = ExynosCameraGraphicBufferAllocator::getGrallocUsage
                      ((ExynosCameraGraphicBufferAllocator *)param_1);
    uVar3 = ExynosCameraFrame::getUniqueKey(param_1);
    __android_log_print(6,DAT_000514c0 + 0x5147c,DAT_000514c4 + 0x5147e,uVar4,this + 8,
                        "m_insertFrame",0x44e,uVar2,uVar3,uVar1,pEVar5);
    pthread_mutex_unlock((pthread_mutex_t *)param_3);
    m_dumpRunningFrame(this);
    uVar1 = 0xffffffff;
  }
  else {
    pthread_mutex_unlock((pthread_mutex_t *)param_3);
    uVar1 = 0;
  }
  if (**(int **)(DAT_000514c8 + 0x5149a) != local_1c) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(uVar1);
  }
  return;
}


