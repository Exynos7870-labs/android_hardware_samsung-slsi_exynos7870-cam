/* Function: unlock   @   00046b7c */
/* Signature: undefined __thiscall unlock(ExynosCameraStreamAllocator * this, native_handle * * param_1) */

/* android::ExynosCameraStreamAllocator::unlock(native_handle const**) */

int __thiscall
android::ExynosCameraStreamAllocator::unlock
          (ExynosCameraStreamAllocator *this,native_handle **param_1)

{
  int iVar1;
  
  if (param_1 == (native_handle **)0x0) {
    __android_log_print(6,DAT_00046bd8 + 0x46bb2,DAT_00046bdc + 0x46bb4,"unlock");
    iVar1 = -0x26;
  }
  else {
    iVar1 = (**(code **)(**(int **)(DAT_00046bc4 + 0x46b88) + 0x8c))
                      (**(int **)(DAT_00046bc4 + 0x46b88),*param_1);
    if (iVar1 == 0) {
      iVar1 = 0;
    }
    else {
      __android_log_print(6,DAT_00046bc8 + 0x46ba0,DAT_00046bcc + 0x46ba2,"unlock");
    }
  }
  return iVar1;
}


