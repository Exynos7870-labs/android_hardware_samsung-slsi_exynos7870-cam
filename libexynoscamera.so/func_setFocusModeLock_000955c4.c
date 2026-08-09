/* Function: setFocusModeLock   @   000955c4 */
/* Signature: undefined __thiscall setFocusModeLock(ExynosCamera1Parameters * this, bool param_1) */

/* android::ExynosCamera1Parameters::setFocusModeLock(bool) */

void __thiscall
android::ExynosCamera1Parameters::setFocusModeLock(ExynosCamera1Parameters *this,bool param_1)

{
  undefined4 uVar1;
  int iVar2;
  
  iVar2 = DAT_0009561c + 0x955e0;
  if (param_1) {
    iVar2 = DAT_00095618 + 0x955de;
  }
  uVar1 = (**(code **)(*(int *)this + 0xa4))(this);
  __android_log_print(3,DAT_00095620 + 0x955f0,"DEBUG(%s):FocusModeLock (%s)","setFocusModeLock",
                      iVar2);
  if (!param_1) {
                    /* WARNING: Could not recover jumptable at 0x000cc1c0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*(code *)(DAT_000cc1c4 + 0xcc1c8))(this,uVar1);
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x000cc1b0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)(DAT_000cc1b4 + 0xcc1b8))(*(undefined4 *)(this + 0x8408));
  return;
}


