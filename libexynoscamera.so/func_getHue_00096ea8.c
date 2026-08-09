/* Function: getHue   @   00096ea8 */
/* Signature: undefined __thiscall getHue(ExynosCamera1Parameters * this) */

/* android::ExynosCamera1Parameters::getHue() */

void __thiscall android::ExynosCamera1Parameters::getHue(ExynosCamera1Parameters *this)

{
  int local_10;
  int local_c;
  
  local_c = **(int **)(DAT_00096ee0 + 0x96eb6);
  local_10 = 0;
  getMetaCtlHue((camera2_shot_ext *)(this + 0x1a8),&local_10);
  if (**(int **)(DAT_00096ee4 + 0x96ecc) != local_c) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(local_10);
  }
  return;
}


