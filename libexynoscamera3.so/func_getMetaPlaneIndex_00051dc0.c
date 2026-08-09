/* Function: getMetaPlaneIndex   @   00051dc0 */
/* Signature: undefined __thiscall getMetaPlaneIndex(ExynosCameraBuffer * this) */

/* android::ExynosCameraBuffer::getMetaPlaneIndex() */

void __thiscall android::ExynosCameraBuffer::getMetaPlaneIndex(ExynosCameraBuffer *this)

{
  if (*(int *)(this + 8) < 1) {
    return;
  }
  if (*(int *)(this + (*(int *)(this + 4) + -1) * 4 + 0x20) == 0x8000) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __android_log_assert
            (0,DAT_00051df4 + 0x51df0,DAT_00051df8 + 0x51df2,"getMetaPlaneIndex",
             *(int *)(this + 4) + -1,*(int *)(this + (*(int *)(this + 4) + -1) * 4 + 0x20));
}


