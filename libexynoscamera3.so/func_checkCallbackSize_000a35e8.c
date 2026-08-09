/* Function: checkCallbackSize   @   000a35e8 */
/* Signature: undefined __thiscall checkCallbackSize(ExynosCamera3Parameters * this, int param_1, int param_2) */

/* android::ExynosCamera3Parameters::checkCallbackSize(int, int) */

undefined4 __thiscall
android::ExynosCamera3Parameters::checkCallbackSize
          (ExynosCamera3Parameters *this,int param_1,int param_2)

{
  undefined4 uVar1;
  
  if ((param_2 | param_1) < 0) {
    __android_log_print(6,DAT_000a36b8 + 0xa3656,DAT_000a36bc + 0xa365a,*(undefined4 *)(this + 0x1c)
                        ,this + 0x20,"checkCallbackSize",0x3a0,param_1,param_2);
    uVar1 = 0xffffffda;
  }
  else {
    if (*(int *)(this + 0x7f48) != param_1 || *(int *)(this + 0x7f4c) != param_2) {
      __android_log_print(4,DAT_000a3664 + 0xa3630,
                          "INFO(%s[%d]):curCallbackSize %dx%d newCallbackSize %dx%d",
                          "checkCallbackSize",0x3a8,*(int *)(this + 0x7f48),*(int *)(this + 0x7f4c),
                          param_1,param_2);
      *(int *)(this + 0x7f48) = param_1;
      *(int *)(this + 0x7f4c) = param_2;
    }
    uVar1 = 0;
  }
  return uVar1;
}


