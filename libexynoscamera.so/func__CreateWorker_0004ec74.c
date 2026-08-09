/* Function: ~CreateWorker   @   0004ec74 */
/* Signature: undefined __thiscall ~CreateWorker(CreateWorker * this) */

/* virtual thunk to android::CreateWorker::~CreateWorker() */

void __thiscall android::CreateWorker::~CreateWorker(CreateWorker *this)

{
  int iVar1;
  
  iVar1 = ~CreateWorker(this + *(int *)(*(int *)this + -0xc));
                    /* WARNING: Could not recover jumptable at 0x000cb860. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)(DAT_000cb864 + 0xcb868))(iVar1 + 0x128);
  return;
}


