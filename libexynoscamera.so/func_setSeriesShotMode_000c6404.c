/* Function: setSeriesShotMode   @   000c6404 */
/* Signature: undefined __thiscall setSeriesShotMode(ExynosCamera1Parameters * this, int param_1, int param_2) */

/* android::ExynosCamera1Parameters::setSeriesShotMode(int, int) */

void __thiscall
android::ExynosCamera1Parameters::setSeriesShotMode
          (ExynosCamera1Parameters *this,int param_1,int param_2)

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
    goto LAB_000c6474;
  }
  if (iVar1 < 6) {
    if (iVar1 == 3) {
      param_1 = 6;
      param_2 = 8;
      goto LAB_000c6474;
    }
    if (iVar1 == 5) {
      param_2 = 5;
      param_1 = 5;
      goto LAB_000c6474;
    }
  }
  else {
    if (iVar1 == 6) {
      param_1 = 4;
      param_2 = 5;
      goto LAB_000c6474;
    }
    if (iVar1 == 0x13) {
      param_2 = 0x20;
      param_1 = 7;
      if (*(int *)(this + 0x88) == 1) {
        param_2 = 0x10;
      }
      goto LAB_000c6474;
    }
    if (iVar1 == 0x1c) {
      param_1 = 8;
      param_2 = 3;
      goto LAB_000c6474;
    }
  }
  param_1 = 3;
  param_2 = 1000;
LAB_000c6474:
  __android_log_print(3,DAT_000c64bc + 0xc6494,
                      "[CAM_ID(%d)][%s]-DEBUG(%s[%d]: set shotmode(%d), shotCount(%d)",
                      *(undefined4 *)(this + 0x88),this + 0x90,"setSeriesShotMode",0x11dc,param_1,
                      param_2);
  *(int *)(this + 0x8134) = param_1;
  *(int *)(this + 0x80fc) = param_2;
  return;
}


