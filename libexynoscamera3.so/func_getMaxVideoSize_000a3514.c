/* Function: getMaxVideoSize   @   000a3514 */
/* Signature: undefined __thiscall getMaxVideoSize(ExynosCamera3Parameters * this, int * param_1, int * param_2) */

/* android::ExynosCamera3Parameters::getMaxVideoSize(int*, int*) */

void __thiscall
android::ExynosCamera3Parameters::getMaxVideoSize
          (ExynosCamera3Parameters *this,int *param_1,int *param_2)

{
  *param_1 = *(int *)(*(int *)(this + 0x80b0) + 0x2c);
  *param_2 = *(int *)(*(int *)(this + 0x80b0) + 0x30);
  return;
}


