/* Function: setMetaUctlOPMode   @   00083856 */
/* Signature: undefined __stdcall setMetaUctlOPMode(camera2_shot_ext * param_1, camera_op_mode param_2) */

/* android::setMetaUctlOPMode(camera2_shot_ext*, camera_op_mode) */

void android::setMetaUctlOPMode(int param_1,undefined4 param_2)

{
  *(undefined4 *)(&__DT_SYMTAB[0x198].st_info + param_1) = param_2;
  return;
}


