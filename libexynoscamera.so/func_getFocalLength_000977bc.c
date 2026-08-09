/* Function: getFocalLength   @   000977bc */
/* Signature: undefined __thiscall getFocalLength(ExynosCamera1Parameters * this, int * param_1, int * param_2) */

/* android::ExynosCamera1Parameters::getFocalLength(int*, int*) */

void __thiscall
android::ExynosCamera1Parameters::getFocalLength
          (ExynosCamera1Parameters *this,int *param_1,int *param_2)

{
  int iVar1;
  
  iVar1 = (**(code **)(*(int *)this + 0xd0))(this);
  if (iVar1 == 1) {
    iVar1 = 100;
    *param_1 = (int)(*(float *)(*(int *)(this + 0x8138) + 0x208) * DAT_00097804);
  }
  else {
    *param_1 = *(int *)(*(int *)(this + 0x8138) + 0xf4);
    iVar1 = *(int *)(*(int *)(this + 0x8138) + 0xf8);
  }
  *param_2 = iVar1;
  return;
}


