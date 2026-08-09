/* Function: setFdMode   @   00097b46 */
/* Signature: undefined __stdcall setFdMode(facedetect_mode param_1) */

/* android::ExynosCamera1Parameters::setFdMode(facedetect_mode) */

undefined4 android::ExynosCamera1Parameters::setFdMode(int param_1)

{
  setMetaCtlFdMode(param_1 + 0x1a8);
  return 0;
}


