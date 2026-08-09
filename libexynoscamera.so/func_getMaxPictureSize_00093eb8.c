/* Function: getMaxPictureSize   @   00093eb8 */
/* Signature: undefined __thiscall getMaxPictureSize(ExynosCamera1Parameters * this, int * param_1, int * param_2) */

/* android::ExynosCamera1Parameters::getMaxPictureSize(int*, int*) */

void __thiscall
android::ExynosCamera1Parameters::getMaxPictureSize
          (ExynosCamera1Parameters *this,int *param_1,int *param_2)

{
  *param_1 = *(int *)(*(int *)(this + 0x8138) + 0xb4);
  *param_2 = *(int *)(*(int *)(this + 0x8138) + 0xb8);
  return;
}


