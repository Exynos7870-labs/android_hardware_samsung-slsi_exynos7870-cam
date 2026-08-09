/* Function: isAvaliable   @   0007938c */
/* Signature: undefined __thiscall isAvaliable(ExynosCameraBufferManager * this, int param_1) */

/* android::ExynosCameraBufferManager::isAvaliable(int) */

bool __thiscall
android::ExynosCameraBufferManager::isAvaliable(ExynosCameraBufferManager *this,int param_1)

{
  return *(uint *)(this + param_1 * 0x74 + 0x94) < 2;
}


