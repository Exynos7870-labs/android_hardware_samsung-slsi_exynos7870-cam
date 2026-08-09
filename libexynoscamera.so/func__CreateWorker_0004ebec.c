/* Function: ~CreateWorker   @   0004ebec */
/* Signature: undefined __thiscall ~CreateWorker(CreateWorker * this) */

/* android::CreateWorker::~CreateWorker() */

void __thiscall android::CreateWorker::~CreateWorker(CreateWorker *this)

{
  int iVar1;
  int *in_r1;
  
  iVar1 = *in_r1;
  *(int *)this = iVar1;
  *(int *)(this + *(int *)(iVar1 + -0xc)) = in_r1[3];
  __android_log_print(3,DAT_0004ec4c + 0x4ec1e,DAT_0004ec50 + 0x4ec20,*(undefined4 *)(this + 4),
                      this + 8,"~CreateWorker",this + 8,*(undefined4 *)(this + 4),
                      *(undefined4 *)(this + 0x10c));
  (**(code **)(*(int *)this + 0x20))(this);
                    /* WARNING: Could not recover jumptable at 0x000cb850. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)(DAT_000cb854 + 0xcb858))(this,in_r1 + 1);
  return;
}


