/* Function: setMetaCtlPaf   @   0008e076 */
/* Signature: undefined __stdcall setMetaCtlPaf(camera2_shot_ext * param_1, companion_paf_mode param_2) */

/* android::setMetaCtlPaf(camera2_shot_ext*, companion_paf_mode) */

void android::setMetaCtlPaf(int param_1,undefined4 param_2)

{
  *(undefined4 *)((int)&__DT_SYMTAB[0x15d].st_name + param_1) = param_2;
  return;
}


