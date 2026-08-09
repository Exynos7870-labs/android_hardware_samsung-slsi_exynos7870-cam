/* Function: getHwPreviewSize   @   000935da */
/* Signature: undefined __thiscall getHwPreviewSize(ExynosCamera1Parameters * this, int * param_1, int * param_2) */

/* non-virtual thunk to android::ExynosCamera1Parameters::getHwPreviewSize(int*, int*) */

void __thiscall
android::ExynosCamera1Parameters::getHwPreviewSize
          (ExynosCamera1Parameters *this,int *param_1,int *param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  if (this[0x80fc] == (ExynosCamera1Parameters)0x1) {
    iVar2 = *(int *)(this + 0x7f94);
    iVar3 = *(int *)(this + 0x7f98);
    *param_1 = 0x780;
    iVar1 = 0x438;
    if (iVar3 == (int)(iVar2 * 3 + ((uint)(iVar2 * 3 >> 0x1f) >> 0x1e)) >> 2) {
      iVar1 = 0x5a0;
    }
    *param_2 = iVar1;
  }
  *param_1 = *(int *)(this + 0x800c);
  *param_2 = *(int *)(this + 0x8010);
  return;
}


