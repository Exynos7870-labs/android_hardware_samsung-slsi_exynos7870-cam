/* Function: getHwVraInputSize   @   0009404c */
/* Signature: undefined __thiscall getHwVraInputSize(ExynosCamera1Parameters * this, int * param_1, int * param_2) */

/* android::ExynosCamera1Parameters::getHwVraInputSize(int*, int*) */

void __thiscall
android::ExynosCamera1Parameters::getHwVraInputSize
          (ExynosCamera1Parameters *this,int *param_1,int *param_2)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  
  uVar2 = *(uint *)(this + 0x8018);
  if (uVar2 < 7) {
    iVar1 = *(int *)(&DAT_000940ec + uVar2 * 4);
    iVar3 = *(int *)(&DAT_00094108 + uVar2 * 4);
  }
  else {
    __android_log_print(5,DAT_000940b0 + 0x94088,
                        "[CAM_ID(%d)][%s]-WARN(%s[%d]):Invalid size ratio(%d)",
                        *(undefined4 *)(this + 0x88),this + 0x90,"getHwVraInputSize",0x983,uVar2);
    iVar1 = 0x1e0;
    iVar3 = 0x280;
  }
  *param_1 = iVar3;
  *param_2 = iVar1;
  return;
}


