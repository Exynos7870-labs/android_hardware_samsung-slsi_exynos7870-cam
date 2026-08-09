/* Function: m_setFocusMode   @   000c4ef0 */
/* Signature: undefined __thiscall m_setFocusMode(ExynosCamera1Parameters * this, int param_1) */

/* android::ExynosCamera1Parameters::m_setFocusMode(int) */

void __thiscall
android::ExynosCamera1Parameters::m_setFocusMode(ExynosCamera1Parameters *this,int param_1)

{
  int iVar1;
  
  *(int *)(this + 0x80a0) = param_1;
  iVar1 = getZoomActiveOn(this);
  if (iVar1 == 1) {
                    /* WARNING: Could not recover jumptable at 0x000cbf70. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*(code *)(DAT_000cbf74 + 0xcbf78))
              (3,DAT_000c4f8c + 0xc4f14,"DEBUG(%s):zoom moving..",DAT_000c4f90 + 0xc4f16);
    return;
  }
  iVar1 = getPreviewRunning(this);
  if (iVar1 != 1) {
    this[0x8464] = (ExynosCamera1Parameters)0x1;
    return;
  }
  __android_log_print(3,DAT_000c4f5c + 0xc4f36,"set Focus Mode(%s[%d]) !!!!","m_setFocusMode",0x9e2)
  ;
                    /* WARNING: Could not recover jumptable at 0x000cc390. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)(DAT_000cc394 + 0xcc398))(*(undefined4 *)(this + 0x8408),param_1);
  return;
}


