/* Function: DeleteWorker   @   00047cec */
/* Signature: undefined __thiscall DeleteWorker(DeleteWorker * this, char * param_1, int param_2, MODE param_3) */

/* android::DeleteWorker::DeleteWorker(char const*, int, android::FRAMEMGR_OPER::MODE) */

DeleteWorker * __thiscall
android::DeleteWorker::DeleteWorker
          (DeleteWorker *this,int *param_1,undefined4 param_2,undefined4 param_4,undefined4 param_5)

{
  int iVar1;
  int iVar2;
  
  FrameWorker::FrameWorker((FrameWorker *)this,param_1 + 1,param_2,param_4,param_5);
  iVar1 = DAT_00047d54;
  iVar2 = *param_1;
  *(int *)this = iVar2;
  *(int *)(this + *(int *)(iVar2 + -0xc)) = param_1[3];
  __android_log_print(3,DAT_00047d50 + 0x47d28,iVar1 + 0x47d12,*(undefined4 *)(this + 4),this + 8,
                      DAT_00047d4c + 0x47d22,param_2,param_4,param_5);
  *(undefined4 *)(this + 0x10c) = param_5;
  (**(code **)(*(int *)this + 0x24))(this);
  return this;
}


