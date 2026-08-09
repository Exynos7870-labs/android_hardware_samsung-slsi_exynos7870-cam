/* Function: getMetaCtlHue   @   0005361a */
/* Signature: undefined __stdcall getMetaCtlHue(camera2_shot_ext * param_1, int * param_2) */

/* android::getMetaCtlHue(camera2_shot_ext*, int*) */

void android::getMetaCtlHue(camera2_shot_ext *param_1,int *param_2)

{
  *param_2 = *(int *)(param_1 + 0x200);
  return;
}


