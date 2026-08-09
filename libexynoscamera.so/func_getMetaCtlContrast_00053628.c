/* Function: getMetaCtlContrast   @   00053628 */
/* Signature: undefined __stdcall getMetaCtlContrast(camera2_shot_ext * param_1, uint * param_2) */

/* android::getMetaCtlContrast(camera2_shot_ext*, unsigned int*) */

void android::getMetaCtlContrast(camera2_shot_ext *param_1,uint *param_2)

{
  *param_2 = *(uint *)(param_1 + 0x20c);
  return;
}


