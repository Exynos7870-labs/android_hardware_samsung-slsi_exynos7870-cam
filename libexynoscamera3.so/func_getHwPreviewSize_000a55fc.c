/* Function: getHwPreviewSize   @   000a55fc */
/* Signature: undefined __thiscall getHwPreviewSize(ExynosCamera3Parameters * this, int * param_1, int * param_2) */

/* android::ExynosCamera3Parameters::getHwPreviewSize(int*, int*) */

void __thiscall
android::ExynosCamera3Parameters::getHwPreviewSize
          (ExynosCamera3Parameters *this,int *param_1,int *param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  if (this[0x8078] == (ExynosCamera3Parameters)0x1) {
    iVar2 = *(int *)(this + 0x7f10);
    iVar3 = *(int *)(this + 0x7f14);
    *param_1 = 0x780;
    iVar1 = 0x438;
    if (iVar3 == (int)(iVar2 * 3 + ((uint)(iVar2 * 3 >> 0x1f) >> 0x1e)) >> 2) {
      iVar1 = 0x5a0;
    }
    *param_2 = iVar1;
  }
  *param_1 = *(int *)(this + 0x7f88);
  *param_2 = *(int *)(this + 0x7f8c);
  return;
}


