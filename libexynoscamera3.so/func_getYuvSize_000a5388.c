/* Function: getYuvSize   @   000a5388 */
/* Signature: undefined __thiscall getYuvSize(ExynosCamera3Parameters * this, int * param_1, int * param_2, int param_3) */

/* android::ExynosCamera3Parameters::getYuvSize(int*, int*, int) */

void __thiscall
android::ExynosCamera3Parameters::getYuvSize
          (ExynosCamera3Parameters *this,int *param_1,int *param_2,int param_3)

{
  *param_1 = *(int *)(this + param_3 * 4 + 0x7f54);
  *param_2 = *(int *)(this + param_3 * 4 + 0x7f60);
  return;
}


