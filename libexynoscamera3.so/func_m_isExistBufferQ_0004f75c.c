/* Function: m_isExistBufferQ   @   0004f75c */
/* Signature: undefined __thiscall m_isExistBufferQ(ExynosCameraNode * this, ExynosCameraBuffer * param_1) */

/* android::ExynosCameraNode::m_isExistBufferQ(android::ExynosCameraBuffer*) */

bool __thiscall
android::ExynosCameraNode::m_isExistBufferQ(ExynosCameraNode *this,ExynosCameraBuffer *param_1)

{
  int iVar1;
  
  pthread_mutex_lock((pthread_mutex_t *)(this + 0x34c));
  iVar1 = *(int *)(this + *(int *)param_1 * 0x74 + 0x350);
  pthread_mutex_unlock((pthread_mutex_t *)(this + 0x34c));
  return iVar1 != -1;
}


