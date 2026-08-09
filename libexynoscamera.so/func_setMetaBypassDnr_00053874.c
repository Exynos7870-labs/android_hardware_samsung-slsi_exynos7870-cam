/* Function: setMetaBypassDnr   @   00053874 */
/* Signature: undefined __stdcall setMetaBypassDnr(camera2_shot_ext * param_1, int param_2) */

/* android::setMetaBypassDnr(camera2_shot_ext*, int) */

void android::setMetaBypassDnr(camera2_shot_ext *param_1,int param_2)

{
  *(int *)(param_1 + 0xfc) = param_2;
  return;
}


