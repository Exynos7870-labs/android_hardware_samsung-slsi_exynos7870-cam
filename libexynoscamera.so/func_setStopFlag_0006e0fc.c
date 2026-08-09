/* Function: setStopFlag   @   0006e0fc */
/* Signature: undefined __thiscall setStopFlag(ExynosCameraPipe * this) */

/* android::ExynosCameraPipe::setStopFlag() */

undefined4 __thiscall android::ExynosCameraPipe::setStopFlag(ExynosCameraPipe *this)

{
  __android_log_print(3,DAT_0006e13c + 0x6e11e,DAT_0006e140 + 0x6e120,*(undefined4 *)(this + 0xfc0),
                      this + 0x1ac,"setStopFlag",0x3fb);
  this[0xfd6] = (ExynosCameraPipe)0x1;
  return 0;
}


