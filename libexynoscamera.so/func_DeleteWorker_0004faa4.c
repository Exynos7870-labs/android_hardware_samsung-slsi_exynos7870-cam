/* Function: DeleteWorker   @   0004faa4 */
/* Signature: undefined __thiscall DeleteWorker(DeleteWorker * this, char * param_1, int param_2, MODE param_3) */

/* android::DeleteWorker::DeleteWorker(char const*, int, android::FRAMEMGR_OPER::MODE) */

DeleteWorker * __thiscall
android::DeleteWorker::DeleteWorker
          (DeleteWorker *this,int *param_1,undefined4 param_2,undefined4 param_4,undefined4 param_5)

{
  int iVar1;
  int iVar2;
  
  FrameWorker::FrameWorker((FrameWorker *)this,param_1 + 1,param_2,param_4,param_5);
  iVar1 = DAT_0004fb0c;
  iVar2 = *param_1;
  *(int *)this = iVar2;
  *(int *)(this + *(int *)(iVar2 + -0xc)) = param_1[3];
  __android_log_print(3,DAT_0004fb08 + 0x4fae0,iVar1 + 0x4faca,*(undefined4 *)(this + 4),this + 8,
                      DAT_0004fb04 + 0x4fada,param_2,param_4,param_5);
  *(undefined4 *)(this + 0x10c) = param_5;
  (**(code **)(*(int *)this + 0x24))(this);
  return this;
}


