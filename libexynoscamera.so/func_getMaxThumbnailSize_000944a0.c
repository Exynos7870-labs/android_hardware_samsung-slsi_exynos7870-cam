/* Function: getMaxThumbnailSize   @   000944a0 */
/* Signature: undefined __thiscall getMaxThumbnailSize(ExynosCamera1Parameters * this, int * param_1, int * param_2) */

/* android::ExynosCamera1Parameters::getMaxThumbnailSize(int*, int*) */

void __thiscall
android::ExynosCamera1Parameters::getMaxThumbnailSize
          (ExynosCamera1Parameters *this,int *param_1,int *param_2)

{
  *param_1 = *(int *)(*(int *)(this + 0x8138) + 0xe4);
  *param_2 = *(int *)(*(int *)(this + 0x8138) + 0xe8);
  return;
}


