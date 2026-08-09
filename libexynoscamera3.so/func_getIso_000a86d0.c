/* Function: getIso   @   000a86d0 */
/* Signature: undefined __thiscall getIso(ExynosCamera3Parameters * this) */

/* WARNING: Type propagation algorithm not settling */
/* android::ExynosCamera3Parameters::getIso() */

void __thiscall android::ExynosCamera3Parameters::getIso(ExynosCamera3Parameters *this)

{
  uint local_14 [3];
  
  local_14[2] = **(int **)(DAT_000a870c + 0xa86e0);
  local_14[1] = 1;
  local_14[0] = 0;
  getMetaCtlIso((camera2_shot_ext *)(this + 0x120),(aa_isomode *)(local_14 + 1),local_14);
  if (**(int **)(DAT_000a8710 + 0xa86fa) != local_14[2]) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(local_14[0]);
  }
  return;
}


