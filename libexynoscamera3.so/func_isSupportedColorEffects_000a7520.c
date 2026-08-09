/* Function: isSupportedColorEffects   @   000a7520 */
/* Signature: undefined __thiscall isSupportedColorEffects(ExynosCamera3Parameters * this, int param_1) */

/* android::ExynosCamera3Parameters::isSupportedColorEffects(int) */

bool __thiscall
android::ExynosCamera3Parameters::isSupportedColorEffects(ExynosCamera3Parameters *this,int param_1)

{
  if ((*(uint *)(*(int *)(this + 0x80b0) + 0x458) & param_1) == 0) {
    return (*(uint *)(*(int *)(this + 0x80b0) + 0x45c) & param_1) != 0;
  }
  return true;
}


