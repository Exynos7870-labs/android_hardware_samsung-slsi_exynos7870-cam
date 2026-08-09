/* Function: getSaturation   @   000a84cc */
/* Signature: undefined __thiscall getSaturation(ExynosCamera3Parameters * this) */

/* android::ExynosCamera3Parameters::getSaturation() */

void __thiscall android::ExynosCamera3Parameters::getSaturation(ExynosCamera3Parameters *this)

{
  int local_10;
  int local_c;
  
  local_c = **(int **)(DAT_000a8504 + 0xa84da);
  local_10 = 0;
  getMetaCtlSaturation((camera2_shot_ext *)(this + 0x120),&local_10);
  if (**(int **)(DAT_000a8508 + 0xa84f0) != local_c) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(local_10);
  }
  return;
}


