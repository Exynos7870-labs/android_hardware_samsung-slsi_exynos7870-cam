/* Function: ExynosCameraStreamAllocator   @   0004e614 */
/* Signature: undefined __thiscall ExynosCameraStreamAllocator(ExynosCameraStreamAllocator * this) */

/* android::ExynosCameraStreamAllocator::ExynosCameraStreamAllocator() */

ExynosCameraStreamAllocator * __thiscall
android::ExynosCameraStreamAllocator::ExynosCameraStreamAllocator(ExynosCameraStreamAllocator *this)

{
  int iVar1;
  int *piVar2;
  undefined4 uVar3;
  
  piVar2 = (int *)(DAT_0004e64c + 0x4e620);
  *(undefined4 *)(this + 4) = 0;
  uVar3 = *(undefined4 *)(DAT_0004e650 + 0x4e628);
  *(int *)this = *piVar2 + 8;
  iVar1 = hw_get_module(DAT_0004e654 + 0x4e634,uVar3);
  if (iVar1 != 0) {
    __android_log_print(6,DAT_0004e658 + 0x4e644,DAT_0004e65c + 0x4e646,
                        "ExynosCameraStreamAllocator");
  }
  return this;
}


