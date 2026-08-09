/* Function: m_pushBack   @   00080520 */
/* Signature: undefined __thiscall m_pushBack(ExynosCameraRequestManager * this, ExynosCameraRequest * param_1, list * param_2, Mutex * param_3) */

/* android::ExynosCameraRequestManager::m_pushBack(android::ExynosCameraRequest*,
   std::list<android::ExynosCameraRequest*, std::allocator<android::ExynosCameraRequest*> >*,
   android::Mutex*) */

undefined4 __thiscall
android::ExynosCameraRequestManager::m_pushBack
          (ExynosCameraRequestManager *this,ExynosCameraRequest *param_1,list *param_2,
          Mutex *param_3)

{
  int *piVar1;
  int iVar2;
  
  pthread_mutex_lock((pthread_mutex_t *)param_3);
  piVar1 = operator_new(0xc);
  iVar2 = *(int *)param_2;
  *piVar1 = iVar2;
  piVar1[1] = (int)param_2;
  piVar1[2] = (int)param_1;
  *(int **)(iVar2 + 4) = piVar1;
  *(int **)param_2 = piVar1;
  *(int *)(param_2 + 8) = *(int *)(param_2 + 8) + 1;
  pthread_mutex_unlock((pthread_mutex_t *)param_3);
  return 0;
}


