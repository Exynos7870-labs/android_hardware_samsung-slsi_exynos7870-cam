/* Function: stopThread   @   0006cbb8 */
/* Signature: undefined __thiscall stopThread(ExynosCameraPipe * this) */

/* android::ExynosCameraPipe::stopThread() */

undefined4 __thiscall android::ExynosCameraPipe::stopThread(ExynosCameraPipe *this)

{
  (**(code **)(**(int **)(this + 0x70) + 0xc))();
  ExynosCameraList<android::ExynosCameraFrame*>::wakeupAll
            (*(ExynosCameraList<android::ExynosCameraFrame*> **)(this + 0x2ac));
  (**(code **)(*(int *)this + 300))(this);
  return 0;
}


