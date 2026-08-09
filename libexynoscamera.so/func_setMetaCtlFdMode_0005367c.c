/* Function: setMetaCtlFdMode   @   0005367c */
/* Signature: undefined __stdcall setMetaCtlFdMode(camera2_shot_ext * param_1, facedetect_mode param_2) */

/* android::setMetaCtlFdMode(camera2_shot_ext*, facedetect_mode) */

void android::setMetaCtlFdMode(int param_1,undefined4 param_2)

{
  *(undefined4 *)(param_1 + 1000) = param_2;
  return;
}


