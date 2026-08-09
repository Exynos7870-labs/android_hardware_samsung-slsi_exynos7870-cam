/* Function: ~ExynosCameraNode   @   000552fc */
/* Signature: undefined __thiscall ~ExynosCameraNode(ExynosCameraNode * this) */

/* android::ExynosCameraNode::~ExynosCameraNode() */

ExynosCameraNode * __thiscall android::ExynosCameraNode::~ExynosCameraNode(ExynosCameraNode *this)

{
  *(int *)this = *(int *)(DAT_00055340 + 0x55306) + 8;
  destroy(this);
  List<int>::~List((List<int> *)(this + 0x11d8));
  pthread_mutex_destroy((pthread_mutex_t *)(this + 0x34c));
  pthread_mutex_destroy((pthread_mutex_t *)(this + 0x348));
  pthread_mutex_destroy((pthread_mutex_t *)(this + 0x344));
  pthread_mutex_destroy((pthread_mutex_t *)(this + 0x338));
  return this;
}


