/* Function: setMetaCtlAeMode   @   0004b4a6 */
/* Signature: undefined __stdcall setMetaCtlAeMode(camera2_shot_ext * param_1, aa_aemode param_2) */

/* android::setMetaCtlAeMode(camera2_shot_ext*, aa_aemode) */

void android::setMetaCtlAeMode(int param_1,undefined4 param_2)

{
  if (*(int *)(param_1 + 0x3b8) == 0 && *(int *)(param_1 + 0x3bc) == 0) {
    *(undefined4 *)(param_1 + 0x21c) = param_2;
  }
  return;
}


