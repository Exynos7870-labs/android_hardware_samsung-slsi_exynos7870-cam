/* Function: setMetaVideoMode   @   0004b7d2 */
/* Signature: undefined __stdcall setMetaVideoMode(camera2_shot_ext * param_1, aa_videomode param_2) */

/* android::setMetaVideoMode(camera2_shot_ext*, aa_videomode) */

void android::setMetaVideoMode(int param_1,undefined4 param_2)

{
  *(undefined4 *)(param_1 + 0x2ac) = param_2;
  return;
}


