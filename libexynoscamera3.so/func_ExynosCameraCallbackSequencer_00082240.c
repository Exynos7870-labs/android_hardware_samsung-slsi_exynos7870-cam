/* Function: ExynosCameraCallbackSequencer   @   00082240 */
/* Signature: undefined __thiscall ExynosCameraCallbackSequencer(ExynosCameraCallbackSequencer * this) */

/* android::ExynosCameraCallbackSequencer::ExynosCameraCallbackSequencer() */

ExynosCameraCallbackSequencer * __thiscall
android::ExynosCameraCallbackSequencer::ExynosCameraCallbackSequencer
          (ExynosCameraCallbackSequencer *this)

{
  *(ExynosCameraCallbackSequencer **)this = this;
  *(ExynosCameraCallbackSequencer **)(this + 4) = this;
  *(undefined4 *)(this + 8) = 0;
  pthread_mutex_init((pthread_mutex_t *)(this + 0xc),(pthread_mutexattr_t *)0x0);
  std::__list_imp<camera3_stream_buffer*,std::allocator<camera3_stream_buffer*>>::clear
            ((__list_imp<camera3_stream_buffer*,std::allocator<camera3_stream_buffer*>> *)this);
  return this;
}


