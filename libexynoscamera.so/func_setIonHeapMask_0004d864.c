/* Function: setIonHeapMask   @   0004d864 */
/* Signature: undefined __thiscall setIonHeapMask(ExynosCameraIonAllocator * this, int param_1) */

/* android::ExynosCameraIonAllocator::setIonHeapMask(int) */

void __thiscall
android::ExynosCameraIonAllocator::setIonHeapMask(ExynosCameraIonAllocator *this,int param_1)

{
  *(uint *)(this + 0xc) = param_1 | *(uint *)(this + 0xc);
  return;
}


