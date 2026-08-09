/* Function: getSrcBuf   @   0004b0a0 */
/* Signature: undefined __thiscall getSrcBuf(ExynosCameraFrameEntity * this, ExynosCameraBuffer * param_1) */

/* android::ExynosCameraFrameEntity::getSrcBuf(android::ExynosCameraBuffer*) */

undefined4 __thiscall
android::ExynosCameraFrameEntity::getSrcBuf
          (ExynosCameraFrameEntity *this,ExynosCameraBuffer *param_1)

{
  ExynosCameraBuffer::operator=((ExynosCameraBuffer *)param_1,(ExynosCameraBuffer *)(this + 4));
  return 0;
}


