/* Function: ~ExynosCameraFence   @   0007bc28 */
/* Signature: undefined __thiscall ~ExynosCameraFence(ExynosCameraFence * this) */

/* android::ExynosCameraFence::~ExynosCameraFence() */

ExynosCameraFence * __thiscall
android::ExynosCameraFence::~ExynosCameraFence(ExynosCameraFence *this)

{
  bool bVar1;
  uint uVar2;
  Fence *this_00;
  void *pvVar3;
  int iVar4;
  int iVar5;
  int extraout_r2;
  int extraout_r3;
  int __fd;
  int iVar6;
  
  *(int *)this = *(int *)(DAT_0007bcbc + 0x7bc3c) + 8;
  sp<android::Fence>::operator=((sp<android::Fence> *)(this + 0x18),(Fence *)0x0);
  iVar5 = DAT_0007bcc0;
  __fd = *(int *)(this + 0x10);
  if (699 < __fd) {
    uVar2 = *(uint *)(DAT_0007bcc0 + 0x7bc56);
    iVar4 = *(int *)(DAT_0007bcc0 + 0x7bc5a);
    iVar6 = iVar4 + (uint)(0xfffffffe < uVar2);
    *(uint *)(DAT_0007bcc0 + 0x7bc56) = uVar2 + 1;
    *(int *)(iVar5 + 0x7bc5a) = iVar6;
    __aeabi_uldivmod(uVar2,iVar4,1000,0);
    if (extraout_r2 == 0 && extraout_r3 == 0) {
      __android_log_print(5,DAT_0007bcc4 + 0x7bc80,
                          "ERR(%s[%d]):Attempt to close acquireFence[%d], %d th close.",
                          "~ExynosCameraFence",0xb79,__fd,uVar2 + 1,iVar6);
      __fd = *(int *)(this + 0x10);
    }
    close(__fd);
  }
  this_00 = *(Fence **)(this + 0x18);
  if (this_00 != (Fence *)0x0) {
    DataMemoryBarrier(0x1b);
    do {
      ExclusiveAccess(this_00);
      iVar5 = *(int *)this_00;
      bVar1 = (bool)hasExclusiveAccess(this_00);
    } while (!bVar1);
    *(int *)this_00 = iVar5 + -1;
    if (iVar5 == 1) {
      DataMemoryBarrier(0x1b);
      pvVar3 = (void *)android::Fence::~Fence(this_00);
      operator_delete(pvVar3);
    }
  }
  return this;
}


