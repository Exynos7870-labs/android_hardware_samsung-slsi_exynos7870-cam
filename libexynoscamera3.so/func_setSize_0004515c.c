/* Function: setSize   @   0004515c */
/* Signature: undefined __thiscall setSize(ExynosCameraGraphicBufferAllocator * this, int param_1, int param_2, int param_3) */

/* android::ExynosCameraGraphicBufferAllocator::setSize(int, int, int) */

undefined4 __thiscall
android::ExynosCameraGraphicBufferAllocator::setSize
          (ExynosCameraGraphicBufferAllocator *this,int param_1,int param_2,int param_3)

{
  *(int *)(this + 4) = param_1;
  *(int *)(this + 8) = param_2;
  *(int *)(this + 0xc) = param_3;
  return 0;
}


