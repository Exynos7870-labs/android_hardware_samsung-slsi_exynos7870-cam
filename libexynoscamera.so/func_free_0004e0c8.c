/* Function: free   @   0004e0c8 */
/* Signature: undefined __thiscall free(ExynosCameraGrallocAllocator * this, native_handle * * param_1, bool param_2) */

/* android::ExynosCameraGrallocAllocator::free(native_handle const**, bool) */

undefined4 __thiscall
android::ExynosCameraGrallocAllocator::free
          (ExynosCameraGrallocAllocator *this,native_handle **param_1,bool param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  if (param_1 == (native_handle **)0x0) {
    iVar1 = DAT_0004e160 + 0x4e118;
    iVar2 = DAT_0004e164 + 0x4e11a;
    iVar3 = DAT_0004e168 + 0x4e11c;
  }
  else if ((param_2) &&
          (iVar1 = (**(code **)(**(int **)(DAT_0004e138 + 0x4e0dc) + 0x8c))
                             (**(int **)(DAT_0004e138 + 0x4e0dc),*param_1), iVar1 != 0)) {
    iVar1 = DAT_0004e13c + 0x4e0f0;
    iVar2 = DAT_0004e140 + 0x4e0f2;
    iVar3 = DAT_0004e144 + 0x4e0f4;
  }
  else {
    iVar1 = *(int *)(this + 4);
    if (iVar1 == 0) {
      iVar1 = DAT_0004e154 + 0x4e126;
      iVar2 = DAT_0004e158 + 0x4e128;
      iVar3 = DAT_0004e15c + 0x4e12a;
    }
    else {
      iVar1 = (**(code **)(iVar1 + 8))(iVar1,param_1);
      if (iVar1 == 0) {
        return 0;
      }
      iVar1 = DAT_0004e148 + 0x4e10a;
      iVar2 = DAT_0004e14c + 0x4e10c;
      iVar3 = DAT_0004e150 + 0x4e10e;
    }
  }
  __android_log_print(6,iVar1,iVar2,iVar3);
  return 0xffffffda;
}


