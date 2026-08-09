/* Function: m_popResult   @   0007e7b8 */
/* Signature: undefined __stdcall m_popResult(uint param_1, map * param_2, Mutex * param_3) */

/* android::ExynosCamera3Request::m_popResult(unsigned int, std::map<unsigned int,
   android::sp<android::ExynosCameraRequestResult>, std::less<unsigned int>,
   std::allocator<std::pair<unsigned int const, android::sp<android::ExynosCameraRequestResult> > >
   >*, android::Mutex*) */

void android::ExynosCamera3Request::m_popResult(uint param_1,map *param_2,Mutex *param_3)

{
  int *piVar1;
  code *pcVar2;
  int *piVar3;
  int *piVar4;
  int in_r3;
  int *piVar5;
  pthread_mutex_t *in_stack_00000000;
  
  *(undefined4 *)param_1 = 0;
  pthread_mutex_lock(in_stack_00000000);
  piVar1 = (int *)(in_r3 + 4);
  piVar3 = (int *)*piVar1;
  piVar5 = piVar1;
  if ((int *)*piVar1 != (int *)0x0) {
    do {
      while (piVar4 = piVar3, param_3 <= (Mutex *)piVar4[4]) {
        piVar3 = (int *)*piVar4;
        piVar5 = piVar4;
        if ((int *)*piVar4 == (int *)0x0) goto LAB_0007e7f4;
      }
      piVar3 = (int *)piVar4[1];
    } while ((int *)piVar4[1] != (int *)0x0);
LAB_0007e7f4:
    if ((piVar5 != piVar1) && ((Mutex *)piVar5[4] <= param_3)) {
      sp<android::FrameWorker>::operator=((sp<android::FrameWorker> *)param_1,(sp *)(piVar5 + 5));
      std::
      __tree<std::__value_type<unsigned_int,android::sp<android::FrameWorker>>,std::__map_value_compare<unsigned_int,std::__value_type<unsigned_int,android::sp<android::FrameWorker>>,std::less<unsigned_int>,true>,std::allocator<std::__value_type<unsigned_int,android::sp<android::FrameWorker>>>>
      ::erase();
      pthread_mutex_unlock(in_stack_00000000);
      return;
    }
  }
                    /* WARNING: Does not return */
  pcVar2 = (code *)software_udf(0xfe,0x7e81a);
  (*pcVar2)();
}


