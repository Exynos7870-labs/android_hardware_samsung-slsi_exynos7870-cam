/* Function: getSetfileYuvRange   @   00097e5a */
/* Signature: undefined __thiscall getSetfileYuvRange(ExynosCamera1Parameters * this, bool param_1, int * param_2, int * param_3) */

/* android::ExynosCamera1Parameters::getSetfileYuvRange(bool, int*, int*) */

void __thiscall
android::ExynosCamera1Parameters::getSetfileYuvRange
          (ExynosCamera1Parameters *this,bool param_1,int *param_2,int *param_3)

{
  int iVar1;
  
  if (param_1) {
    *param_2 = *(int *)(this + 0x843c);
    iVar1 = 0x8440;
  }
  else {
    *param_2 = *(int *)(this + 0x8434);
    iVar1 = 0x8438;
  }
  *param_3 = *(int *)(this + iVar1);
  return;
}


