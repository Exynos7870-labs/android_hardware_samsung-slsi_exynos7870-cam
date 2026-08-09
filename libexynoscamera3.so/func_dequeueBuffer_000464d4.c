/* Function: dequeueBuffer   @   000464d4 */
/* Signature: undefined __thiscall dequeueBuffer(ExynosCameraGrallocAllocator * this, native_handle * * * param_1, int * param_2, char * * param_3, bool * param_4, Mutex * param_5) */

/* android::ExynosCameraGrallocAllocator::dequeueBuffer(native_handle const***, int*, char**, bool*,
   android::Mutex*) */

void __thiscall
android::ExynosCameraGrallocAllocator::dequeueBuffer
          (ExynosCameraGrallocAllocator *this,native_handle ***param_1,int *param_2,char **param_3,
          bool *param_4,Mutex *param_5)

{
  int iVar1;
  int local_24;
  int local_20;
  
  local_20 = **(int **)(DAT_00046560 + 0x464e8);
  local_24 = 0;
  pthread_mutex_unlock((pthread_mutex_t *)param_5);
  iVar1 = alloc(this,param_1,param_2,param_3,&local_24,param_4);
  pthread_mutex_lock((pthread_mutex_t *)param_5);
  if (iVar1 != 0) {
    if (iVar1 == -0x13) {
      __android_log_print(5,DAT_00046564 + 0x4652a,DAT_00046568 + 0x4652c,"dequeueBuffer");
    }
    else {
      __android_log_print(6,DAT_0004657c + 0x46540,"ERR(%s):alloc failed","dequeueBuffer");
    }
  }
  iVar1 = **(int **)(DAT_00046598 + 0x4654e) - local_20;
  if (iVar1 != 0) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(iVar1);
  }
  return;
}


