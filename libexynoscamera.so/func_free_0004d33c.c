/* Function: free   @   0004d33c */
/* Signature: undefined __thiscall free(ExynosCameraGraphicBufferAllocator * this, int param_1) */

/* android::ExynosCameraGraphicBufferAllocator::free(int) */

undefined4 __thiscall
android::ExynosCameraGraphicBufferAllocator::free
          (ExynosCameraGraphicBufferAllocator *this,int param_1)

{
  void *pvVar1;
  
  if (this[param_1 + 0x118] != (ExynosCameraGraphicBufferAllocator)0x0) {
    this[param_1 + 0x118] = (ExynosCameraGraphicBufferAllocator)0x0;
    pvVar1 = *(void **)(this + param_1 * 4 + 0x18);
    if (pvVar1 != (void *)0x0) {
      operator_delete(pvVar1);
    }
    *(undefined4 *)(this + param_1 * 4 + 0x18) = 0;
    sp<android::GraphicBuffer>::operator=
              ((sp<android::GraphicBuffer> *)(this + param_1 * 4 + 0x98),(GraphicBuffer *)0x0);
  }
  return 0;
}


