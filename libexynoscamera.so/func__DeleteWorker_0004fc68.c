/* Function: ~DeleteWorker   @   0004fc68 */
/* Signature: undefined __thiscall ~DeleteWorker(DeleteWorker * this) */

/* virtual thunk to android::DeleteWorker::~DeleteWorker() */

void __thiscall android::DeleteWorker::~DeleteWorker(DeleteWorker *this)

{
                    /* WARNING: Could not recover jumptable at 0x000cb880. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(ExynosCameraFrameManager::m_createFrame + DAT_000cb884))(this + *(int *)(*(int *)this + -0xc));
  return;
}


