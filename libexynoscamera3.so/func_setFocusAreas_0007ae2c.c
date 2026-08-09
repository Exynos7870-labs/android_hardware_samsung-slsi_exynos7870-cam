/* Function: setFocusAreas   @   0007ae2c */
/* Signature: undefined __stdcall setFocusAreas(ExynosRect2 param_1, int param_2) */

/* android::ExynosCameraActivityAutofocus::setFocusAreas(ExynosRect2, int) */

undefined4
android::ExynosCameraActivityAutofocus::setFocusAreas
          (int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5,
          undefined4 param_6)

{
  *(undefined4 *)(param_1 + 0x24) = param_2;
  *(undefined4 *)(param_1 + 0x28) = param_3;
  *(undefined4 *)(param_1 + 0x2c) = param_4;
  *(undefined4 *)(param_1 + 0x30) = param_5;
  *(undefined4 *)(param_1 + 0x34) = param_6;
  return 1;
}


