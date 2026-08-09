/* Function: m_setShotMode   @   000a87b4 */
/* Signature: undefined __thiscall m_setShotMode(ExynosCamera3Parameters * this, int param_1) */

/* android::ExynosCamera3Parameters::m_setShotMode(int) */

void __thiscall
android::ExynosCamera3Parameters::m_setShotMode(ExynosCamera3Parameters *this,int param_1)

{
  int iVar1;
  
  iVar1 = DAT_000a87f0;
  if (((uint)param_1 < 0x20) && ((0xf847cfffU >> (param_1 & 0xffU) & 1) != 0)) {
    *(int *)(this + 0x805c) = param_1;
    setMetaCtlSceneMode(this + 0x120,*(undefined4 *)(iVar1 + 0xa87de + param_1 * 4),
                        *(undefined4 *)(DAT_000a87f4 + 0xa87e6 + param_1 * 4));
    return;
  }
  *(int *)(this + 0x805c) = param_1;
  return;
}


