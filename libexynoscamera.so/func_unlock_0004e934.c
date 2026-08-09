/* Function: unlock   @   0004e934 */
/* Signature: undefined __thiscall unlock(ExynosCameraStreamAllocator * this, native_handle * * param_1) */

/* android::ExynosCameraStreamAllocator::unlock(native_handle const**) */

int __thiscall
android::ExynosCameraStreamAllocator::unlock
          (ExynosCameraStreamAllocator *this,native_handle **param_1)

{
  int iVar1;
  
  if (param_1 == (native_handle **)0x0) {
    __android_log_print(6,DAT_0004e990 + 0x4e96a,DAT_0004e994 + 0x4e96c,"unlock");
    iVar1 = -0x26;
  }
  else {
    iVar1 = (**(code **)(**(int **)(DAT_0004e97c + 0x4e940) + 0x8c))
                      (**(int **)(DAT_0004e97c + 0x4e940),*param_1);
    if (iVar1 == 0) {
      iVar1 = 0;
    }
    else {
      __android_log_print(6,DAT_0004e980 + 0x4e958,DAT_0004e984 + 0x4e95a,"unlock");
    }
  }
  return iVar1;
}


