/* Function: m_setAllocator   @   0007c50c */
/* Signature: undefined __thiscall m_setAllocator(ServiceExynosCameraBufferManager * this, void * param_1) */

/* android::ServiceExynosCameraBufferManager::m_setAllocator(void*) */

undefined4 __thiscall
android::ServiceExynosCameraBufferManager::m_setAllocator
          (ServiceExynosCameraBufferManager *this,void *param_1)

{
  if (*(ExynosCameraStreamAllocator **)(this + 0x1104) == (ExynosCameraStreamAllocator *)0x0) {
    __android_log_print(6,DAT_0007c538 + 0x7c52c,"ERR(%s[%d]):m_allocator equals NULL",
                        "m_setAllocator",0xc89);
  }
  else {
    ExynosCameraStreamAllocator::init(*(ExynosCameraStreamAllocator **)(this + 0x1104),param_1);
  }
  return 0;
}


