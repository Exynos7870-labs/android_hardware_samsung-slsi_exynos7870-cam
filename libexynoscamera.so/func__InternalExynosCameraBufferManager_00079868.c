/* Function: ~InternalExynosCameraBufferManager   @   00079868 */
/* Signature: undefined __thiscall ~InternalExynosCameraBufferManager(InternalExynosCameraBufferManager * this) */

/* android::InternalExynosCameraBufferManager::~InternalExynosCameraBufferManager() */

void __thiscall
android::InternalExynosCameraBufferManager::~InternalExynosCameraBufferManager
          (InternalExynosCameraBufferManager *this)

{
  *(int *)this = *(int *)(DAT_0007988c + 0x79872) + 8;
  ExynosCameraBufferManager::deinit((ExynosCameraBufferManager *)this);
  ExynosCameraBufferManager::~ExynosCameraBufferManager((ExynosCameraBufferManager *)this);
                    /* WARNING: Could not recover jumptable at 0x000cb840. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)(DAT_000cb844 + 0xcb848))();
  return;
}


