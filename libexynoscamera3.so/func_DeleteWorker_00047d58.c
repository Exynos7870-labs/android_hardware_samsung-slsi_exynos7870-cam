/* Function: DeleteWorker   @   00047d58 */
/* Signature: undefined __thiscall DeleteWorker(DeleteWorker * this, char * param_1, int param_2, MODE param_3) */

/* android::DeleteWorker::DeleteWorker(char const*, int, android::FRAMEMGR_OPER::MODE) */

DeleteWorker * __thiscall
android::DeleteWorker::DeleteWorker
          (DeleteWorker *this,undefined4 param_1,undefined4 param_2,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  
  android::RefBase::RefBase((RefBase *)(this + 0x124));
  FrameWorker::FrameWorker
            ((FrameWorker *)this,*(int *)(DAT_00047dc8 + 0x47d78) + 4,param_1,param_2,param_4);
  iVar1 = *(int *)(DAT_00047dcc + 0x47d88);
  iVar2 = DAT_00047dd8 + 0x47d8c;
  *(int *)(this + 0x124) = iVar1 + 100;
  *(int *)this = iVar1 + 0xc;
  __android_log_print(3,DAT_00047dd4 + 0x47da8,iVar2,*(undefined4 *)(this + 4),this + 8,
                      DAT_00047dd0 + 0x47da0,param_1,param_2,param_4);
  *(undefined4 *)(this + 0x10c) = param_4;
  (**(code **)(*(int *)this + 0x24))(this);
  return this;
}


