/* Function: ~DeleteWorker   @   00047e88 */
/* Signature: undefined __thiscall ~DeleteWorker(DeleteWorker * this) */

/* android::DeleteWorker::~DeleteWorker() */

void __thiscall android::DeleteWorker::~DeleteWorker(DeleteWorker *this)

{
  ~DeleteWorker(this);
  android::RefBase::~RefBase((RefBase *)(this + 0x124));
                    /* WARNING: Could not recover jumptable at 0x000b63c8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)(DAT_000b63cc + 0xb63d0))(this);
  return;
}


