/* Function: CreateWorker   @   0004eae4 */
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
  iVar1 = DAT_0004eb54;
  iVar2 = *param_1;
  *(int *)this = iVar2;
  *(int *)(this + *(int *)(iVar2 + -0xc)) = param_1[3];
  __android_log_print(3,DAT_0004eb50 + 0x4eb22,iVar1 + 0x4eb0a,*(undefined4 *)(this + 4),this + 8,
                      DAT_0004eb4c + 0x4eb1c,param_2,param_4,param_5,param_6);
  (**(code **)(*(int *)this + 0x24))(this);
  (**(code **)(*(int *)this + 0x38))(this,param_6);
  return this;
}


