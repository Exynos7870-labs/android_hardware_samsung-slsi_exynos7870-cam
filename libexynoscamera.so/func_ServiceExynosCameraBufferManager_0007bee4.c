/* Function: ServiceExynosCameraBufferManager   @   0007bee4 */
/* Signature: undefined __thiscall ServiceExynosCameraBufferManager(ServiceExynosCameraBufferManager * this) */

/* android::ServiceExynosCameraBufferManager::ServiceExynosCameraBufferManager() */

ServiceExynosCameraBufferManager * __thiscall
android::ServiceExynosCameraBufferManager::ServiceExynosCameraBufferManager
          (ServiceExynosCameraBufferManager *this)

{
  void *pvVar1;
  ExynosCameraStreamAllocator *this_00;
  undefined4 uVar2;
  int iVar3;
  
  ExynosCameraBufferManager::ExynosCameraBufferManager((ExynosCameraBufferManager *)this);
  iVar3 = *(int *)(DAT_0007bf80 + 0x7befe);
  *(int *)(this + 0x11a8) = *(int *)(DAT_0007bf7c + 0x7befa) + 8;
  *(int *)this = iVar3 + 8;
  pvVar1 = operator_new__(0xc);
  *(void **)(this + 0x11ac) = pvVar1;
  *(void **)((int)pvVar1 + 4) = pvVar1;
  *(void **)((int)pvVar1 + 8) = pvVar1;
  pthread_mutex_init((pthread_mutex_t *)(this + 0x11b0),(pthread_mutexattr_t *)0x0);
  ExynosCameraBufferManager::init((ExynosCameraBufferManager *)this);
  this_00 = operator_new(8);
  uVar2 = ExynosCameraStreamAllocator::ExynosCameraStreamAllocator(this_00);
  *(undefined4 *)(this + 0x1104) = uVar2;
  __android_log_print(3,DAT_0007bfa8 + 0x7bf5a,"[CAM_ID(%d)][%s]-DEBUG(%s[%d])",
                      *(undefined4 *)(this + 0xfb0),this + 0xeb0,"ServiceExynosCameraBufferManager",
                      0xbf2);
  iVar3 = 0;
  do {
    *(undefined4 *)(this + iVar3 * 4 + 0x1108) = 0;
    this[iVar3 + 0x1188] = (ServiceExynosCameraBufferManager)0x0;
    iVar3 = iVar3 + 1;
  } while (iVar3 != 0x20);
  return this;
}


