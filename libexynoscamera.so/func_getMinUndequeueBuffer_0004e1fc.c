/* Function: getMinUndequeueBuffer   @   0004e1fc */
/* Signature: undefined __thiscall getMinUndequeueBuffer(ExynosCameraGrallocAllocator * this) */

/* android::ExynosCameraGrallocAllocator::getMinUndequeueBuffer() */

void __thiscall
android::ExynosCameraGrallocAllocator::getMinUndequeueBuffer(ExynosCameraGrallocAllocator *this)

{
  int iVar1;
  int iVar2;
  int local_10;
  int local_c;
  
  local_c = **(int **)(DAT_0004e25c + 0x4e208);
  local_10 = 0;
  iVar1 = *(int *)(this + 4);
  if (iVar1 == 0) {
    iVar1 = DAT_0004e280 + 0x4e22e;
    iVar2 = DAT_0004e284 + 0x4e230;
  }
  else {
    iVar1 = (**(code **)(iVar1 + 0x20))(iVar1,&local_10);
    if (iVar1 == 0) {
      iVar1 = local_10;
      if (local_10 < 2) {
        iVar1 = local_10 + *(int *)(this + 8);
      }
      goto LAB_0004e246;
    }
    iVar1 = DAT_0004e260 + 0x4e224;
    iVar2 = DAT_0004e264 + 0x4e226;
  }
  __android_log_print(6,iVar1,iVar2,"getMinUndequeueBuffer");
  iVar1 = -0x26;
LAB_0004e246:
  if (**(int **)(DAT_0004e288 + 0x4e24e) != local_c) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(iVar1);
  }
  return;
}


