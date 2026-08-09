/* Function: m_getCreate   @   000ac698 */
/* Signature: undefined __thiscall m_getCreate(ExynosCamera3FrameFactory * this) */

/* android::ExynosCamera3FrameFactory::m_getCreate() */

ExynosCamera3FrameFactory __thiscall
android::ExynosCamera3FrameFactory::m_getCreate(ExynosCamera3FrameFactory *this)

{
  ExynosCamera3FrameFactory EVar1;
  
  pthread_mutex_lock((pthread_mutex_t *)(this + 0x4be90));
  EVar1 = this[0x4beb0];
  pthread_mutex_unlock((pthread_mutex_t *)(this + 0x4be90));
  return EVar1;
}


