/* Function: getBrightness   @   00096940 */
/* Signature: undefined __thiscall getBrightness(ExynosCamera1Parameters * this) */

/* android::ExynosCamera1Parameters::getBrightness() */

void __thiscall android::ExynosCamera1Parameters::getBrightness(ExynosCamera1Parameters *this)

{
  int local_10;
  int local_c;
  
  local_c = **(int **)(DAT_00096978 + 0x9694e);
  local_10 = 0;
  getMetaCtlBrightness((camera2_shot_ext *)(this + 0x1a8),&local_10);
  if (**(int **)(DAT_0009697c + 0x96964) != local_c) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(local_10);
  }
  return;
}


