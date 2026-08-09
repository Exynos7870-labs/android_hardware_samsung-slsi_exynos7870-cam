/* Function: m_popFront   @   00080608 */
/* Signature: undefined __thiscall m_popFront(ExynosCameraRequestManager * this, ExynosCameraRequest * * param_1, list * param_2, Mutex * param_3) */

/* android::ExynosCameraRequestManager::m_popFront(android::ExynosCameraRequest**,
   std::list<android::ExynosCameraRequest*, std::allocator<android::ExynosCameraRequest*> >*,
   android::Mutex*) */

undefined4 __thiscall
android::ExynosCameraRequestManager::m_popFront
          (ExynosCameraRequestManager *this,ExynosCameraRequest **param_1,list *param_2,
          Mutex *param_3)

{
  int *piVar1;
  undefined4 uVar2;
  
  pthread_mutex_lock((pthread_mutex_t *)param_3);
  if (*(int *)(param_2 + 8) == 0) {
    __android_log_print(6,DAT_00080680 + 0x80660,
                        "[CAM_ID(%d)][%s]-ERR(%s[%d]):m_popFront failed, size(%zu)",
                        *(undefined4 *)(this + 0x148),this + 4,"m_popFront",0x67c,0);
    uVar2 = 0xffffffda;
  }
  else {
    *param_1 = *(ExynosCameraRequest **)(*(int *)(param_2 + 4) + 8);
    piVar1 = *(int **)(param_2 + 4);
    *(int *)(*piVar1 + 4) = piVar1[1];
    *(int *)piVar1[1] = *piVar1;
    *(int *)(param_2 + 8) = *(int *)(param_2 + 8) + -1;
    operator_delete(piVar1);
    uVar2 = 0;
  }
  pthread_mutex_unlock((pthread_mutex_t *)param_3);
  return uVar2;
}


