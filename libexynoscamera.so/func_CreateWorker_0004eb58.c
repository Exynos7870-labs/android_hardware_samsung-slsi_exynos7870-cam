/* Function: CreateWorker   @   0004eb58 */
/* Signature: undefined __thiscall CreateWorker(CreateWorker * this, char * param_1, int param_2, MODE param_3, int param_4) */

/* android::CreateWorker::CreateWorker(char const*, int, android::FRAMEMGR_OPER::MODE, int) */

CreateWorker * __thiscall
android::CreateWorker::CreateWorker
          (CreateWorker *this,undefined4 param_1,undefined4 param_2,undefined4 param_4,
          undefined4 param_5)

{
  int iVar1;
  int iVar2;
  
  android::RefBase::RefBase((RefBase *)(this + 0x128));
  FrameWorker::FrameWorker
            ((FrameWorker *)this,*(int *)(DAT_0004ebd8 + 0x4eb7a) + 4,param_1,param_2,param_4);
  iVar1 = *(int *)(DAT_0004ebdc + 0x4eb8c);
  iVar2 = DAT_0004ebe8 + 0x4eb92;
  *(int *)(this + 0x128) = iVar1 + 0x70;
  *(int *)this = iVar1 + 0xc;
  __android_log_print(3,DAT_0004ebe4 + 0x4ebac,iVar2,*(undefined4 *)(this + 4),this + 8,
                      DAT_0004ebe0 + 0x4eba6,param_1,param_2,param_4,param_5);
  (**(code **)(*(int *)this + 0x24))(this);
  (**(code **)(*(int *)this + 0x38))(this,param_5);
  return this;
}


