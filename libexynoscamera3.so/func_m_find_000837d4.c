/* Function: m_find   @   000837d4 */
/* Signature: undefined __thiscall m_find(ExynosCameraStreamManager * this, int param_1, map * param_2, Mutex * param_3) */

/* android::ExynosCameraStreamManager::m_find(int, std::map<int, android::ExynosCameraStream*,
   std::less<int>, std::allocator<std::pair<int const, android::ExynosCameraStream*> > >*,
   android::Mutex*) */

undefined4 __thiscall
android::ExynosCameraStreamManager::m_find
          (ExynosCameraStreamManager *this,int param_1,map *param_2,Mutex *param_3)

{
  map *pmVar1;
  map *pmVar2;
  map *pmVar3;
  int iVar4;
  char *pcVar5;
  map *pmVar6;
  map *pmVar7;
  undefined4 uVar8;
  
  if (param_2 == (map *)0x0) {
    pcVar5 = "ERR(%s[%d]):list is NULL";
    uVar8 = 0x261;
    iVar4 = DAT_00083880 + 0x83826;
  }
  else {
    if (param_3 != (Mutex *)0x0) {
      pthread_mutex_lock((pthread_mutex_t *)param_3);
      pmVar1 = param_2 + 4;
      pmVar2 = *(map **)pmVar1;
      pmVar7 = pmVar1;
      pmVar6 = pmVar1;
      if (*(map **)pmVar1 != (map *)0x0) {
        do {
          while (pmVar3 = pmVar2, *(int *)(pmVar3 + 0x10) < param_1) {
            pmVar2 = *(map **)(pmVar3 + 4);
            if (*(map **)(pmVar3 + 4) == (map *)0x0) goto LAB_0008380a;
          }
          pmVar2 = *(map **)pmVar3;
          pmVar6 = pmVar3;
        } while (*(map **)pmVar3 != (map *)0x0);
LAB_0008380a:
        if ((pmVar6 != pmVar1) && (pmVar7 = pmVar6, param_1 < *(int *)(pmVar6 + 0x10))) {
          pmVar7 = pmVar1;
        }
      }
      pthread_mutex_unlock((pthread_mutex_t *)param_3);
      if (pmVar7 != pmVar1) {
        return 0;
      }
      return 0xffffffea;
    }
    uVar8 = 0x266;
    pcVar5 = "ERR(%s[%d]):lock is NULL";
    iVar4 = DAT_00083858 + 0x83834;
  }
  __android_log_print(6,iVar4,pcVar5,"m_find",uVar8);
  return 0xffffffea;
}


