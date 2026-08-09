/* Function: ~ExynosCameraFrameManager   @   000504b8 */
/* Signature: undefined __thiscall ~ExynosCameraFrameManager(ExynosCameraFrameManager * this) */

/* android::ExynosCameraFrameManager::~ExynosCameraFrameManager() */

ExynosCameraFrameManager * __thiscall
android::ExynosCameraFrameManager::~ExynosCameraFrameManager(ExynosCameraFrameManager *this)

{
  int *piVar1;
  
  *(int *)this = *(int *)(DAT_00050538 + 0x504c8) + 8;
  __android_log_print(3,DAT_00050558 + 0x504ea,DAT_0005055c + 0x504e8,*(undefined4 *)(this + 4),
                      this + 8,"~ExynosCameraFrameManager",this + 8,*(undefined4 *)(this + 4),
                      *(undefined4 *)(this + 0x128));
  m_deinit(this);
  pthread_mutex_destroy((pthread_mutex_t *)(this + 0x13c));
  pthread_mutex_destroy((pthread_mutex_t *)(this + 0x130));
  std::
  __tree<std::__value_type<unsigned_int,android::sp<android::FrameWorker>>,std::__map_value_compare<unsigned_int,std::__value_type<unsigned_int,android::sp<android::FrameWorker>>,std::less<unsigned_int>,true>,std::allocator<std::__value_type<unsigned_int,android::sp<android::FrameWorker>>>>
  ::destroy((__tree<std::__value_type<unsigned_int,android::sp<android::FrameWorker>>,std::__map_value_compare<unsigned_int,std::__value_type<unsigned_int,android::sp<android::FrameWorker>>,std::less<unsigned_int>,true>,std::allocator<std::__value_type<unsigned_int,android::sp<android::FrameWorker>>>>
             *)(this + 0x11c),*(__tree_node **)(this + 0x120));
  piVar1 = *(int **)(this + 0x118);
  if (piVar1 != (int *)0x0) {
    android::RefBase::decStrong((void *)((int)piVar1 + *(int *)(*piVar1 + -0xc)));
  }
  std::
  __tree<std::__value_type<unsigned_int,android::ExynosCameraFrame*>,std::__map_value_compare<unsigned_int,std::__value_type<unsigned_int,android::ExynosCameraFrame*>,std::less<unsigned_int>,true>,std::allocator<std::__value_type<unsigned_int,android::ExynosCameraFrame*>>>
  ::destroy((__tree<std::__value_type<unsigned_int,android::ExynosCameraFrame*>,std::__map_value_compare<unsigned_int,std::__value_type<unsigned_int,android::ExynosCameraFrame*>,std::less<unsigned_int>,true>,std::allocator<std::__value_type<unsigned_int,android::ExynosCameraFrame*>>>
             *)(this + 0x108),*(__tree_node **)(this + 0x10c));
  return this;
}


