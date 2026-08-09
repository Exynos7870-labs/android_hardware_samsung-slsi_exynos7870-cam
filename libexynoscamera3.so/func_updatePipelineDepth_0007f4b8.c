/* Function: updatePipelineDepth   @   0007f4b8 */
/* Signature: undefined __thiscall updatePipelineDepth(ExynosCamera3Request * this) */

/* android::ExynosCamera3Request::updatePipelineDepth() */

void __thiscall android::ExynosCamera3Request::updatePipelineDepth(ExynosCamera3Request *this)

{
  ExynosCamera3Request local_d;
  int local_c;
  
  local_c = **(int **)(DAT_0007f508 + 0x7f4c8);
  local_d = this[0x17a6c];
  this[0xa7cc] = local_d;
  android::CameraMetadata::update((uint)(this + 0x7e10),"ail",(uint)&local_d);
  if (**(int **)(DAT_0007f50c + 0x7f4f8) != local_c) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


