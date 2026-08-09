/* Function: ~InternalExynosCameraBufferManager   @   00079844 */
/* Signature: undefined __thiscall ~InternalExynosCameraBufferManager(InternalExynosCameraBufferManager * this) */

/* android::InternalExynosCameraBufferManager::~InternalExynosCameraBufferManager() */

void __thiscall
android::InternalExynosCameraBufferManager::~InternalExynosCameraBufferManager
          (InternalExynosCameraBufferManager *this)

{
  *(int *)this = *(int *)(DAT_00079864 + 0x7984e) + 8;
  ExynosCameraBufferManager::deinit((ExynosCameraBufferManager *)this);
                    /* WARNING: Could not recover jumptable at 0x000cbf10. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)(DAT_000cbf14 + 0xcbf18))(this);
  return;
}


