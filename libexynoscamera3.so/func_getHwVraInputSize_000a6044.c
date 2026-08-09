/* Function: getHwVraInputSize   @   000a6044 */
/* Signature: undefined __thiscall getHwVraInputSize(ExynosCamera3Parameters * this, int * param_1, int * param_2) */

/* android::ExynosCamera3Parameters::getHwVraInputSize(int*, int*) */

void __thiscall
android::ExynosCamera3Parameters::getHwVraInputSize
          (ExynosCamera3Parameters *this,int *param_1,int *param_2)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  
  uVar2 = *(uint *)(this + 0x7f90);
  if (uVar2 < 7) {
    iVar1 = *(int *)(&DAT_000a60e0 + uVar2 * 4);
    iVar3 = *(int *)(&DAT_000a60fc + uVar2 * 4);
  }
  else {
    __android_log_print(5,DAT_000a60a4 + 0xa607e,
                        "[CAM_ID(%d)][%s]-WARN(%s[%d]):Invalid size ratio(%d)",
                        *(undefined4 *)(this + 0x1c),this + 0x20,"getHwVraInputSize",0xabb,uVar2);
    iVar1 = 0x1e0;
    iVar3 = 0x280;
  }
  *param_1 = iVar3;
  *param_2 = iVar1;
  return;
}


