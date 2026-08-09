/* Function: getMinUndequeueBuffer   @   00046444 */
/* Signature: undefined __thiscall getMinUndequeueBuffer(ExynosCameraGrallocAllocator * this) */

/* android::ExynosCameraGrallocAllocator::getMinUndequeueBuffer() */

void __thiscall
android::ExynosCameraGrallocAllocator::getMinUndequeueBuffer(ExynosCameraGrallocAllocator *this)

{
  int iVar1;
  int iVar2;
  int local_10;
  int local_c;
  
  local_c = **(int **)(DAT_000464a4 + 0x46450);
  local_10 = 0;
  iVar1 = *(int *)(this + 4);
  if (iVar1 == 0) {
    iVar1 = DAT_000464c8 + 0x46476;
    iVar2 = DAT_000464cc + 0x46478;
  }
  else {
    iVar1 = (**(code **)(iVar1 + 0x20))(iVar1,&local_10);
    if (iVar1 == 0) {
      iVar1 = local_10;
      if (local_10 < 2) {
        iVar1 = local_10 + *(int *)(this + 8);
      }
      goto LAB_0004648e;
    }
    iVar1 = DAT_000464a8 + 0x4646c;
    iVar2 = DAT_000464ac + 0x4646e;
  }
  __android_log_print(6,iVar1,iVar2,"getMinUndequeueBuffer");
  iVar1 = -0x26;
LAB_0004648e:
  if (**(int **)(DAT_000464d0 + 0x46496) != local_c) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(iVar1);
  }
  return;
}


