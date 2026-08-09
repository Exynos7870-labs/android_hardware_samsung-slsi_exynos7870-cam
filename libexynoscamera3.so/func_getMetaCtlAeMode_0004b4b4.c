/* Function: getMetaCtlAeMode   @   0004b4b4 */
/* Signature: undefined __stdcall getMetaCtlAeMode(camera2_shot_ext * param_1, aa_aemode * param_2) */

/* android::getMetaCtlAeMode(camera2_shot_ext*, aa_aemode*) */

void android::getMetaCtlAeMode(camera2_shot_ext *param_1,aa_aemode *param_2)

{
  *(undefined4 *)param_2 = *(undefined4 *)(param_1 + 0x21c);
  return;
}


