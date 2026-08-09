/* Function: setMetaCtlAeLock   @   00053274 */
/* Signature: undefined __stdcall setMetaCtlAeLock(camera2_shot_ext * param_1, bool param_2) */

/* android::setMetaCtlAeLock(camera2_shot_ext*, bool) */

void android::setMetaCtlAeLock(camera2_shot_ext *param_1,bool param_2)

{
  undefined4 uVar1;
  
  uVar1 = 1;
  if (param_2) {
    uVar1 = 2;
  }
  *(undefined4 *)(param_1 + 0x218) = uVar1;
  return;
}


