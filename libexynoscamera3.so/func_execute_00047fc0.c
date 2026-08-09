/* Function: execute   @   00047fc0 */
/* Signature: undefined __stdcall execute(ExynosCameraFrame * param_1, ExynosCameraFrame * * param_2) */

/* android::DeleteWorker::execute(android::ExynosCameraFrame*, android::ExynosCameraFrame**) */

uint android::DeleteWorker::execute(ExynosCameraFrame *param_1,ExynosCameraFrame **param_2)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  char *pcVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  
  iVar1 = (**(code **)(*(int *)param_1 + 0x30))(param_1);
  if (iVar1 == 0) {
    uVar5 = *(undefined4 *)(param_1 + 4);
    uVar6 = 0x1bf;
    iVar1 = DAT_0004802c + 0x48012;
    iVar3 = DAT_00048030 + 0x4801c;
    pcVar4 = (char *)(DAT_00048034 + 0x4801e);
  }
  else {
    uVar2 = (**(code **)(*(int *)param_1 + 0x38))(param_1,param_2);
    if (uVar2 < 0x80000000) {
      return uVar2;
    }
    uVar5 = *(undefined4 *)(param_1 + 4);
    pcVar4 = "[CAM_ID(%d)][%s]-ERR(%s[%d]): m_execute is invalid ret(%d)";
    uVar6 = 0x1c6;
    iVar1 = DAT_00048038 + 0x47ff6;
    iVar3 = DAT_0004803c + 0x47ffe;
  }
  __android_log_print(6,iVar3,pcVar4,uVar5,param_1 + 8,iVar1,uVar6);
  return 0xffffffff;
}


