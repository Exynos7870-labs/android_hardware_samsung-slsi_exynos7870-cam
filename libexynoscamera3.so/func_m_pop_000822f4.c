/* Function: m_pop   @   000822f4 */
/* Signature: undefined __thiscall m_pop(ExynosCameraCallbackSequencer * this, MODE param_1, list * param_2, Mutex * param_3) */

/* android::ExynosCameraCallbackSequencer::m_pop(android::EXYNOS_LIST_OPER::MODE, std::list<unsigned
   int, std::allocator<unsigned int> >*, android::Mutex*) */

int __thiscall
android::ExynosCameraCallbackSequencer::m_pop
          (undefined4 param_1,int param_2,undefined4 *param_3,pthread_mutex_t *param_4)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  
  pthread_mutex_lock(param_4);
  if (param_2 == 1) {
    if (param_3[2] == 0) {
      uVar5 = 0xae2;
      iVar2 = DAT_000823b8 + 0x82386;
      iVar3 = DAT_000823bc + 0x82388;
LAB_00082386:
      iVar4 = 0;
      __android_log_print(6,iVar2,"ERR(%s[%d]):m_pop failed, size(%zu)",iVar3,uVar5,0);
      goto LAB_0008238e;
    }
    piVar1 = (int *)param_3[1];
  }
  else {
    if (param_2 != 0) {
      __android_log_print(6,DAT_000823ec + 0x82350,DAT_000823f0 + 0x82354,DAT_000823f4 + 0x82356,
                          0xaec,param_2,param_3[2]);
      iVar4 = 0;
      goto LAB_0008238e;
    }
    if (param_3[2] == 0) {
      iVar2 = DAT_000823e4 + 0x8236e;
      uVar5 = 0xad9;
      iVar3 = DAT_000823e8 + 0x82374;
      goto LAB_00082386;
    }
    piVar1 = (int *)*param_3;
  }
  iVar4 = piVar1[2];
  *(int *)(*piVar1 + 4) = piVar1[1];
  *(int *)piVar1[1] = *piVar1;
  param_3[2] = param_3[2] + -1;
  operator_delete(piVar1);
LAB_0008238e:
  pthread_mutex_unlock(param_4);
  __android_log_print(4,DAT_000823f8 + 0x823aa,"INFO(%s[%d]):m_pop(%d), size(%zu)",
                      DAT_000823fc + 0x823ac,0xaf2,iVar4,param_3[2]);
  return iVar4;
}


