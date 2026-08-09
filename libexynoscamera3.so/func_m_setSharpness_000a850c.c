/* Function: m_setSharpness   @   000a850c */
/* Signature: undefined __thiscall m_setSharpness(ExynosCamera3Parameters * this, int param_1) */

/* android::ExynosCamera3Parameters::m_setSharpness(int) */

void __thiscall
android::ExynosCamera3Parameters::m_setSharpness(ExynosCamera3Parameters *this,int param_1)

{
  uint uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  
  uVar1 = param_1 + 2;
  if (uVar1 < 5) {
    uVar2 = *(undefined4 *)(&DAT_000a8590 + uVar1 * 4);
    uVar3 = *(undefined4 *)(&DAT_000a857c + uVar1 * 4);
    uVar5 = *(undefined4 *)(&DAT_000a85a4 + uVar1 * 4);
    uVar4 = *(undefined4 *)(&DAT_000a85b8 + uVar1 * 4);
  }
  else {
    uVar5 = 0;
    uVar4 = 1;
    uVar3 = 1;
    uVar2 = 0;
  }
  __android_log_print(3,DAT_000a85dc + 0xa8562,DAT_000a85e0 + 0xa8564,*(undefined4 *)(this + 0x1c),
                      this + 0x20,"m_setSharpness",0x1299,uVar1,uVar4,uVar5,uVar3,uVar2);
  setMetaCtlSharpness(this + 0x120,uVar4,uVar5,uVar3,uVar2);
  return;
}


