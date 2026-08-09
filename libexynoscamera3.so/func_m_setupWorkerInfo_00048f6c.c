/* Function: m_setupWorkerInfo   @   00048f6c */
/* Signature: undefined __thiscall m_setupWorkerInfo(ExynosCameraFrameManager * this, int param_1, sp param_2) */

/* android::ExynosCameraFrameManager::m_setupWorkerInfo(int, android::sp<android::FrameWorker>) */

void __thiscall
android::ExynosCameraFrameManager::m_setupWorkerInfo
          (ExynosCameraFrameManager *this,undefined4 param_1,int *param_3)

{
  undefined4 uVar1;
  uint uStack_20;
  char local_1c;
  int local_18;
  
  local_18 = **(int **)(DAT_00049000 + 0x48f7c);
  param_3 = (int *)*param_3;
  uVar1 = param_1;
  if (param_3 != (int *)0x0) {
    android::RefBase::incStrong((void *)((int)param_3 + *(int *)(*param_3 + -0xc)));
  }
  std::
  __tree<std::__value_type<unsigned_int,android::sp<android::ExynosCameraRequestResult>>,std::__map_value_compare<unsigned_int,std::__value_type<unsigned_int,android::sp<android::ExynosCameraRequestResult>>,std::less<unsigned_int>,true>,std::allocator<std::__value_type<unsigned_int,android::sp<android::ExynosCameraRequestResult>>>>
  ::
  __emplace_unique_key_args<unsigned_int,std::pair<unsigned_int,android::sp<android::ExynosCameraRequestResult>>>
            (&uStack_20,(pair_conflict *)(this + 0x11c));
  if (param_3 != (int *)0x0) {
    android::RefBase::decStrong((void *)((int)param_3 + *(int *)(*param_3 + -0xc)));
  }
  if (local_1c == '\0') {
    __android_log_print(6,DAT_00049018 + 0x48fe2,
                        "[CAM_ID(%d)][%s]-ERR(%s[%d]): work insert failed(%d)",
                        *(undefined4 *)(this + 4),this + 8,"m_setupWorkerInfo",0x2d2,param_1,uVar1);
    uVar1 = 0xffffffff;
  }
  else {
    uVar1 = 0;
  }
  if (**(int **)(DAT_00049054 + 0x48ff0) != local_18) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(uVar1);
  }
  return;
}


