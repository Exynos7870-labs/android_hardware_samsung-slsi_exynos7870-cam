/* Function: free   @   00046310 */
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
    iVar1 = DAT_000463a8 + 0x46360;
    iVar2 = DAT_000463ac + 0x46362;
    iVar3 = DAT_000463b0 + 0x46364;
  }
  else if ((param_2) &&
          (iVar1 = (**(code **)(**(int **)(DAT_00046380 + 0x46324) + 0x8c))
                             (**(int **)(DAT_00046380 + 0x46324),*param_1), iVar1 != 0)) {
    iVar1 = DAT_00046384 + 0x46338;
    iVar2 = DAT_00046388 + 0x4633a;
    iVar3 = DAT_0004638c + 0x4633c;
  }
  else {
    iVar1 = *(int *)(this + 4);
    if (iVar1 == 0) {
      iVar1 = DAT_0004639c + 0x4636e;
      iVar2 = DAT_000463a0 + 0x46370;
      iVar3 = DAT_000463a4 + 0x46372;
    }
    else {
      iVar1 = (**(code **)(iVar1 + 8))(iVar1,param_1);
      if (iVar1 == 0) {
        return 0;
      }
      iVar1 = DAT_00046390 + 0x46352;
      iVar2 = DAT_00046394 + 0x46354;
      iVar3 = DAT_00046398 + 0x46356;
    }
  }
  __android_log_print(6,iVar1,iVar2,iVar3);
  return 0xffffffda;
}


