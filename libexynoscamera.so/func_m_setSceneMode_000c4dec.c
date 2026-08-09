/* Function: m_setSceneMode   @   000c4dec */
/* Signature: undefined __thiscall m_setSceneMode(ExynosCamera1Parameters * this, int param_1) */

/* android::ExynosCamera1Parameters::m_setSceneMode(int) */

void __thiscall
android::ExynosCamera1Parameters::m_setSceneMode(ExynosCamera1Parameters *this,int param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  
  if (param_1 < 0x200) {
    if (param_1 < 0x20) {
      if (param_1 < 8) {
        if (param_1 == 2) {
          uVar2 = 3;
          uVar1 = 3;
          goto LAB_000c4ec2;
        }
        if (param_1 == 4) {
          uVar1 = 4;
          uVar2 = 3;
          goto LAB_000c4ec2;
        }
      }
      else {
        if (param_1 == 8) {
          uVar1 = 5;
          uVar2 = 3;
          goto LAB_000c4ec2;
        }
        if (param_1 == 0x10) {
          uVar1 = 6;
          uVar2 = 3;
          goto LAB_000c4ec2;
        }
      }
    }
    else if (param_1 < 0x80) {
      if (param_1 == 0x20) {
        uVar1 = 7;
        uVar2 = 3;
        goto LAB_000c4ec2;
      }
      if (param_1 == 0x40) {
        uVar1 = 8;
        uVar2 = 3;
        goto LAB_000c4ec2;
      }
    }
    else {
      if (param_1 == 0x80) {
        uVar1 = 9;
        uVar2 = 3;
        goto LAB_000c4ec2;
      }
      if (param_1 == 0x100) {
        uVar1 = 10;
        uVar2 = 3;
        goto LAB_000c4ec2;
      }
    }
  }
  else if (param_1 < 0x2000) {
    if (param_1 < 0x800) {
      if (param_1 == 0x200) {
        uVar1 = 0xb;
        uVar2 = 3;
        goto LAB_000c4ec2;
      }
      if (param_1 == 0x400) {
        uVar1 = 0xc;
        uVar2 = 3;
        goto LAB_000c4ec2;
      }
    }
    else {
      if (param_1 == 0x800) {
        uVar1 = 0xd;
        uVar2 = 3;
        goto LAB_000c4ec2;
      }
      if (param_1 == 0x1000) {
        uVar1 = 0xe;
        uVar2 = 3;
        goto LAB_000c4ec2;
      }
    }
  }
  else if (param_1 < 0x10000) {
    if (param_1 == 0x2000) {
      uVar1 = 0xf;
      uVar2 = 3;
      goto LAB_000c4ec2;
    }
    if (param_1 == 0x4000) {
      uVar1 = 0x10;
      uVar2 = 3;
      goto LAB_000c4ec2;
    }
  }
  else {
    if (param_1 == 0x10000) {
      uVar1 = 0x75;
      uVar2 = 3;
      goto LAB_000c4ec2;
    }
    if (param_1 == 0x20000) {
      uVar1 = 0x76;
      uVar2 = 3;
      goto LAB_000c4ec2;
    }
  }
  uVar2 = 2;
  uVar1 = 2;
LAB_000c4ec2:
  *(int *)(this + 0x809c) = param_1;
  setMetaCtlSceneMode((camera2_shot_ext *)(this + 0x1a8),uVar2,uVar1);
  uVar1 = m_convertMetaCtlAwbMode(this,(camera2_shot_ext *)(this + 0x1a8));
  *(undefined4 *)(this + 0x80a8) = uVar1;
  return;
}


