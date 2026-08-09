/* Function: ~ExynosCamera3Parameters   @   000a2494 */
/* Signature: undefined __thiscall ~ExynosCamera3Parameters(ExynosCamera3Parameters * this) */

/* android::ExynosCamera3Parameters::~ExynosCamera3Parameters() */

ExynosCamera3Parameters * __thiscall
android::ExynosCamera3Parameters::~ExynosCamera3Parameters(ExynosCamera3Parameters *this)

{
  void *pvVar1;
  int iVar2;
  int iVar3;
  ExynosCamera3Parameters *pEVar4;
  ulonglong in_d16;
  ulonglong in_d17;
  
  iVar3 = *(int *)(DAT_000a25d8 + 0xa24a6);
  *(int *)(this + 0x14) = iVar3 + 0x2ec;
  *(int *)(this + 0x18) = iVar3 + 0x314;
  *(ulonglong *)this = in_d16 & 0xffff0000ffff0000 | (ulonglong)(iVar3 + 8) & 0xffff;
  *(ulonglong *)(this + 8) = in_d17 & 0xffff0000ffff0000 | (ulonglong)(iVar3 + 0x23c) & 0xffff;
  *(int *)(this + 0x10) = iVar3 + 0x2d8;
  if (*(void **)(this + 0x80b0) != (void *)0x0) {
    operator_delete(*(void **)(this + 0x80b0));
    *(undefined4 *)(this + 0x80b0) = 0;
  }
  if (*(int **)(this + 0x8380) != (int *)0x0) {
    (**(code **)(**(int **)(this + 0x8380) + 4))();
    *(undefined4 *)(this + 0x8380) = 0;
  }
  if (0 < *(int *)(this + 0x82ac)) {
    pEVar4 = this + 0x82ac;
    iVar3 = 0;
    do {
      iVar2 = *(int *)(this + iVar3 * 4 + 0x82b0);
      if (*(void **)(this + iVar2 * 4 + 0x82ec) != (void *)0x0) {
        operator_delete__(*(void **)(this + iVar2 * 4 + 0x82ec));
        iVar2 = *(int *)(this + iVar3 * 4 + 0x82b0);
      }
      *(undefined4 *)(pEVar4 + iVar2 * 4 + 0x40) = 0;
      iVar2 = iVar3 * 4;
      iVar3 = iVar3 + 1;
      *(undefined4 *)(pEVar4 + *(int *)(this + iVar2 + 0x82b0) * 4 + 0x7c) = 0;
    } while (iVar3 < *(int *)pEVar4);
  }
  if (*(int *)(this + 0x83c0) != 0) {
    __aeabi_memclr(*(int *)(this + 0x83c0),0xf68);
    pvVar1 = *(void **)(this + 0x83c0);
    if (pvVar1 != (void *)0x0) {
      operator_delete(pvVar1);
    }
    *(undefined4 *)(this + 0x83c0) = 0;
  }
  if (*(void **)(this + 0x8138) != (void *)0x0) {
    operator_delete__(*(void **)(this + 0x8138));
    *(undefined4 *)(this + 0x8138) = 0;
  }
  if (*(void **)(this + 0x8140) != (void *)0x0) {
    operator_delete__(*(void **)(this + 0x8140));
    *(undefined4 *)(this + 0x8140) = 0;
  }
  pthread_mutex_destroy((pthread_mutex_t *)(this + 0x83bc));
  pthread_mutex_destroy((pthread_mutex_t *)(this + 0x837c));
  pthread_mutex_destroy((pthread_mutex_t *)(this + 0x8370));
  pthread_mutex_destroy((pthread_mutex_t *)(this + 0x8368));
  return this;
}


