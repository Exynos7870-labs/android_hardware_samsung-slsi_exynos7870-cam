/* Function: setIonFlags   @   00045ab4 */
/* Signature: undefined __thiscall setIonFlags(ExynosCameraIonAllocator * this, int param_1) */

/* android::ExynosCameraIonAllocator::setIonFlags(int) */

void __thiscall
android::ExynosCameraIonAllocator::setIonFlags(ExynosCameraIonAllocator *this,int param_1)

{
  *(uint *)(this + 0x10) = param_1 | *(uint *)(this + 0x10);
  return;
}


