/* Function: getIso   @   00097040 */
/* Signature: undefined __thiscall getIso(ExynosCamera1Parameters * this) */

/* WARNING: Type propagation algorithm not settling */
/* android::ExynosCamera1Parameters::getIso() */

void __thiscall android::ExynosCamera1Parameters::getIso(ExynosCamera1Parameters *this)

{
  uint local_14 [3];
  
  local_14[2] = **(int **)(DAT_0009707c + 0x97050);
  local_14[1] = 1;
  local_14[0] = 0;
  getMetaCtlIso((camera2_shot_ext *)(this + 0x1a8),(aa_isomode *)(local_14 + 1),local_14);
  if (**(int **)(DAT_00097080 + 0x9706a) != local_14[2]) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(local_14[0]);
  }
  return;
}


