/* Function: m_setupWorkerInfo   @   00050d24 */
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
  
  local_18 = **(int **)(DAT_00050db8 + 0x50d34);
  param_3 = (int *)*param_3;
  uVar1 = param_1;
  if (param_3 != (int *)0x0) {
    android::RefBase::incStrong((void *)((int)param_3 + *(int *)(*param_3 + -0xc)));
  }
  std::
  __tree<std::__value_type<unsigned_int,android::sp<android::FrameWorker>>,std::__map_value_compare<unsigned_int,std::__value_type<unsigned_int,android::sp<android::FrameWorker>>,std::less<unsigned_int>,true>,std::allocator<std::__value_type<unsigned_int,android::sp<android::FrameWorker>>>>
  ::
  __emplace_unique_key_args<unsigned_int,std::pair<unsigned_int,android::sp<android::FrameWorker>>>
            (&uStack_20,(pair_conflict *)(this + 0x11c));
  if (param_3 != (int *)0x0) {
    android::RefBase::decStrong((void *)((int)param_3 + *(int *)(*param_3 + -0xc)));
  }
  if (local_1c == '\0') {
    __android_log_print(6,DAT_00050dd0 + 0x50d9a,
                        "[CAM_ID(%d)][%s]-ERR(%s[%d]): work insert failed(%d)",
                        *(undefined4 *)(this + 4),this + 8,"m_setupWorkerInfo",0x2d2,param_1,uVar1);
    uVar1 = 0xffffffff;
  }
  else {
    uVar1 = 0;
  }
  if (**(int **)(DAT_00050e0c + 0x50da8) != local_18) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(uVar1);
  }
  return;
}


