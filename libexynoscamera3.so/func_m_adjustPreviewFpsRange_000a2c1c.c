/* Function: m_adjustPreviewFpsRange   @   000a2c1c */
/* Signature: undefined __thiscall m_adjustPreviewFpsRange(ExynosCamera3Parameters * this, int * param_1, int * param_2) */

/* android::ExynosCamera3Parameters::m_adjustPreviewFpsRange(int&, int&) */

undefined4 __thiscall
android::ExynosCamera3Parameters::m_adjustPreviewFpsRange
          (ExynosCamera3Parameters *this,int *param_1,int *param_2)

{
  bool bVar1;
  int iVar2;
  uint uVar3;
  
  iVar2 = (**(code **)(*(int *)this + 0x10c))(this);
  if (iVar2 == 1) {
    iVar2 = *param_2;
    if (24000 < iVar2) {
      iVar2 = 24000;
      *param_2 = 24000;
    }
    *param_1 = iVar2;
    __android_log_print(3,DAT_000a2ea4 + 0xa2c6a,
                        "[CAM_ID(%d)][%s]-DEBUG(%s[%d]):dualMode(true), newMaxFps=%d",
                        *(undefined4 *)(this + 0x1c),this + 0x20,"m_adjustPreviewFpsRange",0x1b6,
                        *param_2);
    bVar1 = true;
  }
  else {
    bVar1 = false;
  }
  if (this[0x7fea] != (ExynosCamera3Parameters)0x0) {
    iVar2 = *param_2;
    if (24000 < iVar2) {
      iVar2 = 24000;
      *param_2 = 24000;
    }
    *param_1 = iVar2;
    __android_log_print(3,DAT_000a2ee4 + 0xa2cae,DAT_000a2ee8 + 0xa2cb0,*(undefined4 *)(this + 0x1c)
                        ,this + 0x20,"m_adjustPreviewFpsRange",0x1c2,*param_2);
    bVar1 = true;
  }
  if (this[0x7feb] != (ExynosCamera3Parameters)0x0) {
    __android_log_print(3,DAT_000a2eec + 0xa2cdc,DAT_000a2ef0 + 0xa2cde,*(undefined4 *)(this + 0x1c)
                        ,this + 0x20,"m_adjustPreviewFpsRange",0x1cf,*param_2);
    bVar1 = true;
  }
  iVar2 = (**(code **)(*(int *)this + 0xa0))(this);
  if (iVar2 == 1) {
    __android_log_print(3,DAT_000a2ef4 + 0xa2d1a,DAT_000a2ef8 + 0xa2d18,*(undefined4 *)(this + 0x1c)
                        ,this + 0x20,"m_adjustPreviewFpsRange",0x1e1,*param_1,*param_2);
  }
  else if (!bVar1) {
    iVar2 = *(int *)(this + 0x8014);
    if (iVar2 < 0x100) {
      if (iVar2 < 0x10) {
        if (iVar2 == 2) {
          if (this[0x7fed] == (ExynosCamera3Parameters)0x0) {
            *param_1 = 30000;
LAB_000a2dd8:
            *param_2 = 30000;
          }
          else {
            *param_1 = *param_2;
          }
        }
        else if (iVar2 == 4 || iVar2 == 8) goto LAB_000a2db6;
      }
      else if (iVar2 < 0x40) {
        if (iVar2 == 0x10) {
          iVar2 = (**(code **)(*(int *)this + 0x114))(this);
          if ((iVar2 != 1) || (iVar2 = (**(code **)(*(int *)this + 0xa0))(this), iVar2 == 0)) {
            if (this[0x7fed] == (ExynosCamera3Parameters)0x0) {
              iVar2 = 8000;
              goto LAB_000a2dd0;
            }
            *param_1 = (int)(*param_2 + ((uint)(*param_2 >> 0x1f) >> 0x1e)) >> 2;
          }
        }
        else if (iVar2 == 0x20) goto LAB_000a2db6;
      }
      else if ((iVar2 == 0x40) || (iVar2 == 0x80)) goto LAB_000a2db6;
    }
    else if (iVar2 < 0x800) {
      if ((iVar2 == 0x100 || iVar2 == 0x200) || (iVar2 == 0x400)) goto LAB_000a2db6;
    }
    else if (iVar2 < 0x2000) {
      if ((iVar2 == 0x800) || (iVar2 == 0x1000)) {
LAB_000a2db6:
        if (this[0x7fed] == (ExynosCamera3Parameters)0x0) {
          iVar2 = 15000;
LAB_000a2dd0:
          *param_1 = iVar2;
          goto LAB_000a2dd8;
        }
        *param_1 = *param_2 / 2;
      }
    }
    else if ((iVar2 == 0x2000) || (iVar2 == 0x4000)) goto LAB_000a2db6;
    uVar3 = (**(code **)(*(int *)this + 0x118))(this);
    if (uVar3 < 0x18) {
      if ((1 << (uVar3 & 0xff) & 0xa00110U) == 0) {
        if (uVar3 != 0xf) goto LAB_000a2e0c;
        iVar2 = 15000;
      }
      else {
        iVar2 = 30000;
      }
      *param_1 = iVar2;
      *param_2 = iVar2;
    }
    goto LAB_000a2e0c;
  }
  __android_log_print(3,DAT_000a2efc + 0xa2d46,DAT_000a2f00 + 0xa2d48,*(undefined4 *)(this + 0x1c),
                      this + 0x20,"m_adjustPreviewFpsRange",0x1e5,*param_2);
LAB_000a2e0c:
  if ((*param_1 != *param_2) &&
     (iVar2 = m_getSupportedVariableFpsList(this,*param_1,*param_2,param_1,param_2), iVar2 == 0)) {
    *param_1 = *param_2 / 2;
  }
  return 0;
}


