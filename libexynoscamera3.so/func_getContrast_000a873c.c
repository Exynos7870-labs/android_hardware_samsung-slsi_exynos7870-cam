/* Function: getContrast   @   000a873c */
/* Signature: undefined __thiscall getContrast(ExynosCamera3Parameters * this) */

/* android::ExynosCamera3Parameters::getContrast() */

void __thiscall android::ExynosCamera3Parameters::getContrast(ExynosCamera3Parameters *this)

{
  uint local_10;
  int local_c;
  
  local_c = **(int **)(DAT_000a8770 + 0xa874a);
  local_10 = 0;
  getMetaCtlContrast((camera2_shot_ext *)(this + 0x120),&local_10);
  if (**(int **)(DAT_000a8774 + 0xa8760) != local_c) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(local_10);
  }
  return;
}


