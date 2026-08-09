/* Function: setMetaCtlIso   @   00053664 */
/* Signature: undefined __stdcall setMetaCtlIso(camera2_shot_ext * param_1, aa_isomode param_2, uint param_3) */

/* android::setMetaCtlIso(camera2_shot_ext*, aa_isomode, unsigned int) */

void android::setMetaCtlIso(int param_1,undefined4 param_2,undefined4 param_3)

{
  *(undefined4 *)(param_1 + 0x29c) = param_2;
  *(undefined4 *)(param_1 + 0x2a0) = param_3;
  *(undefined4 *)(param_1 + 0x3c8) = param_3;
  return;
}


