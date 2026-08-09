/* Function: ~ServiceExynosCameraBufferManager   @   00079e64 */
/* Signature: undefined __thiscall ~ServiceExynosCameraBufferManager(ServiceExynosCameraBufferManager * this) */

/* android::ServiceExynosCameraBufferManager::~ServiceExynosCameraBufferManager() */

void __thiscall
android::ServiceExynosCameraBufferManager::~ServiceExynosCameraBufferManager
          (ServiceExynosCameraBufferManager *this)

{
  *(int *)this = *(int *)(DAT_00079e98 + 0x79e6e) + 8;
  ExynosCameraBufferManager::deinit((ExynosCameraBufferManager *)this);
  pthread_mutex_destroy((pthread_mutex_t *)(this + 0x11b0));
  List<android::ExynosCameraFence*>::~List((List<android::ExynosCameraFence*> *)(this + 0x11a8));
  ExynosCameraBufferManager::~ExynosCameraBufferManager((ExynosCameraBufferManager *)this);
  return;
}


