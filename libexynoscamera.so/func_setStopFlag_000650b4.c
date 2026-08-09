/* Function: setStopFlag   @   000650b4 */
/* Signature: undefined __thiscall setStopFlag(ExynosCameraMCPipe * this) */

/* android::ExynosCameraMCPipe::setStopFlag() */

undefined4 __thiscall android::ExynosCameraMCPipe::setStopFlag(ExynosCameraMCPipe *this)

{
  __android_log_print(3,DAT_00065100 + 0x650e4,DAT_00065104 + 0x650ca,
                      *(undefined4 *)(this + *(int *)(*(int *)this + -0xc) + 0xfc0),
                      this + *(int *)(*(int *)this + -0xc) + 0x1ac,DAT_000650fc + 0x650da,0x4d6);
  this[*(int *)(*(int *)this + -0xc) + 0xfd6] = (ExynosCameraMCPipe)0x1;
  return 0;
}


