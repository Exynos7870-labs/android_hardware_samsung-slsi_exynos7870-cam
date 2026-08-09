/* Function: setFdMode   @   000a915e */
/* Signature: undefined __stdcall setFdMode(facedetect_mode param_1) */

/* android::ExynosCamera3Parameters::setFdMode(facedetect_mode) */

undefined4 android::ExynosCamera3Parameters::setFdMode(int param_1)

{
  setMetaCtlFdMode(param_1 + 0x120);
  return 0;
}


