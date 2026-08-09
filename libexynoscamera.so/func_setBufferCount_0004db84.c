/* Function: setBufferCount   @   0004db84 */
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
    iVar1 = DAT_0004dc00 + 0x4dba8;
    pcVar2 = (char *)(DAT_0004dc04 + 0x4dbaa);
  }
  else {
    iVar1 = (**(code **)(iVar1 + 0xc))(iVar1,param_1);
    if (iVar1 == 0) {
      return 0;
    }
    pcVar2 = "ERR(%s):set_buffer_count failed [bufCount=%d]";
    iVar1 = DAT_0004dbbc + 0x4dba0;
  }
  __android_log_print(6,iVar1,pcVar2,"setBufferCount");
  return 0xffffffda;
}


