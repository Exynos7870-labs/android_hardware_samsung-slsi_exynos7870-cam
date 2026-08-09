/* Function: getApertureValue   @   00097764 */
/* Signature: undefined __thiscall getApertureValue(ExynosCamera1Parameters * this, int * param_1, int * param_2) */

/* android::ExynosCamera1Parameters::getApertureValue(int*, int*) */

void __thiscall
android::ExynosCamera1Parameters::getApertureValue
          (ExynosCamera1Parameters *this,int *param_1,int *param_2)

{
  int iVar1;
  
  iVar1 = (**(code **)(*(int *)this + 0xd0))(this);
  if (iVar1 == 1) {
    iVar1 = 100;
    *param_1 = (int)(*(float *)(*(int *)(this + 0x8138) + 0x1fc) * DAT_000977ac);
  }
  else {
    *param_1 = *(int *)(*(int *)(this + 0x8138) + 300);
    iVar1 = *(int *)(*(int *)(this + 0x8138) + 0x130);
  }
  *param_2 = iVar1;
  return;
}


