/* Function: setMetaCtlAwbLock   @   00053576 */
/* Signature: undefined __stdcall setMetaCtlAwbLock(camera2_shot_ext * param_1, bool param_2) */

/* android::setMetaCtlAwbLock(camera2_shot_ext*, bool) */

void android::setMetaCtlAwbLock(camera2_shot_ext *param_1,bool param_2)

{
  undefined4 uVar1;
  
  uVar1 = 1;
  if (param_2) {
    uVar1 = 2;
  }
  *(undefined4 *)(param_1 + 0x25c) = uVar1;
  return;
}


