/* Function: getSensorMargin   @   000a53da */
/* Signature: undefined __thiscall getSensorMargin(ExynosCamera3Parameters * this, int * param_1, int * param_2) */

/* android::ExynosCamera3Parameters::getSensorMargin(int*, int*) */

void __thiscall
android::ExynosCamera3Parameters::getSensorMargin
          (ExynosCamera3Parameters *this,int *param_1,int *param_2)

{
  *param_1 = *(int *)(*(int *)(this + 0x80b0) + 0x3c);
  *param_2 = *(int *)(*(int *)(this + 0x80b0) + 0x40);
  return;
}


