/* Function: destroy   @   000554c0 */
/* Signature: undefined __thiscall destroy(ExynosCameraNode * this) */

/* android::ExynosCameraNode::destroy() */

undefined4 __thiscall android::ExynosCameraNode::destroy(ExynosCameraNode *this)

{
  pthread_mutex_lock((pthread_mutex_t *)(this + 0x344));
  *(undefined4 *)(this + 0x11d0) = 6;
  this[0x11] = (ExynosCameraNode)0x0;
  pthread_mutex_unlock((pthread_mutex_t *)(this + 0x344));
  m_removeItemBufferQ(this);
  *(undefined4 *)(this + 0x11d4) = 0;
  return 0;
}


