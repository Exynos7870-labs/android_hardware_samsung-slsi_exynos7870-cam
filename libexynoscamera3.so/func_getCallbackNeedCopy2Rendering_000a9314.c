/* Function: getCallbackNeedCopy2Rendering   @   000a9314 */
/* Signature: undefined __thiscall getCallbackNeedCopy2Rendering(ExynosCamera3Parameters * this) */

/* android::ExynosCamera3Parameters::getCallbackNeedCopy2Rendering() */

bool __thiscall
android::ExynosCamera3Parameters::getCallbackNeedCopy2Rendering(ExynosCamera3Parameters *this)

{
  return *(int *)(this + 0x7f14) * *(int *)(this + 0x7f10) < 0x1fa401;
}


