/* Function: m_setSharpness   @   00096ce8 */
/* Signature: undefined __thiscall m_setSharpness(ExynosCamera1Parameters * this, int param_1) */

/* android::ExynosCamera1Parameters::m_setSharpness(int) */

void __thiscall
android::ExynosCamera1Parameters::m_setSharpness(ExynosCamera1Parameters *this,int param_1)

{
  uint uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  
  uVar1 = param_1 + 2;
  if (uVar1 < 5) {
    uVar3 = *(undefined4 *)(&DAT_00096d44 + uVar1 * 4);
    uVar2 = *(undefined4 *)(&DAT_00096d58 + uVar1 * 4);
  }
  else {
    uVar2 = 5;
    uVar3 = 5;
  }
  __android_log_print(3,DAT_00096d7c + 0x96d2a,DAT_00096d80 + 0x96d2c,*(undefined4 *)(this + 0x88),
                      this + 0x90,"m_setSharpness",uVar1,2,uVar2,2,uVar3);
  setMetaCtlSharpness(this + 0x1a8,2,uVar2,2,uVar3);
  return;
}


