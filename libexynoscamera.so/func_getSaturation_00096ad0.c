/* Function: getSaturation   @   00096ad0 */
/* Signature: undefined __thiscall getSaturation(ExynosCamera1Parameters * this) */

/* android::ExynosCamera1Parameters::getSaturation() */

void __thiscall android::ExynosCamera1Parameters::getSaturation(ExynosCamera1Parameters *this)

{
  int local_10;
  int local_c;
  
  local_c = **(int **)(DAT_00096b08 + 0x96ade);
  local_10 = 0;
  getMetaCtlSaturation((camera2_shot_ext *)(this + 0x1a8),&local_10);
  if (**(int **)(DAT_00096b0c + 0x96af4) != local_c) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(local_10);
  }
  return;
}


