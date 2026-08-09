/* Function: getYuvSize   @   00093362 */
/* Signature: undefined __thiscall getYuvSize(ExynosCamera1Parameters * this, int * param_1, int * param_2, int param_3) */

/* android::ExynosCamera1Parameters::getYuvSize(int*, int*, int) */

void __thiscall
android::ExynosCamera1Parameters::getYuvSize
          (ExynosCamera1Parameters *this,int *param_1,int *param_2,int param_3)

{
  *param_1 = *(int *)(this + param_3 * 4 + 0x7fdc);
  *param_2 = *(int *)(this + param_3 * 4 + 0x7fe8);
  return;
}


