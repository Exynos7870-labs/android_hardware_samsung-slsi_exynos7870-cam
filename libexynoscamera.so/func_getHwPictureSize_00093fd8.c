/* Function: getHwPictureSize   @   00093fd8 */
/* Signature: undefined __thiscall getHwPictureSize(ExynosCamera1Parameters * this, int * param_1, int * param_2) */

/* android::ExynosCamera1Parameters::getHwPictureSize(int*, int*) */

void __thiscall
android::ExynosCamera1Parameters::getHwPictureSize
          (ExynosCamera1Parameters *this,int *param_1,int *param_2)

{
  *param_1 = *(int *)(this + 0x801c);
  *param_2 = *(int *)(this + 0x8020);
  return;
}


