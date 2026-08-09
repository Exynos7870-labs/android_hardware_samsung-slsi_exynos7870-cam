/* Function: stopThread   @   0006cd6c */
/* Signature: undefined __thiscall stopThread(ExynosCameraPipe * this) */

/* android::ExynosCameraPipe::stopThread() */

undefined4 __thiscall android::ExynosCameraPipe::stopThread(ExynosCameraPipe *this)

{
  (**(code **)(**(int **)(this + 0x70) + 0xc))();
  ExynosCameraList<unsigned_int>::wakeupAll(*(ExynosCameraList<unsigned_int> **)(this + 0x2ac));
  (**(code **)(*(int *)this + 300))(this);
  return 0;
}


