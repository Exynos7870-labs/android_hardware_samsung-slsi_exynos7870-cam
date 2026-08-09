/* Function: wakeupQ   @   0005a8cc */
/* Signature: undefined __thiscall wakeupQ(ExynosCameraFrameSelector * this) */

/* android::ExynosCameraFrameSelector::wakeupQ() */

undefined4 __thiscall android::ExynosCameraFrameSelector::wakeupQ(ExynosCameraFrameSelector *this)

{
  ExynosCameraList<unsigned_int>::wakeupAll((ExynosCameraList<unsigned_int> *)(this + 8));
  return 0;
}


