/* Function: ~ServiceExynosCameraBufferManager   @   0007bfcc */
/* Signature: undefined __thiscall ~ServiceExynosCameraBufferManager(ServiceExynosCameraBufferManager * this) */

/* android::ServiceExynosCameraBufferManager::~ServiceExynosCameraBufferManager() */

void __thiscall
android::ServiceExynosCameraBufferManager::~ServiceExynosCameraBufferManager
          (ServiceExynosCameraBufferManager *this)

{
  *(int *)this = *(int *)(DAT_0007c000 + 0x7bfd6) + 8;
  ExynosCameraBufferManager::deinit((ExynosCameraBufferManager *)this);
  pthread_mutex_destroy((pthread_mutex_t *)(this + 0x11b0));
  List<android::ExynosCameraFence*>::~List((List<android::ExynosCameraFence*> *)(this + 0x11a8));
                    /* WARNING: Could not recover jumptable at 0x000cbf10. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)(DAT_000cbf14 + 0xcbf18))(this);
  return;
}


