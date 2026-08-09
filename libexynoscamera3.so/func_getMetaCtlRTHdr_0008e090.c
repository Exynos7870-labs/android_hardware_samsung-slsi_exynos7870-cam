/* Function: getMetaCtlRTHdr   @   0008e090 */
/* Signature: undefined __stdcall getMetaCtlRTHdr(camera2_shot_ext * param_1, companion_wdr_mode * param_2) */

/* android::getMetaCtlRTHdr(camera2_shot_ext*, companion_wdr_mode*) */

void android::getMetaCtlRTHdr(camera2_shot_ext *param_1,companion_wdr_mode *param_2)

{
  *(undefined4 *)param_2 = *(undefined4 *)(param_1 + 0x4738);
  return;
}


