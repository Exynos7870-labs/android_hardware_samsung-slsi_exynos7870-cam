/* Function: setMetaCtlAntibandingMode   @   0004b6a4 */
/* Signature: undefined __stdcall setMetaCtlAntibandingMode(camera2_shot_ext * param_1, aa_ae_antibanding_mode param_2) */

/* android::setMetaCtlAntibandingMode(camera2_shot_ext*, aa_ae_antibanding_mode) */

void android::setMetaCtlAntibandingMode(int param_1,undefined4 param_2)

{
  *(undefined4 *)(param_1 + 0x210) = param_2;
  return;
}


