/* Function: setMetaCtlAaEffect   @   000535ea */
/* Signature: undefined __stdcall setMetaCtlAaEffect(camera2_shot_ext * param_1, aa_effect_mode param_2) */

/* android::setMetaCtlAaEffect(camera2_shot_ext*, aa_effect_mode) */

void android::setMetaCtlAaEffect(int param_1,undefined4 param_2)

{
  *(undefined4 *)(param_1 + 0x27c) = param_2;
  return;
}


