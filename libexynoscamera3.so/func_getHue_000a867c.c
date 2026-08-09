/* Function: getHue   @   000a867c */
/* Signature: undefined __thiscall getHue(ExynosCamera3Parameters * this) */

/* android::ExynosCamera3Parameters::getHue() */

void __thiscall android::ExynosCamera3Parameters::getHue(ExynosCamera3Parameters *this)

{
  int local_10;
  int local_c;
  
  local_c = **(int **)(DAT_000a86b4 + 0xa868a);
  local_10 = 0;
  getMetaCtlHue((camera2_shot_ext *)(this + 0x120),&local_10);
  if (**(int **)(DAT_000a86b8 + 0xa86a0) != local_c) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(local_10);
  }
  return;
}


