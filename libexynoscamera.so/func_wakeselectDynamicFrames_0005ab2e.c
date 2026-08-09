/* Function: wakeselectDynamicFrames   @   0005ab2e */
/* Signature: undefined __thiscall wakeselectDynamicFrames(ExynosCameraFrameSelector * this) */

/* android::ExynosCameraFrameSelector::wakeselectDynamicFrames() */

void __thiscall
android::ExynosCameraFrameSelector::wakeselectDynamicFrames(ExynosCameraFrameSelector *this)

{
  this[0xb4] = (ExynosCameraFrameSelector)0x1;
  ExynosCameraList<unsigned_int>::wakeupAll((ExynosCameraList<unsigned_int> *)(this + 8));
  return;
}


