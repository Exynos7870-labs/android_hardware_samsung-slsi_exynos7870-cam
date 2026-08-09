/* Function: setMetaCtlRTDrc   @   00083820 */
/* Signature: undefined __stdcall setMetaCtlRTDrc(camera2_shot_ext * param_1, companion_drc_mode param_2) */

/* android::setMetaCtlRTDrc(camera2_shot_ext*, companion_drc_mode) */

void android::setMetaCtlRTDrc(int param_1,undefined4 param_2)

{
  *(undefined4 *)((int)&__DT_SYMTAB[0x15c].st_size + param_1) = param_2;
  return;
}


