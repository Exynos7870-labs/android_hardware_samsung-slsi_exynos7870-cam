/* Function: setMetaBypassDis   @   0005386e */
/* Signature: undefined __stdcall setMetaBypassDis(camera2_shot_ext * param_1, int param_2) */

/* android::setMetaBypassDis(camera2_shot_ext*, int) */

void android::setMetaBypassDis(camera2_shot_ext *param_1,int param_2)

{
  *(int *)(param_1 + 0xf8) = param_2;
  return;
}


