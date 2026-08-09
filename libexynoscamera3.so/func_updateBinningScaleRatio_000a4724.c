/* Function: updateBinningScaleRatio   @   000a4724 */
/* Signature: undefined __thiscall updateBinningScaleRatio(ExynosCamera3Parameters * this) */

/* android::ExynosCamera3Parameters::updateBinningScaleRatio() */

void __thiscall
android::ExynosCamera3Parameters::updateBinningScaleRatio(ExynosCamera3Parameters *this)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  
  iVar1 = (**(code **)(*(int *)this + 0xa0))(this);
  if ((iVar1 == 1) && (this[0x7fed] != (ExynosCamera3Parameters)0x0)) {
    uVar3 = *(int *)(this + 0x838c) - 1;
    if (uVar3 < 3) {
      iVar1 = *(int *)(&DAT_000a483c + uVar3 * 4);
    }
    else {
      __android_log_print(6,DAT_000a4800 + 0xa47de,
                          "[CAM_ID(%d)][%s]-ERR(%s[%d]):Invalide FastFpsMode(%d)",
                          *(undefined4 *)(this + 0x1c),this + 0x20,"updateBinningScaleRatio",0x927,
                          *(int *)(this + 0x838c));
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
  if (iVar1 != *(int *)(this + 0x80a8)) {
    __android_log_print(4,DAT_000a4848 + 0xa4788,DAT_000a484c + 0xa478a,*(undefined4 *)(this + 0x1c)
                        ,this + 0x20,"updateBinningScaleRatio",0x931,iVar1);
    uVar3 = m_setBinningScaleRatio(this,iVar1);
    if (0x7fffffff < uVar3) {
      __android_log_print(6,DAT_000a4850 + 0xa47ae,DAT_000a4854 + 0xa47b4,
                          *(undefined4 *)(this + 0x1c),this + 0x20,"updateBinningScaleRatio",0x936,
                          iVar1);
    }
  }
  return;
}


