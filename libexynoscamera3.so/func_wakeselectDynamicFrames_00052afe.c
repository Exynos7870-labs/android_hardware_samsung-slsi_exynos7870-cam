/* Function: wakeselectDynamicFrames   @   00052afe */
/* Signature: undefined __thiscall wakeselectDynamicFrames(ExynosCameraFrameSelector * this) */

/* android::ExynosCameraFrameSelector::wakeselectDynamicFrames() */

void __thiscall
android::ExynosCameraFrameSelector::wakeselectDynamicFrames(ExynosCameraFrameSelector *this)

{
  this[0x7c] = (ExynosCameraFrameSelector)0x1;
  ExynosCameraList<android::ExynosCameraFrame*>::wakeupAll
            ((ExynosCameraList<android::ExynosCameraFrame*> *)this);
  return;
}


