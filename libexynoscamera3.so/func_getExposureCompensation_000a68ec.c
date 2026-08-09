/* Function: getExposureCompensation   @   000a68ec */
/* Signature: undefined __thiscall getExposureCompensation(ExynosCamera3Parameters * this) */

/* android::ExynosCamera3Parameters::getExposureCompensation() */

void __thiscall
android::ExynosCamera3Parameters::getExposureCompensation(ExynosCamera3Parameters *this)

{
  int local_10;
  int local_c;
  
  local_c = **(int **)(DAT_000a691c + 0xa68fa);
  getMetaCtlExposureCompensation((camera2_shot_ext *)(this + 0x120),&local_10);
  if (**(int **)(DAT_000a6920 + 0xa690c) != local_c) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(local_10);
  }
  return;
}


