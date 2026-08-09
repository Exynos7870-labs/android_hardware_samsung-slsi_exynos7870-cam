/* Function: getBayerPlaneSize   @   000539d0 */
/* Signature: undefined __stdcall getBayerPlaneSize(int param_1, int param_2, int param_3) */

/* android::getBayerPlaneSize(int, int, int) */

int android::getBayerPlaneSize(int param_1,int param_2,int param_3)

{
  int iVar1;
  bool bVar2;
  
  bVar2 = param_1 == 1;
  iVar1 = param_1 + -1;
  if (param_1 >= 1) {
    bVar2 = param_2 == 0;
    iVar1 = param_2;
  }
  if (bVar2 || iVar1 < 0 != (param_1 < 1 && SBORROW4(param_1,1))) {
    __android_log_print(6,DAT_00053a08 + 0x539f4,"ERR(%s[%d]):Invalid input size (%d x %d)",
                        "getBayerPlaneSize",0x5ec,param_1,param_2);
    iVar1 = 0;
  }
  else {
    iVar1 = getBayerLineSize(param_1,param_3);
    iVar1 = param_2 * iVar1;
  }
  return iVar1;
}


