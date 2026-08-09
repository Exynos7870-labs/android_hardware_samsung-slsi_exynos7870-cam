/* Function: getContrast   @   0009725c */
/* Signature: undefined __thiscall getContrast(ExynosCamera1Parameters * this) */

/* android::ExynosCamera1Parameters::getContrast() */

void __thiscall android::ExynosCamera1Parameters::getContrast(ExynosCamera1Parameters *this)

{
  uint local_10;
  int local_c;
  
  local_c = **(int **)(DAT_00097290 + 0x9726a);
  local_10 = 0;
  getMetaCtlContrast((camera2_shot_ext *)(this + 0x1a8),&local_10);
  if (**(int **)(DAT_00097294 + 0x97280) != local_c) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(local_10);
  }
  return;
}


