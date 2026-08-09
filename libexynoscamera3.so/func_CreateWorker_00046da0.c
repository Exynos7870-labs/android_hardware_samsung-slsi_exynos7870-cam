/* Function: CreateWorker   @   00046da0 */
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
            ((FrameWorker *)this,*(int *)(DAT_00046e20 + 0x46dc2) + 4,param_1,param_2,param_4);
  iVar1 = *(int *)(DAT_00046e24 + 0x46dd4);
  iVar2 = DAT_00046e30 + 0x46dda;
  *(int *)(this + 0x128) = iVar1 + 0x70;
  *(int *)this = iVar1 + 0xc;
  __android_log_print(3,DAT_00046e2c + 0x46df4,iVar2,*(undefined4 *)(this + 4),this + 8,
                      DAT_00046e28 + 0x46dee,param_1,param_2,param_4,param_5);
  (**(code **)(*(int *)this + 0x24))(this);
  (**(code **)(*(int *)this + 0x38))(this,param_5);
  return this;
}


