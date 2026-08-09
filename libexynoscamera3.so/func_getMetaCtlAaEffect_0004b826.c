/* Function: getMetaCtlAaEffect   @   0004b826 */
/* Signature: undefined __stdcall getMetaCtlAaEffect(camera2_shot_ext * param_1, aa_effect_mode * param_2) */

/* android::getMetaCtlAaEffect(camera2_shot_ext*, aa_effect_mode*) */

void android::getMetaCtlAaEffect(camera2_shot_ext *param_1,aa_effect_mode *param_2)

{
  *(undefined4 *)param_2 = *(undefined4 *)(param_1 + 0x27c);
  return;
}


