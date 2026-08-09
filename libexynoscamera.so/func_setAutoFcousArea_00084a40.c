/* Function: setAutoFcousArea   @   00084a40 */
/* Signature: undefined __stdcall setAutoFcousArea(ExynosRect2 param_1, int param_2) */

/* android::ExynosCameraActivityControl::setAutoFcousArea(ExynosRect2, int) */

void android::ExynosCameraActivityControl::setAutoFcousArea(int param_1)

{
  ExynosCameraActivityAutofocus::setFocusAreas(*(undefined4 *)(param_1 + 8));
  return;
}


