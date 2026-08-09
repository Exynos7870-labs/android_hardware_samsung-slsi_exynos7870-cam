/* Function: getMetaPlaneIndex   @   00059db0 */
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
            (0,DAT_00059de4 + 0x59de0,DAT_00059de8 + 0x59de2,"getMetaPlaneIndex",
             *(int *)(this + 4) + -1,*(int *)(this + (*(int *)(this + 4) + -1) * 4 + 0x20));
}


