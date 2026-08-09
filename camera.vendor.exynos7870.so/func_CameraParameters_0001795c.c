/* Function: CameraParameters   @   0001795c */
/* Signature: undefined __thiscall CameraParameters(CameraParameters * this, String8 * param_1) */

/* android::CameraParameters::CameraParameters(android::String8 const&) */

void __thiscall android::CameraParameters::CameraParameters(CameraParameters *this,String8 *param_1)

{
  int iVar1;
  int *piVar2;
  String8 aSStack_1c [4];
  int local_18;
  
  piVar2 = *(int **)(DAT_000179b8 + 0x1796c);
  local_18 = *piVar2;
  android::String8::String8(aSStack_1c);
  android::SortedVectorImpl::SortedVectorImpl((SortedVectorImpl *)this,8,0);
  *(int *)this = *(int *)(DAT_000179bc + 0x17986) + 8;
  android::String8::String8((String8 *)(this + 0x14),aSStack_1c);
  android::String8::~String8(aSStack_1c);
  android::CameraParameters::unflatten((String8 *)this);
  iVar1 = *piVar2 - local_18;
  if (iVar1 != 0) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(iVar1);
  }
  return;
}


