/* Function: getSetfileYuvRange   @   000a9462 */
/* Signature: undefined __thiscall getSetfileYuvRange(ExynosCamera3Parameters * this, bool param_1, int * param_2, int * param_3) */

/* android::ExynosCamera3Parameters::getSetfileYuvRange(bool, int*, int*) */

void __thiscall
android::ExynosCamera3Parameters::getSetfileYuvRange
          (ExynosCamera3Parameters *this,bool param_1,int *param_2,int *param_3)

{
  int iVar1;
  
  if (param_1) {
    *param_2 = *(int *)(this + 0x83a0);
    iVar1 = 0x83a4;
  }
  else {
    *param_2 = *(int *)(this + 0x8398);
    iVar1 = 0x839c;
  }
  *param_3 = *(int *)(this + iVar1);
  return;
}


