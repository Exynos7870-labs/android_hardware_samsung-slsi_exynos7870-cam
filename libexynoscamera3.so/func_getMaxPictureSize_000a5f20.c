/* Function: getMaxPictureSize   @   000a5f20 */
/* Signature: undefined __thiscall getMaxPictureSize(ExynosCamera3Parameters * this, int * param_1, int * param_2) */

/* android::ExynosCamera3Parameters::getMaxPictureSize(int*, int*) */

void __thiscall
android::ExynosCamera3Parameters::getMaxPictureSize
          (ExynosCamera3Parameters *this,int *param_1,int *param_2)

{
  *param_1 = *(int *)(*(int *)(this + 0x80b0) + 0x24);
  *param_2 = *(int *)(*(int *)(this + 0x80b0) + 0x28);
  return;
}


