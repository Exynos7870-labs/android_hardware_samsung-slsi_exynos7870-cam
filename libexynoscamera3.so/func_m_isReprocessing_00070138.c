/* Function: m_isReprocessing   @   00070138 */
/* Signature: undefined __thiscall m_isReprocessing(ExynosCameraPipe * this) */

/* android::ExynosCameraPipe::m_isReprocessing() */

bool __thiscall android::ExynosCameraPipe::m_isReprocessing(ExynosCameraPipe *this)

{
  return *(int *)(this + 0xfd0) == 1;
}


