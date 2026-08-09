/* Function: ExynosCameraGrallocAllocator   @   00045c2c */
/* Signature: undefined __thiscall ExynosCameraGrallocAllocator(ExynosCameraGrallocAllocator * this) */

/* android::ExynosCameraGrallocAllocator::ExynosCameraGrallocAllocator() */

ExynosCameraGrallocAllocator * __thiscall
android::ExynosCameraGrallocAllocator::ExynosCameraGrallocAllocator
          (ExynosCameraGrallocAllocator *this)

{
  int iVar1;
  int *piVar2;
  undefined4 uVar3;
  
  piVar2 = (int *)(DAT_00045c70 + 0x45c38);
  *(undefined4 *)(this + 4) = 0;
  *(undefined4 *)(this + 8) = 0;
  uVar3 = *(undefined4 *)(DAT_00045c74 + 0x45c42);
  *(int *)this = *piVar2 + 8;
  iVar1 = hw_get_module(DAT_00045c78 + 0x45c4e,uVar3);
  if (iVar1 != 0) {
    __android_log_print(6,DAT_00045c7c + 0x45c5e,DAT_00045c80 + 0x45c60,
                        "ExynosCameraGrallocAllocator");
  }
  *(undefined4 *)(this + 0x10) = 0x62933;
  return this;
}


