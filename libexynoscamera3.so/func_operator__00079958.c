/* Function: operator=   @   00079958 */
/* Signature: undefined __thiscall operator=(sp<android::Fence> * this, Fence * param_1) */

/* android::sp<android::Fence>::TEMPNAMEPLACEHOLDERVALUE(android::Fence*) */

sp<android::Fence> * __thiscall
android::sp<android::Fence>::operator=(sp<android::Fence> *this,Fence *param_1)

{
  bool bVar1;
  int iVar2;
  void *pvVar3;
  Fence *this_00;
  
  this_00 = *(Fence **)this;
  if (param_1 != (Fence *)0x0) {
    do {
      ExclusiveAccess(param_1);
      bVar1 = (bool)hasExclusiveAccess(param_1);
    } while (!bVar1);
    *(int *)param_1 = *(int *)param_1 + 1;
  }
  if (this_00 != (Fence *)0x0) {
    DataMemoryBarrier(0x1b);
    do {
      ExclusiveAccess(this_00);
      iVar2 = *(int *)this_00;
      bVar1 = (bool)hasExclusiveAccess(this_00);
    } while (!bVar1);
    *(int *)this_00 = iVar2 + -1;
    if (iVar2 == 1) {
      DataMemoryBarrier(0x1b);
      pvVar3 = (void *)android::Fence::~Fence(this_00);
      operator_delete(pvVar3);
    }
  }
  if (this_00 != *(Fence **)this) {
    android::sp_report_race();
  }
  *(Fence **)this = param_1;
  return this;
}


