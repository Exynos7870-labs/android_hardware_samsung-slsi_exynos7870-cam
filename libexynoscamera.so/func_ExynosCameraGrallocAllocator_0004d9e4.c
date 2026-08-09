/* Function: ExynosCameraGrallocAllocator   @   0004d9e4 */
/* Signature: undefined __thiscall ExynosCameraGrallocAllocator(ExynosCameraGrallocAllocator * this) */

/* android::ExynosCameraGrallocAllocator::ExynosCameraGrallocAllocator() */

ExynosCameraGrallocAllocator * __thiscall
android::ExynosCameraGrallocAllocator::ExynosCameraGrallocAllocator
          (ExynosCameraGrallocAllocator *this)

{
  int iVar1;
  int *piVar2;
  undefined4 uVar3;
  
  piVar2 = (int *)(DAT_0004da28 + 0x4d9f0);
  *(undefined4 *)(this + 4) = 0;
  *(undefined4 *)(this + 8) = 0;
  uVar3 = *(undefined4 *)(DAT_0004da2c + 0x4d9fa);
  *(int *)this = *piVar2 + 8;
  iVar1 = hw_get_module(DAT_0004da30 + 0x4da06,uVar3);
  if (iVar1 != 0) {
    __android_log_print(6,DAT_0004da34 + 0x4da16,DAT_0004da38 + 0x4da18,
                        "ExynosCameraGrallocAllocator");
  }
  *(char **)(this + 0x10) = "eadAndWait";
  return this;
}


