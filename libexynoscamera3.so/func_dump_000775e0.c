/* Function: dump   @   000775e0 */
/* Signature: undefined __thiscall dump(ExynosCameraBufferManager * this) */

/* android::ExynosCameraBufferManager::dump() */

void __thiscall android::ExynosCameraBufferManager::dump(ExynosCameraBufferManager *this)

{
  (**(code **)(*(int *)this + 0x20))(this);
  printBufferQState(this);
  return;
}


