/* Function: m_setFlashMode   @   000958d6 */
/* Signature: undefined __thiscall m_setFlashMode(ExynosCamera1Parameters * this, int param_1) */

/* android::ExynosCamera1Parameters::m_setFlashMode(int) */

void __thiscall
android::ExynosCamera1Parameters::m_setFlashMode(ExynosCamera1Parameters *this,int param_1)

{
  *(int *)(this + 0x80a4) = param_1;
                    /* WARNING: Could not recover jumptable at 0x000cc1d0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)(DAT_000cc1d4 + 0xcc1d8))(*(undefined4 *)(this + 0x8408));
  return;
}


