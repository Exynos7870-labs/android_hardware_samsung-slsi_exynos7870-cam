/* Function: m_delete   @   000824ac */
/* Signature: undefined __thiscall m_delete(ExynosCameraCallbackSequencer * this, uint param_1, list * param_2, Mutex * param_3) */

/* android::ExynosCameraCallbackSequencer::m_delete(unsigned int, std::list<unsigned int,
   std::allocator<unsigned int> >*, android::Mutex*) */

undefined4 __thiscall
android::ExynosCameraCallbackSequencer::m_delete
          (ExynosCameraCallbackSequencer *this,uint param_1,list *param_2,Mutex *param_3)

{
  list *plVar1;
  undefined4 uVar2;
  list *plVar3;
  
  pthread_mutex_lock((pthread_mutex_t *)param_3);
  if (*(int *)(param_2 + 8) == 0) {
    __android_log_print(6,DAT_00082518 + 0x82502,DAT_0008251c + 0x82504,"m_delete",0xb0b,0);
    uVar2 = 0xffffffda;
  }
  else {
    plVar3 = *(list **)(param_2 + 4);
    while (plVar1 = plVar3, param_2 != plVar1) {
      plVar3 = *(list **)(plVar1 + 4);
      if (*(uint *)(plVar1 + 8) == param_1) {
        *(list **)(*(int *)plVar1 + 4) = plVar3;
        **(int **)(plVar1 + 4) = *(int *)plVar1;
        *(int *)(param_2 + 8) = *(int *)(param_2 + 8) + -1;
        operator_delete(plVar1);
      }
    }
    uVar2 = 0;
  }
  pthread_mutex_unlock((pthread_mutex_t *)param_3);
  return uVar2;
}


