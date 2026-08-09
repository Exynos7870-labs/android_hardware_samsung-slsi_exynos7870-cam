/* Function: ~CreateWorker   @   0004ec98 */
/* Signature: undefined __thiscall ~CreateWorker(CreateWorker * this) */

/* android::CreateWorker::~CreateWorker() */

void __thiscall android::CreateWorker::~CreateWorker(CreateWorker *this)

{
  ~CreateWorker(this);
  android::RefBase::~RefBase((RefBase *)(this + 0x128));
                    /* WARNING: Could not recover jumptable at 0x000cb840. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)(DAT_000cb844 + 0xcb848))(this);
  return;
}


