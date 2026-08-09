/* Function: m_init   @   00081438 */
/* Signature: undefined __thiscall m_init(ExynosCameraCallbackSequencer * this) */

/* android::ExynosCameraCallbackSequencer::m_init() */

undefined4 __thiscall
android::ExynosCameraCallbackSequencer::m_init(ExynosCameraCallbackSequencer *this)

{
  std::__list_imp<camera3_stream_buffer*,std::allocator<camera3_stream_buffer*>>::clear
            ((__list_imp<camera3_stream_buffer*,std::allocator<camera3_stream_buffer*>> *)this);
  return 0;
}


