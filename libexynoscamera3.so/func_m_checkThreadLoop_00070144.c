/* Function: m_checkThreadLoop   @   00070144 */
/* Signature: undefined __thiscall m_checkThreadLoop(ExynosCameraPipe * this) */

/* android::ExynosCameraPipe::m_checkThreadLoop() */

byte __thiscall android::ExynosCameraPipe::m_checkThreadLoop(ExynosCameraPipe *this)

{
  ExynosCameraPipe EVar1;
  byte bVar2;
  int iVar3;
  
  pthread_mutex_lock((pthread_mutex_t *)(this + 0x1000));
  bVar2 = (**(code **)(*(int *)this + 0x144))(this);
  iVar3 = ExynosCameraList<android::ExynosCamera3FrameFactory*>::getSizeOfProcessQ
                    (*(ExynosCameraList<android::ExynosCamera3FrameFactory*> **)(this + 0x2ac));
  EVar1 = this[0xfd6];
  pthread_mutex_unlock((pthread_mutex_t *)(this + 0x1000));
  return EVar1 == (ExynosCameraPipe)0x0 & (0 < iVar3 | ~bVar2);
}


