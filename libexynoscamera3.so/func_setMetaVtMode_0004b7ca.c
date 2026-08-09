/* Function: setMetaVtMode   @   0004b7ca */
/* Signature: undefined __stdcall setMetaVtMode(camera2_shot_ext * param_1, camera_vt_mode param_2) */

/* android::setMetaVtMode(camera2_shot_ext*, camera_vt_mode) */

void android::setMetaVtMode(int param_1,undefined4 param_2)

{
  *(undefined4 *)((int)&__DT_SYMTAB[0x198].st_name + param_1) = param_2;
  return;
}


