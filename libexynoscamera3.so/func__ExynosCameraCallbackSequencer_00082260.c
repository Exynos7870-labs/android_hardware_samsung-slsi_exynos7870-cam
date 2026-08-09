/* Function: ~ExynosCameraCallbackSequencer   @   00082260 */
/* Signature: undefined __thiscall ~ExynosCameraCallbackSequencer(ExynosCameraCallbackSequencer * this) */

/* android::ExynosCameraCallbackSequencer::~ExynosCameraCallbackSequencer() */

ExynosCameraCallbackSequencer * __thiscall
android::ExynosCameraCallbackSequencer::~ExynosCameraCallbackSequencer
          (ExynosCameraCallbackSequencer *this)

{
  if (*(int *)(this + 8) != 0) {
    __android_log_print(6,DAT_00082294 + 0x8227e,"ERR(%s[%d]):destructor size is not ZERO(%zu)",
                        "~ExynosCameraCallbackSequencer",0xa41,*(int *)(this + 8));
  }
  pthread_mutex_destroy((pthread_mutex_t *)(this + 0xc));
  std::__list_imp<camera3_stream_buffer*,std::allocator<camera3_stream_buffer*>>::clear
            ((__list_imp<camera3_stream_buffer*,std::allocator<camera3_stream_buffer*>> *)this);
  return this;
}


