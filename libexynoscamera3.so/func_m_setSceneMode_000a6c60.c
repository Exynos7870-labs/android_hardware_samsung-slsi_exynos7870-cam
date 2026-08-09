/* Function: m_setSceneMode   @   000a6c60 */
/* Signature: undefined __thiscall m_setSceneMode(ExynosCamera3Parameters * this, int param_1) */

/* android::ExynosCamera3Parameters::m_setSceneMode(int) */

void __thiscall
android::ExynosCamera3Parameters::m_setSceneMode(ExynosCamera3Parameters *this,int param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  
  if (param_1 < 0x100) {
    if (param_1 < 0x10) {
      if (param_1 == 2) {
        uVar2 = 3;
        uVar1 = 3;
        goto LAB_000a6d24;
      }
      if (param_1 == 4) {
        uVar1 = 4;
        uVar2 = 3;
        goto LAB_000a6d24;
      }
      if (param_1 == 8) {
        uVar1 = 5;
        uVar2 = 3;
        goto LAB_000a6d24;
      }
    }
    else if (param_1 < 0x40) {
      if (param_1 == 0x10) {
        uVar1 = 6;
        uVar2 = 3;
        goto LAB_000a6d24;
      }
      if (param_1 == 0x20) {
        uVar1 = 7;
        uVar2 = 3;
        goto LAB_000a6d24;
      }
    }
    else {
      if (param_1 == 0x40) {
        uVar1 = 8;
        uVar2 = 3;
        goto LAB_000a6d24;
      }
      if (param_1 == 0x80) {
        uVar1 = 9;
        uVar2 = 3;
        goto LAB_000a6d24;
      }
    }
  }
  else if (param_1 < 0x1000) {
    if (param_1 < 0x400) {
      if (param_1 == 0x100) {
        uVar1 = 10;
        uVar2 = 3;
        goto LAB_000a6d24;
      }
      if (param_1 == 0x200) {
        uVar1 = 0xb;
        uVar2 = 3;
        goto LAB_000a6d24;
      }
    }
    else {
      if (param_1 == 0x400) {
        uVar1 = 0xc;
        uVar2 = 3;
        goto LAB_000a6d24;
      }
      if (param_1 == 0x800) {
        uVar1 = 0xd;
        uVar2 = 3;
        goto LAB_000a6d24;
      }
    }
  }
  else if (param_1 < 0x4000) {
    if (param_1 == 0x1000) {
      uVar1 = 0xe;
      uVar2 = 3;
      goto LAB_000a6d24;
    }
    if (param_1 == 0x2000) {
      uVar1 = 0xf;
      uVar2 = 3;
      goto LAB_000a6d24;
    }
  }
  else {
    if (param_1 == 0x4000) {
      uVar1 = 0x10;
      uVar2 = 3;
      goto LAB_000a6d24;
    }
    if (param_1 == 0x20000) {
      uVar1 = 0x76;
      uVar2 = 3;
      goto LAB_000a6d24;
    }
  }
  uVar2 = 2;
  uVar1 = 2;
LAB_000a6d24:
  *(int *)(this + 0x8014) = param_1;
  setMetaCtlSceneMode((camera2_shot_ext *)(this + 0x120),uVar2,uVar1);
  uVar1 = m_convertMetaCtlAwbMode(this,(camera2_shot_ext *)(this + 0x120));
  *(undefined4 *)(this + 0x8020) = uVar1;
  return;
}


