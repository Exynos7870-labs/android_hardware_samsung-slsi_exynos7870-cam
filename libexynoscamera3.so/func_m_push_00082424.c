/* Function: m_push   @   00082424 */
/* Signature: undefined __thiscall m_push(ExynosCameraCallbackSequencer * this, MODE param_1, uint param_2, list * param_3, Mutex * param_4) */

/* android::ExynosCameraCallbackSequencer::m_push(android::EXYNOS_LIST_OPER::MODE, unsigned int,
   std::list<unsigned int, std::allocator<unsigned int> >*, android::Mutex*) */

undefined4 __thiscall
android::ExynosCameraCallbackSequencer::m_push
          (undefined4 param_1,int param_2,int param_3,int *param_4,pthread_mutex_t *param_5)

{
  int *piVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined4 uVar5;
  
  pthread_mutex_lock(param_5);
  if (param_2 == 1) {
    puVar2 = operator_new(0xc);
    puVar4 = (undefined4 *)param_4[1];
    *puVar2 = param_4;
    puVar2[1] = puVar4;
    puVar2[2] = param_3;
    *puVar4 = puVar2;
    param_4[1] = (int)puVar2;
    param_4[2] = param_4[2] + 1;
    uVar5 = 0;
  }
  else if (param_2 == 0) {
    piVar1 = operator_new(0xc);
    iVar3 = *param_4;
    *piVar1 = iVar3;
    piVar1[1] = (int)param_4;
    piVar1[2] = param_3;
    *(int **)(iVar3 + 4) = piVar1;
    *param_4 = (int)piVar1;
    param_4[2] = param_4[2] + 1;
    uVar5 = 0;
  }
  else {
    __android_log_print(6,DAT_000824a0 + 0x82486,DAT_000824a4 + 0x8248a,DAT_000824a8 + 0x8248c,0xabd
                        ,param_2,param_4[2]);
    uVar5 = 0xffffffda;
  }
  pthread_mutex_unlock(param_5);
  return uVar5;
}


