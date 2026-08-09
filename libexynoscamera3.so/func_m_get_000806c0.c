/* Function: m_get   @   000806c0 */
/* Signature: undefined __thiscall m_get(ExynosCameraRequestManager * this, uint param_1, ExynosCameraRequest * * param_2, list * param_3, Mutex * param_4) */

/* android::ExynosCameraRequestManager::m_get(unsigned int, android::ExynosCameraRequest**,
   std::list<android::ExynosCameraRequest*, std::allocator<android::ExynosCameraRequest*> >*,
   android::Mutex*) */

undefined4 __thiscall
android::ExynosCameraRequestManager::m_get
          (ExynosCameraRequestManager *this,uint param_1,ExynosCameraRequest **param_2,list *param_3
          ,Mutex *param_4)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  char *pcVar4;
  undefined4 uVar5;
  list *plVar6;
  undefined4 uVar7;
  
  if (*param_2 == (ExynosCameraRequest *)0x0) {
    uVar5 = *(undefined4 *)(this + 0x148);
    uVar7 = 0x68e;
    pcVar4 = "[CAM_ID(%d)][%s]-ERR(%s[%d]):item is NULL";
    iVar2 = DAT_000807c8 + 0x80708;
    iVar3 = DAT_000807cc + 0x80710;
  }
  else if (param_3 == (list *)0x0) {
    uVar5 = *(undefined4 *)(this + 0x148);
    uVar7 = 0x693;
    pcVar4 = "[CAM_ID(%d)][%s]-ERR(%s[%d]):list is NULL";
    iVar2 = DAT_00080794 + 0x80724;
    iVar3 = DAT_00080798 + 0x8072c;
  }
  else {
    if (param_4 != (Mutex *)0x0) {
      pthread_mutex_lock((pthread_mutex_t *)param_4);
      plVar6 = *(list **)(param_3 + 4);
      do {
        if (param_3 == plVar6) {
          uVar5 = 0xffffffda;
LAB_00080754:
          pthread_mutex_unlock((pthread_mutex_t *)param_4);
          return uVar5;
        }
        uVar1 = (**(code **)(**(int **)(plVar6 + 8) + 8))();
        if (uVar1 == param_1) {
          uVar5 = 0;
          goto LAB_00080754;
        }
        plVar6 = *(list **)(plVar6 + 4);
      } while( true );
    }
    uVar5 = *(undefined4 *)(this + 0x148);
    uVar7 = 0x698;
    pcVar4 = "[CAM_ID(%d)][%s]-ERR(%s[%d]):lock is NULL";
    iVar2 = DAT_00080760 + 0x80740;
    iVar3 = DAT_00080764 + 0x80748;
  }
  __android_log_print(6,iVar3,pcVar4,uVar5,this + 4,iVar2,uVar7);
  return 0xffffffea;
}


