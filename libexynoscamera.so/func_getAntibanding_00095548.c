/* Function: getAntibanding   @   00095548 */
/* Signature: undefined __thiscall getAntibanding(ExynosCamera1Parameters * this) */

/* android::ExynosCamera1Parameters::getAntibanding() */

void __thiscall android::ExynosCamera1Parameters::getAntibanding(ExynosCamera1Parameters *this)

{
  undefined4 local_10;
  int local_c;
  
  local_c = **(int **)(DAT_00095578 + 0x95556);
  getMetaCtlAntibandingMode((camera2_shot_ext *)(this + 0x1a8),(aa_ae_antibanding_mode *)&local_10);
  if (**(int **)(DAT_0009557c + 0x95568) != local_c) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(local_10);
  }
  return;
}


