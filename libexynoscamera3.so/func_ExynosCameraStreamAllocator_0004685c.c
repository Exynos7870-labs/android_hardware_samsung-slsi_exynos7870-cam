/* Function: ExynosCameraStreamAllocator   @   0004685c */
/* Signature: undefined __thiscall ExynosCameraStreamAllocator(ExynosCameraStreamAllocator * this) */

/* android::ExynosCameraStreamAllocator::ExynosCameraStreamAllocator() */

ExynosCameraStreamAllocator * __thiscall
android::ExynosCameraStreamAllocator::ExynosCameraStreamAllocator(ExynosCameraStreamAllocator *this)

{
  int iVar1;
  int *piVar2;
  undefined4 uVar3;
  
  piVar2 = (int *)(DAT_00046894 + 0x46868);
  *(undefined4 *)(this + 4) = 0;
  uVar3 = *(undefined4 *)(DAT_00046898 + 0x46870);
  *(int *)this = *piVar2 + 8;
  iVar1 = hw_get_module(DAT_0004689c + 0x4687c,uVar3);
  if (iVar1 != 0) {
    __android_log_print(6,DAT_000468a0 + 0x4688c,DAT_000468a4 + 0x4688e,
                        "ExynosCameraStreamAllocator");
  }
  return this;
}


