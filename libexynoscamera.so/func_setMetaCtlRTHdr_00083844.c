/* Function: setMetaCtlRTHdr   @   00083844 */
/* Signature: undefined __stdcall setMetaCtlRTHdr(camera2_shot_ext * param_1, companion_wdr_mode param_2) */

/* android::setMetaCtlRTHdr(camera2_shot_ext*, companion_wdr_mode) */

void android::setMetaCtlRTHdr(int param_1,undefined4 param_2)

{
  *(undefined4 *)(&__DT_SYMTAB[0x15c].st_info + param_1) = param_2;
  return;
}


