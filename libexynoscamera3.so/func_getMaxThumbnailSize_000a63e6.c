/* Function: getMaxThumbnailSize   @   000a63e6 */
/* Signature: undefined __thiscall getMaxThumbnailSize(ExynosCamera3Parameters * this, int * param_1, int * param_2) */

/* android::ExynosCamera3Parameters::getMaxThumbnailSize(int*, int*) */

void __thiscall
android::ExynosCamera3Parameters::getMaxThumbnailSize
          (ExynosCamera3Parameters *this,int *param_1,int *param_2)

{
  *param_1 = *(int *)(*(int *)(this + 0x80b0) + 0x54);
  *param_2 = *(int *)(*(int *)(this + 0x80b0) + 0x58);
  return;
}


