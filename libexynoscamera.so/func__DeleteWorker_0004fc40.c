/* Function: ~DeleteWorker   @   0004fc40 */
/* Signature: undefined __thiscall ~DeleteWorker(DeleteWorker * this) */

/* android::DeleteWorker::~DeleteWorker() */

void __thiscall android::DeleteWorker::~DeleteWorker(DeleteWorker *this)

{
  ~DeleteWorker(this);
  android::RefBase::~RefBase((RefBase *)(this + 0x124));
                    /* WARNING: Could not recover jumptable at 0x000cb840. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)(DAT_000cb844 + 0xcb848))(this);
  return;
}


