/* Function: wakeupQ   @   000528b0 */
/* Signature: undefined __thiscall wakeupQ(ExynosCameraFrameSelector * this) */

/* android::ExynosCameraFrameSelector::wakeupQ() */

undefined4 __thiscall android::ExynosCameraFrameSelector::wakeupQ(ExynosCameraFrameSelector *this)

{
  ExynosCameraList<android::ExynosCameraFrame*>::wakeupAll
            ((ExynosCameraList<android::ExynosCameraFrame*> *)this);
  return 0;
}


