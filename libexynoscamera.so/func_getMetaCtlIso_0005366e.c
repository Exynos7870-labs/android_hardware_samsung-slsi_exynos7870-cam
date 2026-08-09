/* Function: getMetaCtlIso   @   0005366e */
/* Signature: undefined __stdcall getMetaCtlIso(camera2_shot_ext * param_1, aa_isomode * param_2, uint * param_3) */

/* android::getMetaCtlIso(camera2_shot_ext*, aa_isomode*, unsigned int*) */

void android::getMetaCtlIso(camera2_shot_ext *param_1,aa_isomode *param_2,uint *param_3)

{
  *(undefined4 *)param_2 = *(undefined4 *)(param_1 + 0x29c);
  *param_3 = *(uint *)(param_1 + 0x2a0);
  return;
}


