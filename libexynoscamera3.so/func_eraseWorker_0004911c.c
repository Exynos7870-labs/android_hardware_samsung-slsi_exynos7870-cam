/* Function: eraseWorker   @   0004911c */
/* Signature: undefined __stdcall eraseWorker(int param_1) */

/* android::ExynosCameraFrameManager::eraseWorker(int) */

void android::ExynosCameraFrameManager::eraseWorker(int param_1)

{
  int *piVar1;
  int in_r1;
  int *piVar2;
  uint in_r2;
  int *piVar3;
  
  pthread_mutex_lock((pthread_mutex_t *)(in_r1 + 0x13c));
  *(undefined4 *)param_1 = 0;
  if (*(int **)(in_r1 + 0x120) != (int *)0x0) {
    piVar1 = *(int **)(in_r1 + 0x120);
    piVar3 = (int *)(in_r1 + 0x120);
    do {
      while (piVar2 = piVar1, in_r2 <= (uint)piVar2[4]) {
        piVar1 = (int *)*piVar2;
        piVar3 = piVar2;
        if ((int *)*piVar2 == (int *)0x0) goto LAB_0004915e;
      }
      piVar1 = (int *)piVar2[1];
    } while ((int *)piVar2[1] != (int *)0x0);
LAB_0004915e:
    if ((piVar3 != (int *)(in_r1 + 0x120)) && ((uint)piVar3[4] <= in_r2)) {
      sp<android::FrameWorker>::operator=((sp<android::FrameWorker> *)param_1,(sp *)(piVar3 + 5));
      std::
      __tree<std::__value_type<unsigned_int,android::sp<android::FrameWorker>>,std::__map_value_compare<unsigned_int,std::__value_type<unsigned_int,android::sp<android::FrameWorker>>,std::less<unsigned_int>,true>,std::allocator<std::__value_type<unsigned_int,android::sp<android::FrameWorker>>>>
      ::erase((__tree<std::__value_type<unsigned_int,android::sp<android::FrameWorker>>,std::__map_value_compare<unsigned_int,std::__value_type<unsigned_int,android::sp<android::FrameWorker>>,std::less<unsigned_int>,true>,std::allocator<std::__value_type<unsigned_int,android::sp<android::FrameWorker>>>>
               *)(in_r1 + 0x11c),piVar3);
      goto LAB_000491a6;
    }
  }
  __android_log_print(6,DAT_000491c0 + 0x49184,DAT_000491c4 + 0x49186,*(undefined4 *)(in_r1 + 4),
                      in_r1 + 8,"eraseWorker",0x2f3);
  sp<ExynosCameraThread<android::ExynosCameraMCPipe>>::operator=
            ((sp<ExynosCameraThread<android::ExynosCameraMCPipe>> *)param_1,
             (ExynosCameraThread *)0x0);
LAB_000491a6:
  pthread_mutex_unlock((pthread_mutex_t *)(in_r1 + 0x13c));
  return;
}


