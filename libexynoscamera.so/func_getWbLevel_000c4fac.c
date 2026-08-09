/* Function: getWbLevel   @   000c4fac */
/* Signature: undefined __thiscall getWbLevel(ExynosCamera1Parameters * this) */

/* android::ExynosCamera1Parameters::getWbLevel() */

void __thiscall android::ExynosCamera1Parameters::getWbLevel(ExynosCamera1Parameters *this)

{
  int local_10;
  int local_c;
  
  local_c = **(int **)(DAT_000c4fe0 + 0xc4fba);
  getMetaCtlWbLevel((camera2_shot_ext *)(this + 0x1a8),&local_10);
  if (**(int **)(DAT_000c4fe4 + 0xc4fcc) != local_c) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(local_10);
  }
  return;
}


