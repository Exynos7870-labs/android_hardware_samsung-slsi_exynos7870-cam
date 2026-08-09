/* Function: getCallbackNeedCopy2Rendering   @   00097d08 */
/* Signature: undefined __thiscall getCallbackNeedCopy2Rendering(ExynosCamera1Parameters * this) */

/* android::ExynosCamera1Parameters::getCallbackNeedCopy2Rendering() */

bool __thiscall
android::ExynosCamera1Parameters::getCallbackNeedCopy2Rendering(ExynosCamera1Parameters *this)

{
  return *(int *)(this + 0x7f9c) * *(int *)(this + 0x7f98) < 0x1fa401;
}


