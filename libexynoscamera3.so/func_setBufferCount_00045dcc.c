/* Function: setBufferCount   @   00045dcc */
/* Signature: undefined __thiscall setBufferCount(ExynosCameraGrallocAllocator * this, int param_1) */

/* android::ExynosCameraGrallocAllocator::setBufferCount(int) */

undefined4 __thiscall
android::ExynosCameraGrallocAllocator::setBufferCount
          (ExynosCameraGrallocAllocator *this,int param_1)

{
  int iVar1;
  char *pcVar2;
  
  iVar1 = *(int *)(this + 4);
  if (iVar1 == 0) {
    iVar1 = DAT_00045e48 + 0x45df0;
    pcVar2 = (char *)(DAT_00045e4c + 0x45df2);
  }
  else {
    iVar1 = (**(code **)(iVar1 + 0xc))(iVar1,param_1);
    if (iVar1 == 0) {
      return 0;
    }
    pcVar2 = "ERR(%s):set_buffer_count failed [bufCount=%d]";
    iVar1 = DAT_00045e04 + 0x45de8;
  }
  __android_log_print(6,iVar1,pcVar2,"setBufferCount");
  return 0xffffffda;
}


