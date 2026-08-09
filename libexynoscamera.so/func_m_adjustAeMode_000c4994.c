/* Function: m_adjustAeMode   @   000c4994 */
/* Signature: undefined __thiscall m_adjustAeMode(ExynosCamera1Parameters * this, aa_aemode param_1, aa_aemode * param_2) */

/* android::ExynosCamera1Parameters::m_adjustAeMode(aa_aemode, aa_aemode*) */

void __thiscall
android::ExynosCamera1Parameters::m_adjustAeMode
          (ExynosCamera1Parameters *this,int param_2,undefined4 *param_3)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = (**(code **)(*(int *)this + 0xd0))(this);
  if ((iVar1 != 1) && (iVar1 = getMeteringMode(this), param_2 == 1)) {
    if (iVar1 - 1U < 8) {
      uVar2 = *(undefined4 *)(&DAT_000c49c8 + (iVar1 - 1U) * 4);
    }
    else {
      uVar2 = 1;
    }
    *param_3 = uVar2;
  }
  return;
}


