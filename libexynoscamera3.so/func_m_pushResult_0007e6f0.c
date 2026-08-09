/* Function: m_pushResult   @   0007e6f0 */
/* Signature: undefined __thiscall m_pushResult(ExynosCamera3Request * this, sp param_1, map * param_2, Mutex * param_3) */

/* android::ExynosCamera3Request::m_pushResult(android::sp<android::ExynosCameraRequestResult>,
   std::map<unsigned int, android::sp<android::ExynosCameraRequestResult>, std::less<unsigned int>,
   std::allocator<std::pair<unsigned int const, android::sp<android::ExynosCameraRequestResult> > >
   >*, android::Mutex*) */

void __thiscall
android::ExynosCamera3Request::m_pushResult
          (undefined4 param_1,int *param_2,pair_conflict *param_3,pthread_mutex_t *param_4)

{
  undefined4 uVar1;
  int *piVar2;
  undefined4 uVar3;
  int iVar4;
  uint uStack_20;
  char local_1c;
  int local_18;
  
  local_18 = **(int **)(DAT_0007e798 + 0x7e700);
  pthread_mutex_lock(param_4);
  uVar1 = (**(code **)(*(int *)*param_2 + 0xc))();
  piVar2 = (int *)*param_2;
  if (piVar2 != (int *)0x0) {
    android::RefBase::incStrong((void *)((int)piVar2 + *(int *)(*piVar2 + -0xc)));
  }
  std::
  __tree<std::__value_type<unsigned_int,android::sp<android::ExynosCameraRequestResult>>,std::__map_value_compare<unsigned_int,std::__value_type<unsigned_int,android::sp<android::ExynosCameraRequestResult>>,std::less<unsigned_int>,true>,std::allocator<std::__value_type<unsigned_int,android::sp<android::ExynosCameraRequestResult>>>>
  ::
  __emplace_unique_key_args<unsigned_int,std::pair<unsigned_int,android::sp<android::ExynosCameraRequestResult>>>
            (&uStack_20,param_3);
  if (piVar2 != (int *)0x0) {
    android::RefBase::decStrong((void *)((int)piVar2 + *(int *)(*piVar2 + -0xc)));
  }
  if (local_1c == '\0') {
    uVar3 = (**(code **)(*(int *)*param_2 + 8))();
    __android_log_print(6,DAT_0007e79c + 0x7e774,DAT_0007e7a0 + 0x7e76e,"m_pushResult",0x38a,uVar3,
                        uVar1);
  }
  pthread_mutex_unlock(param_4);
  iVar4 = **(int **)(DAT_0007e7b4 + 0x7e788) - local_18;
  if (iVar4 == 0) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(iVar4);
}


