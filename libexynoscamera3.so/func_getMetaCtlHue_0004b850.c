/* Function: getMetaCtlHue   @   0004b850 */
/* Signature: undefined __stdcall getMetaCtlHue(camera2_shot_ext * param_1, int * param_2) */

/* android::getMetaCtlHue(camera2_shot_ext*, int*) */

void android::getMetaCtlHue(camera2_shot_ext *param_1,int *param_2)

{
  *param_2 = *(int *)(param_1 + 0x200);
  return;
}


