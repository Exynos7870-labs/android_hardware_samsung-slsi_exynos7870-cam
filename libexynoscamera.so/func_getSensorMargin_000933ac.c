/* Function: getSensorMargin   @   000933ac */
/* Signature: undefined __thiscall getSensorMargin(ExynosCamera1Parameters * this, int * param_1, int * param_2) */

/* android::ExynosCamera1Parameters::getSensorMargin(int*, int*) */

void __thiscall
android::ExynosCamera1Parameters::getSensorMargin
          (ExynosCamera1Parameters *this,int *param_1,int *param_2)

{
  *param_1 = *(int *)(*(int *)(this + 0x8138) + 0xcc);
  *param_2 = *(int *)(*(int *)(this + 0x8138) + 0xd0);
  return;
}


