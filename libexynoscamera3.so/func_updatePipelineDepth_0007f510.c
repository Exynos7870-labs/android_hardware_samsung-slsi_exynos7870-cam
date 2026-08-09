/* Function: updatePipelineDepth   @   0007f510 */
/* Signature: undefined __thiscall updatePipelineDepth(ExynosCamera3Request * this) */

/* virtual thunk to android::ExynosCamera3Request::updatePipelineDepth() */

void __thiscall android::ExynosCamera3Request::updatePipelineDepth(ExynosCamera3Request *this)

{
  int iVar1;
  ExynosCamera3Request local_d;
  int local_c;
  
  local_c = **(int **)(DAT_0007f568 + 0x7f520);
  iVar1 = *(int *)(*(int *)this + -0xf0);
  local_d = this[iVar1 + 0x17a6c];
  this[iVar1 + 0xa7cc] = local_d;
  android::CameraMetadata::update((uint)(this + iVar1 + 0x7e10),"ail",(uint)&local_d);
  if (**(int **)(DAT_0007f56c + 0x7f558) != local_c) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


