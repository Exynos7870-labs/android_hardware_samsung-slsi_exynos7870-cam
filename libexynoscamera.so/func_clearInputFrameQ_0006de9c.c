/* Function: clearInputFrameQ   @   0006de9c */
/* Signature: undefined __thiscall clearInputFrameQ(ExynosCameraPipe * this) */

/* android::ExynosCameraPipe::clearInputFrameQ() */

undefined4 __thiscall android::ExynosCameraPipe::clearInputFrameQ(ExynosCameraPipe *this)

{
  if (*(ExynosCameraList<unsigned_int> **)(this + 0x2ac) != (ExynosCameraList<unsigned_int> *)0x0) {
    ExynosCameraList<unsigned_int>::release(*(ExynosCameraList<unsigned_int> **)(this + 0x2ac));
  }
  return 0;
}


