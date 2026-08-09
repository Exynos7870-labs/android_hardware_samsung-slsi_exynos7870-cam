/* Function: getFnumber   @   00097718 */
/* Signature: undefined __thiscall getFnumber(ExynosCamera1Parameters * this, int * param_1, int * param_2) */

/* android::ExynosCamera1Parameters::getFnumber(int*, int*) */

void __thiscall
android::ExynosCamera1Parameters::getFnumber
          (ExynosCamera1Parameters *this,int *param_1,int *param_2)

{
  int iVar1;
  
  iVar1 = (**(code **)(*(int *)this + 0xd0))(this);
  if (iVar1 == 1) {
    iVar1 = 100;
    *param_1 = (int)(*(float *)(*(int *)(this + 0x8138) + 0x200) * DAT_00097760);
  }
  else {
    *param_1 = *(int *)(*(int *)(this + 0x8138) + 0xec);
    iVar1 = *(int *)(*(int *)(this + 0x8138) + 0xf0);
  }
  *param_2 = iVar1;
  return;
}


