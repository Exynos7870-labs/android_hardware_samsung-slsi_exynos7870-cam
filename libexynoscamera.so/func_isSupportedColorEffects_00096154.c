/* Function: isSupportedColorEffects   @   00096154 */
/* Signature: undefined __thiscall isSupportedColorEffects(ExynosCamera1Parameters * this, int param_1) */

/* android::ExynosCamera1Parameters::isSupportedColorEffects(int) */

bool __thiscall
android::ExynosCamera1Parameters::isSupportedColorEffects(ExynosCamera1Parameters *this,int param_1)

{
  if ((*(uint *)(*(int *)(this + 0x8138) + 0xaa8) & param_1) == 0) {
    return (*(uint *)(*(int *)(this + 0x8138) + 0xaac) & param_1) != 0;
  }
  return true;
}


