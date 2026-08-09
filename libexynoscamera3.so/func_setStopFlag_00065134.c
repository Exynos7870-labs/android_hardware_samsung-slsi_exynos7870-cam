/* Function: setStopFlag   @   00065134 */
/* Signature: undefined __thiscall setStopFlag(ExynosCameraMCPipe * this) */

/* android::ExynosCameraMCPipe::setStopFlag() */

undefined4 __thiscall android::ExynosCameraMCPipe::setStopFlag(ExynosCameraMCPipe *this)

{
  __android_log_print(3,DAT_00065180 + 0x65164,DAT_00065184 + 0x6514a,
                      *(undefined4 *)(this + *(int *)(*(int *)this + -0xc) + 0xfc0),
                      this + *(int *)(*(int *)this + -0xc) + 0x1ac,DAT_0006517c + 0x6515a,0x4d6);
  this[*(int *)(*(int *)this + -0xc) + 0xfd6] = (ExynosCameraMCPipe)0x1;
  return 0;
}


