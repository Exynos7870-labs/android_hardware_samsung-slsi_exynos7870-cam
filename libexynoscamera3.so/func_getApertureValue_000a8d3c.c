/* Function: getApertureValue   @   000a8d3c */
/* Signature: undefined __thiscall getApertureValue(ExynosCamera3Parameters * this, int * param_1, int * param_2) */

/* android::ExynosCamera3Parameters::getApertureValue(int*, int*) */

void __thiscall
android::ExynosCamera3Parameters::getApertureValue
          (ExynosCamera3Parameters *this,int *param_1,int *param_2)

{
  int iVar1;
  
  iVar1 = (**(code **)(*(int *)this + 0xd0))(this);
  if (iVar1 == 1) {
    iVar1 = 100;
    *param_1 = (int)(*(float *)(*(int *)(this + 0x80b0) + 0x16c) * DAT_000a8d84);
  }
  else {
    *param_1 = *(int *)(*(int *)(this + 0x80b0) + 0x9c);
    iVar1 = *(int *)(*(int *)(this + 0x80b0) + 0xa0);
  }
  *param_2 = iVar1;
  return;
}


