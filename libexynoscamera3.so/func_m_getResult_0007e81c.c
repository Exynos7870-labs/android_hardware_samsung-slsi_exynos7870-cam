/* Function: m_getResult   @   0007e81c */
/* Signature: undefined __stdcall m_getResult(uint param_1, map * param_2, Mutex * param_3) */

/* android::ExynosCamera3Request::m_getResult(unsigned int, std::map<unsigned int,
   android::sp<android::ExynosCameraRequestResult>, std::less<unsigned int>,
   std::allocator<std::pair<unsigned int const, android::sp<android::ExynosCameraRequestResult> > >
   >*, android::Mutex*) */

void android::ExynosCamera3Request::m_getResult(uint param_1,map *param_2,Mutex *param_3)

{
  int *piVar1;
  code *pcVar2;
  int *piVar3;
  int *piVar4;
  int *piVar5;
  int in_r3;
  pthread_mutex_t *in_stack_00000000;
  
  *(undefined4 *)param_1 = 0;
  pthread_mutex_lock(in_stack_00000000);
  piVar1 = (int *)(in_r3 + 4);
  piVar4 = (int *)*piVar1;
  piVar3 = piVar1;
  if (piVar4 != (int *)0x0) {
    do {
      while (param_3 <= (Mutex *)piVar4[4]) {
        piVar5 = (int *)*piVar4;
        piVar3 = piVar4;
        piVar4 = piVar5;
        if (piVar5 == (int *)0x0) goto LAB_0007e854;
      }
      piVar5 = piVar4 + 1;
      piVar4 = (int *)*piVar5;
    } while ((int *)*piVar5 != (int *)0x0);
LAB_0007e854:
    if ((piVar3 != piVar1) && ((Mutex *)piVar3[4] <= param_3)) {
      sp<android::FrameWorker>::operator=((sp<android::FrameWorker> *)param_1,(sp *)(piVar3 + 5));
      pthread_mutex_unlock(in_stack_00000000);
      return;
    }
  }
                    /* WARNING: Does not return */
  pcVar2 = (code *)software_udf(0xfe,0x7e872);
  (*pcVar2)();
}


