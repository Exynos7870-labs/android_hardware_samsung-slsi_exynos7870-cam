/* Function: getBrightness   @   000a8480 */
/* Signature: undefined __thiscall getBrightness(ExynosCamera3Parameters * this) */

/* android::ExynosCamera3Parameters::getBrightness() */

void __thiscall android::ExynosCamera3Parameters::getBrightness(ExynosCamera3Parameters *this)

{
  int local_10;
  int local_c;
  
  local_c = **(int **)(DAT_000a84b8 + 0xa848e);
  local_10 = 0;
  getMetaCtlBrightness((camera2_shot_ext *)(this + 0x120),&local_10);
  if (**(int **)(DAT_000a84bc + 0xa84a4) != local_c) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(local_10);
  }
  return;
}


