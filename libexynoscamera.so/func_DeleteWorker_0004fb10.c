/* Function: DeleteWorker   @   0004fb10 */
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
            ((FrameWorker *)this,*(int *)(DAT_0004fb80 + 0x4fb30) + 4,param_1,param_2,param_4);
  iVar1 = *(int *)(DAT_0004fb84 + 0x4fb40);
  iVar2 = DAT_0004fb90 + 0x4fb44;
  *(int *)(this + 0x124) = iVar1 + 100;
  *(int *)this = iVar1 + 0xc;
  __android_log_print(3,DAT_0004fb8c + 0x4fb60,iVar2,*(undefined4 *)(this + 4),this + 8,
                      DAT_0004fb88 + 0x4fb58,param_1,param_2,param_4);
  *(undefined4 *)(this + 0x10c) = param_4;
  (**(code **)(*(int *)this + 0x24))(this);
  return this;
}


