/* Function: CreateWorker   @   00046d2c */
/* Signature: undefined __thiscall CreateWorker(CreateWorker * this, char * param_1, int param_2, MODE param_3, int param_4) */

/* android::CreateWorker::CreateWorker(char const*, int, android::FRAMEMGR_OPER::MODE, int) */

CreateWorker * __thiscall
android::CreateWorker::CreateWorker
          (CreateWorker *this,int *param_1,undefined4 param_2,undefined4 param_4,undefined4 param_5,
          undefined4 param_6)

{
  int iVar1;
  int iVar2;
  
  FrameWorker::FrameWorker((FrameWorker *)this,param_1 + 1,param_2,param_4,param_5);
  iVar1 = DAT_00046d9c;
  iVar2 = *param_1;
  *(int *)this = iVar2;
  *(int *)(this + *(int *)(iVar2 + -0xc)) = param_1[3];
  __android_log_print(3,DAT_00046d98 + 0x46d6a,iVar1 + 0x46d52,*(undefined4 *)(this + 4),this + 8,
                      DAT_00046d94 + 0x46d64,param_2,param_4,param_5,param_6);
  (**(code **)(*(int *)this + 0x24))(this);
  (**(code **)(*(int *)this + 0x38))(this,param_6);
  return this;
}


