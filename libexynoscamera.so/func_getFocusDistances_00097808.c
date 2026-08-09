/* Function: getFocusDistances   @   00097808 */
/* Signature: undefined __thiscall getFocusDistances(ExynosCamera1Parameters * this, int * param_1, int * param_2) */

/* android::ExynosCamera1Parameters::getFocusDistances(int*, int*) */

void __thiscall
android::ExynosCamera1Parameters::getFocusDistances
          (ExynosCamera1Parameters *this,int *param_1,int *param_2)

{
  *param_1 = *(int *)(*(int *)(this + 0x8138) + 0x124);
  *param_2 = *(int *)(*(int *)(this + 0x8138) + 0x128);
  return;
}


