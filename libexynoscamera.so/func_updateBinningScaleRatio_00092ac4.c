/* Function: updateBinningScaleRatio   @   00092ac4 */
/* Signature: undefined __thiscall updateBinningScaleRatio(ExynosCamera1Parameters * this) */

/* android::ExynosCamera1Parameters::updateBinningScaleRatio() */

void __thiscall
android::ExynosCamera1Parameters::updateBinningScaleRatio(ExynosCamera1Parameters *this)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  
  iVar1 = (**(code **)(*(int *)this + 0xa0))(this);
  if ((iVar1 == 1) && (this[0x8075] != (ExynosCamera1Parameters)0x0)) {
    uVar3 = *(int *)(this + 0x8414) - 1;
    if (uVar3 < 3) {
      iVar1 = *(int *)(&DAT_00092bb0 + uVar3 * 4);
    }
    else {
      __android_log_print(6,DAT_00092b6c + 0x92b64,"ERR(%s[%d]): Invalide FastFpsMode(%d)",
                          "updateBinningScaleRatio",0x81f,*(int *)(this + 0x8414));
      iVar1 = 1000;
    }
  }
  else {
    iVar2 = getBinningMode(this);
    iVar1 = 1000;
    if (iVar2 == 1) {
      iVar1 = 2000;
    }
  }
  if (iVar1 != *(int *)(this + 0x8130)) {
    __android_log_print(4,DAT_00092bbc + 0x92b20,"INFO(%s[%d]):New sensor binning ratio(%d)",
                        "updateBinningScaleRatio",0x829,iVar1);
    uVar3 = m_setBinningScaleRatio(this,iVar1);
    if (0x7fffffff < uVar3) {
      __android_log_print(6,DAT_00092bec + 0x92b46,DAT_00092bf0 + 0x92b48,"updateBinningScaleRatio",
                          0x82e,iVar1);
    }
  }
  return;
}


