/* Function: getSetfileYuvRange   @   00097e80 */
/* Signature: undefined __thiscall getSetfileYuvRange(ExynosCamera1Parameters * this, bool param_1, int * param_2, int * param_3) */

/* non-virtual thunk to android::ExynosCamera1Parameters::getSetfileYuvRange(bool, int*, int*) */

void __thiscall
android::ExynosCamera1Parameters::getSetfileYuvRange
          (ExynosCamera1Parameters *this,bool param_1,int *param_2,int *param_3)

{
  int iVar1;
  
  iVar1 = 0x8434;
  if (param_1) {
    iVar1 = 0x843c;
  }
  *param_2 = *(int *)(this + iVar1 + -8);
  iVar1 = 0x8438;
  if (param_1) {
    iVar1 = 0x8440;
  }
  *param_3 = *(int *)(this + iVar1 + -8);
  return;
}


