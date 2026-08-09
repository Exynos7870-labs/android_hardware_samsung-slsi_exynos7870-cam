/* Function: getMaxPreviewSize   @   0009352a */
/* Signature: undefined __thiscall getMaxPreviewSize(ExynosCamera1Parameters * this, int * param_1, int * param_2) */

/* non-virtual thunk to android::ExynosCamera1Parameters::getMaxPreviewSize(int*, int*) */

void __thiscall
android::ExynosCamera1Parameters::getMaxPreviewSize
          (ExynosCamera1Parameters *this,int *param_1,int *param_2)

{
  *param_1 = *(int *)(*(int *)(this + 0x8134) + 0xac);
  *param_2 = *(int *)(*(int *)(this + 0x8134) + 0xb0);
  return;
}


