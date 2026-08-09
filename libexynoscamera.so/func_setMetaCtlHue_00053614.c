/* Function: setMetaCtlHue   @   00053614 */
/* Signature: undefined __stdcall setMetaCtlHue(camera2_shot_ext * param_1, int param_2) */

/* android::setMetaCtlHue(camera2_shot_ext*, int) */

void android::setMetaCtlHue(camera2_shot_ext *param_1,int param_2)

{
  *(int *)(param_1 + 0x200) = param_2;
  return;
}


