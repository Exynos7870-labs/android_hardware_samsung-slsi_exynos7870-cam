/* Function: getFocalLength   @   000a8d88 */
/* Signature: undefined __thiscall getFocalLength(ExynosCamera3Parameters * this, int * param_1, int * param_2) */

/* android::ExynosCamera3Parameters::getFocalLength(int*, int*) */

void __thiscall
android::ExynosCamera3Parameters::getFocalLength
          (ExynosCamera3Parameters *this,int *param_1,int *param_2)

{
  int iVar1;
  
  iVar1 = (**(code **)(*(int *)this + 0xd0))(this);
  if (iVar1 == 1) {
    iVar1 = 100;
    *param_1 = (int)(*(float *)(*(int *)(this + 0x80b0) + 0x178) * DAT_000a8dcc);
  }
  else {
    *param_1 = *(int *)(*(int *)(this + 0x80b0) + 100);
    iVar1 = *(int *)(*(int *)(this + 0x80b0) + 0x68);
  }
  *param_2 = iVar1;
  return;
}


