/* Function: m_get   @   00080998 */
/* Signature: undefined __thiscall m_get(ExynosCameraRequestManager * this, uint param_1, ExynosCameraRequest * * param_2, map * param_3, Mutex * param_4) */

/* android::ExynosCameraRequestManager::m_get(unsigned int, android::ExynosCameraRequest**,
   std::map<unsigned int, android::ExynosCameraRequest*, std::less<unsigned int>,
   std::allocator<std::pair<unsigned int const, android::ExynosCameraRequest*> > >*,
   android::Mutex*) */

undefined4 __thiscall
android::ExynosCameraRequestManager::m_get
          (ExynosCameraRequestManager *this,uint param_1,ExynosCameraRequest **param_2,map *param_3,
          Mutex *param_4)

{
  map *pmVar1;
  map *pmVar2;
  ExynosCameraRequestManager *this_00;
  map *pmVar3;
  map *pmVar4;
  undefined4 uVar5;
  
  pthread_mutex_lock((pthread_mutex_t *)param_4);
  pmVar1 = param_3 + 4;
  pmVar3 = *(map **)pmVar1;
  pmVar2 = pmVar1;
  if (pmVar3 != (map *)0x0) {
    do {
      while (param_1 <= *(uint *)(pmVar3 + 0x10)) {
        pmVar4 = *(map **)pmVar3;
        pmVar2 = pmVar3;
        pmVar3 = pmVar4;
        if (pmVar4 == (map *)0x0) goto LAB_000809d2;
      }
      pmVar4 = pmVar3 + 4;
      pmVar3 = *(map **)pmVar4;
    } while (*(map **)pmVar4 != (map *)0x0);
LAB_000809d2:
    if ((pmVar2 != pmVar1) && (*(uint *)(pmVar2 + 0x10) <= param_1)) {
      uVar5 = 0;
      *param_2 = *(ExynosCameraRequest **)(pmVar2 + 0x14);
      goto LAB_00080a0e;
    }
  }
  __android_log_print(6,DAT_00080a28 + 0x809fa,DAT_00080a2c + 0x809fc,*(undefined4 *)(this + 0x148),
                      this + 4,DAT_00080a24 + 0x809f2,0x6e0,param_1);
  uVar5 = 0xffffffda;
LAB_00080a0e:
  this_00 = (ExynosCameraRequestManager *)pthread_mutex_unlock((pthread_mutex_t *)param_4);
  m_printAllRequestInfo(this_00,param_3,param_4);
  return uVar5;
}


