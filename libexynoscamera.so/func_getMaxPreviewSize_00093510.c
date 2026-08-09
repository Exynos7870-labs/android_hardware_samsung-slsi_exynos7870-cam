/* Function: getMaxPreviewSize   @   00093510 */
/* Signature: undefined __thiscall getMaxPreviewSize(ExynosCamera1Parameters * this, int * param_1, int * param_2) */

/* android::ExynosCamera1Parameters::getMaxPreviewSize(int*, int*) */

void __thiscall
android::ExynosCamera1Parameters::getMaxPreviewSize
          (ExynosCamera1Parameters *this,int *param_1,int *param_2)

{
  *param_1 = *(int *)(*(int *)(this + 0x8138) + 0xac);
  *param_2 = *(int *)(*(int *)(this + 0x8138) + 0xb0);
  return;
}


