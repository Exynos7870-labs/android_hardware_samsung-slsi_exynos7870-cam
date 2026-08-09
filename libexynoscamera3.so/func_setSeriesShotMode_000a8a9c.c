/* Function: setSeriesShotMode   @   000a8a9c */
/* Signature: undefined __thiscall setSeriesShotMode(ExynosCamera3Parameters * this, int param_1, int param_2) */

/* android::ExynosCamera3Parameters::setSeriesShotMode(int, int) */

void __thiscall
android::ExynosCamera3Parameters::setSeriesShotMode
          (ExynosCamera3Parameters *this,int param_1,int param_2)

{
  int iVar1;
  
  iVar1 = (**(code **)(*(int *)this + 0x118))(this);
  if (param_1 != 3) {
    if (param_1 - 1U < 2) {
      if (param_2 < 1) {
        param_2 = 5;
      }
    }
    else {
      param_2 = 0;
    }
    goto LAB_000a8af8;
  }
  if (iVar1 < 6) {
    if (iVar1 == 3) {
      param_1 = 6;
      param_2 = 8;
      goto LAB_000a8af8;
    }
    if (iVar1 == 5) {
      param_2 = 5;
      param_1 = 5;
      goto LAB_000a8af8;
    }
  }
  else {
    if (iVar1 == 6) {
      param_1 = 4;
      param_2 = 5;
      goto LAB_000a8af8;
    }
    if (iVar1 == 0x1c) {
      param_1 = 8;
      param_2 = 3;
      goto LAB_000a8af8;
    }
  }
  param_1 = 3;
  param_2 = 1000;
LAB_000a8af8:
  __android_log_print(3,DAT_000a8b3c + 0xa8b16,
                      "[CAM_ID(%d)][%s]-DEBUG(%s[%d]):set shotmode(%d), shotCount(%d)",
                      *(undefined4 *)(this + 0x1c),this + 0x20,"setSeriesShotMode",0x158a,param_1,
                      param_2);
  *(int *)(this + 0x80ac) = param_1;
  *(int *)(this + 0x8074) = param_2;
  return;
}


