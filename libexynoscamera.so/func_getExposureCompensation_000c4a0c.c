/* Function: getExposureCompensation   @   000c4a0c */
/* Signature: undefined __thiscall getExposureCompensation(ExynosCamera1Parameters * this) */

/* android::ExynosCamera1Parameters::getExposureCompensation() */

void __thiscall
android::ExynosCamera1Parameters::getExposureCompensation(ExynosCamera1Parameters *this)

{
  int local_10;
  int local_c;
  
  local_c = **(int **)(DAT_000c4a3c + 0xc4a1a);
  getMetaCtlExposureCompensation((camera2_shot_ext *)(this + 0x1a8),&local_10);
  if (**(int **)(DAT_000c4a40 + 0xc4a2c) != local_c) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(local_10);
  }
  return;
}


