/* Function: ~CreateWorker   @   00046ee0 */
/* Signature: undefined __thiscall ~CreateWorker(CreateWorker * this) */

/* android::CreateWorker::~CreateWorker() */

void __thiscall android::CreateWorker::~CreateWorker(CreateWorker *this)

{
  ~CreateWorker(this);
  android::RefBase::~RefBase((RefBase *)(this + 0x128));
                    /* WARNING: Could not recover jumptable at 0x000b63c8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)(DAT_000b63cc + 0xb63d0))(this);
  return;
}


