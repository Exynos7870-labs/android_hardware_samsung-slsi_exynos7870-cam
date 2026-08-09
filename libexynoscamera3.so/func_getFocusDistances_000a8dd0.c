/* Function: getFocusDistances   @   000a8dd0 */
/* Signature: undefined __thiscall getFocusDistances(ExynosCamera3Parameters * this, int * param_1, int * param_2) */

/* android::ExynosCamera3Parameters::getFocusDistances(int*, int*) */

void __thiscall
android::ExynosCamera3Parameters::getFocusDistances
          (ExynosCamera3Parameters *this,int *param_1,int *param_2)

{
  *param_1 = *(int *)(*(int *)(this + 0x80b0) + 0x94);
  *param_2 = *(int *)(*(int *)(this + 0x80b0) + 0x98);
  return;
}


