/* Function: setMetaCtlContrast   @   0004b858 */
/* Signature: undefined __stdcall setMetaCtlContrast(camera2_shot_ext * param_1, uint param_2) */

/* android::setMetaCtlContrast(camera2_shot_ext*, unsigned int) */

void android::setMetaCtlContrast(camera2_shot_ext *param_1,uint param_2)

{
  *(uint *)(param_1 + 0x20c) = param_2;
  return;
}


