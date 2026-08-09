/* Function: m_adjustAeMode   @   000a686c */
/* Signature: undefined __thiscall m_adjustAeMode(ExynosCamera3Parameters * this, aa_aemode param_1, aa_aemode * param_2) */

/* android::ExynosCamera3Parameters::m_adjustAeMode(aa_aemode, aa_aemode*) */

void __thiscall
android::ExynosCamera3Parameters::m_adjustAeMode
          (ExynosCamera3Parameters *this,int param_2,undefined4 *param_3)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = (**(code **)(*(int *)this + 0xd0))(this);
  if ((param_2 == 1) && (iVar1 != 1)) {
    if (*(int *)(this + 0x800c) - 1U < 8) {
      uVar2 = *(undefined4 *)(&DAT_000a68a0 + (*(int *)(this + 0x800c) - 1U) * 4);
    }
    else {
      uVar2 = 1;
    }
    *param_3 = uVar2;
  }
  return;
}


