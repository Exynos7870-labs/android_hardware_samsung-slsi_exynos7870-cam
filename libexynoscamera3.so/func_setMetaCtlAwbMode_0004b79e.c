/* Function: setMetaCtlAwbMode   @   0004b79e */
/* Signature: undefined __stdcall setMetaCtlAwbMode(camera2_shot_ext * param_1, aa_awbmode param_2) */

/* android::setMetaCtlAwbMode(camera2_shot_ext*, aa_awbmode) */

void android::setMetaCtlAwbMode(int param_1,undefined4 param_2)

{
  *(undefined4 *)(param_1 + 0x260) = param_2;
  return;
}


