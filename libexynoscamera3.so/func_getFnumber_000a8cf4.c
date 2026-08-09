/* Function: getFnumber   @   000a8cf4 */
/* Signature: undefined __thiscall getFnumber(ExynosCamera3Parameters * this, int * param_1, int * param_2) */

/* android::ExynosCamera3Parameters::getFnumber(int*, int*) */

void __thiscall
android::ExynosCamera3Parameters::getFnumber
          (ExynosCamera3Parameters *this,int *param_1,int *param_2)

{
  int iVar1;
  
  iVar1 = (**(code **)(*(int *)this + 0xd0))(this);
  if (iVar1 == 1) {
    iVar1 = 100;
    *param_1 = (int)(*(float *)(*(int *)(this + 0x80b0) + 0x170) * DAT_000a8d38);
  }
  else {
    *param_1 = *(int *)(*(int *)(this + 0x80b0) + 0x5c);
    iVar1 = *(int *)(*(int *)(this + 0x80b0) + 0x60);
  }
  *param_2 = iVar1;
  return;
}


