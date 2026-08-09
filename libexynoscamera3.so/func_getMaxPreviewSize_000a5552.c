/* Function: getMaxPreviewSize   @   000a5552 */
/* Signature: undefined __thiscall getMaxPreviewSize(ExynosCamera3Parameters * this, int * param_1, int * param_2) */

/* non-virtual thunk to android::ExynosCamera3Parameters::getMaxPreviewSize(int*, int*) */

void __thiscall
android::ExynosCamera3Parameters::getMaxPreviewSize
          (ExynosCamera3Parameters *this,int *param_1,int *param_2)

{
  *param_1 = *(int *)(*(int *)(this + 0x80ac) + 0x1c);
  *param_2 = *(int *)(*(int *)(this + 0x80ac) + 0x20);
  return;
}


