/* Function: getSetfileYuvRange   @   000a9488 */
/* Signature: undefined __thiscall getSetfileYuvRange(ExynosCamera3Parameters * this, bool param_1, int * param_2, int * param_3) */

/* non-virtual thunk to android::ExynosCamera3Parameters::getSetfileYuvRange(bool, int*, int*) */

void __thiscall
android::ExynosCamera3Parameters::getSetfileYuvRange
          (ExynosCamera3Parameters *this,bool param_1,int *param_2,int *param_3)

{
  int iVar1;
  
  iVar1 = 0x83a0;
  if (param_1) {
    iVar1 = 0x83a8;
  }
  *param_2 = *(int *)(this + iVar1 + -0x10);
  iVar1 = 0x83a4;
  if (param_1) {
    iVar1 = 0x83ac;
  }
  *param_3 = *(int *)(this + iVar1 + -0x10);
  return;
}


