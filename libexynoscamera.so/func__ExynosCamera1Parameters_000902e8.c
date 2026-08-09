/* Function: ~ExynosCamera1Parameters   @   000902e8 */
/* Signature: undefined __thiscall ~ExynosCamera1Parameters(ExynosCamera1Parameters * this) */

/* android::ExynosCamera1Parameters::~ExynosCamera1Parameters() */

ExynosCamera1Parameters * __thiscall
android::ExynosCamera1Parameters::~ExynosCamera1Parameters(ExynosCamera1Parameters *this)

{
  void *pvVar1;
  int iVar2;
  int iVar3;
  ExynosCamera1Parameters *pEVar4;
  ulonglong in_d16;
  ulonglong in_d17;
  
  iVar3 = *(int *)(DAT_00090434 + 0x902fa);
  *(int *)(this + 0x14) = iVar3 + 0x2f0;
  *(int *)(this + 0x18) = iVar3 + 0x318;
  *(ulonglong *)this = in_d16 & 0xffff0000ffff0000 | (ulonglong)(iVar3 + 8) & 0xffff;
  *(ulonglong *)(this + 8) = in_d17 & 0xffff0000ffff0000 | (ulonglong)(iVar3 + 0x240) & 0xffff;
  *(int *)(this + 0x10) = iVar3 + 0x2dc;
  if (*(void **)(this + 0x8138) != (void *)0x0) {
    operator_delete(*(void **)(this + 0x8138));
    *(undefined4 *)(this + 0x8138) = 0;
  }
  if (*(int **)(this + 0x8408) != (int *)0x0) {
    (**(code **)(**(int **)(this + 0x8408) + 4))();
    *(undefined4 *)(this + 0x8408) = 0;
  }
  if (0 < *(int *)(this + 0x8334)) {
    pEVar4 = this + 0x8334;
    iVar3 = 0;
    do {
      iVar2 = *(int *)(this + iVar3 * 4 + 0x8338);
      if (*(void **)(this + iVar2 * 4 + 0x8374) != (void *)0x0) {
        operator_delete__(*(void **)(this + iVar2 * 4 + 0x8374));
        iVar2 = *(int *)(this + iVar3 * 4 + 0x8338);
      }
      *(undefined4 *)(pEVar4 + iVar2 * 4 + 0x40) = 0;
      iVar2 = iVar3 * 4;
      iVar3 = iVar3 + 1;
      *(undefined4 *)(pEVar4 + *(int *)(this + iVar2 + 0x8338) * 4 + 0x7c) = 0;
    } while (iVar3 < *(int *)pEVar4);
  }
  if (*(int *)(this + 0x8460) != 0) {
    __aeabi_memclr(*(int *)(this + 0x8460),0xf68);
    pvVar1 = *(void **)(this + 0x8460);
    if (pvVar1 != (void *)0x0) {
      operator_delete(pvVar1);
    }
    *(undefined4 *)(this + 0x8460) = 0;
  }
  if (*(void **)(this + 0x81c0) != (void *)0x0) {
    operator_delete__(*(void **)(this + 0x81c0));
    *(undefined4 *)(this + 0x81c0) = 0;
  }
  if (*(void **)(this + 0x81c8) != (void *)0x0) {
    operator_delete__(*(void **)(this + 0x81c8));
    *(undefined4 *)(this + 0x81c8) = 0;
  }
  pthread_mutex_destroy((pthread_mutex_t *)(this + 0x845c));
  pthread_mutex_destroy((pthread_mutex_t *)(this + 0x8404));
  pthread_mutex_destroy((pthread_mutex_t *)(this + 0x83f8));
  pthread_mutex_destroy((pthread_mutex_t *)(this + 0x83f0));
  android::CameraParameters::~CameraParameters((CameraParameters *)(this + 400));
  return this;
}


