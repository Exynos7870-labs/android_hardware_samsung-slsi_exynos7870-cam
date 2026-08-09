/* Function: getMetaCtlAntibandingMode   @   00053462 */
/* Signature: undefined __stdcall getMetaCtlAntibandingMode(camera2_shot_ext * param_1, aa_ae_antibanding_mode * param_2) */

/* android::getMetaCtlAntibandingMode(camera2_shot_ext*, aa_ae_antibanding_mode*) */

void android::getMetaCtlAntibandingMode(camera2_shot_ext *param_1,aa_ae_antibanding_mode *param_2)

{
  *(undefined4 *)param_2 = *(undefined4 *)(param_1 + 0x210);
  return;
}


