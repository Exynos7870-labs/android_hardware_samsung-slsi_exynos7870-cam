/* Function: m_adjustPreviewFpsRange   @   0009101c */
/* Signature: undefined __thiscall m_adjustPreviewFpsRange(ExynosCamera1Parameters * this, int * param_1, int * param_2) */

/* android::ExynosCamera1Parameters::m_adjustPreviewFpsRange(int&, int&) */

undefined4 __thiscall
android::ExynosCamera1Parameters::m_adjustPreviewFpsRange
          (ExynosCamera1Parameters *this,int *param_1,int *param_2)

{
  bool bVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  
  iVar2 = (**(code **)(*(int *)this + 0x10c))(this);
  if (iVar2 == 1) {
    iVar2 = *param_2;
    if (24000 < iVar2) {
      iVar2 = 24000;
      *param_2 = 24000;
    }
    *param_1 = iVar2;
    __android_log_print(3,DAT_000912b8 + 0x9105c,"DEBUG(%s[%d]):dualMode(true), newMaxFps=%d",
                        "m_adjustPreviewFpsRange",0x1d1,*param_2);
    bVar1 = true;
  }
  else {
    bVar1 = false;
  }
  if (this[0x8072] != (ExynosCamera1Parameters)0x0) {
    iVar2 = *param_2;
    if (24000 < iVar2) {
      iVar2 = 24000;
      *param_2 = 24000;
    }
    *param_1 = iVar2;
    __android_log_print(3,DAT_00091300 + 0x91094,
                        "DEBUG(%s[%d]):dualRecordingHint(true), newMaxFps=%d",
                        "m_adjustPreviewFpsRange",0x1dd,*param_2);
    bVar1 = true;
  }
  if (this[0x8073] != (ExynosCamera1Parameters)0x0) {
    __android_log_print(3,DAT_00091338 + 0x910b8,DAT_0009133c + 0x910b2,"m_adjustPreviewFpsRange",
                        0x1ea,*param_2);
    bVar1 = true;
  }
  iVar2 = getIntelligentMode(this);
  if (iVar2 == 1) {
    __android_log_print(3,DAT_00091340 + 0x910de,DAT_00091344 + 0x910d8,"m_adjustPreviewFpsRange",
                        0x1ef,*param_2);
    bVar1 = true;
  }
  iVar2 = (**(code **)(*(int *)this + 0xa0))(this);
  if (iVar2 == 1) {
    __android_log_print(3,DAT_00091350 + 0x9110c,DAT_00091354 + 0x9110a,"m_adjustPreviewFpsRange",
                        0x201,*param_1,*param_2);
    getSamsungCamera(this);
  }
  else {
    iVar2 = getSamsungCamera(this);
    if (iVar2 == 0 && !bVar1) {
      uVar4 = 30000;
      uVar3 = *(uint *)(this + 0x8448);
      if (uVar3 != 30000) {
        uVar4 = 15000;
      }
      if (uVar3 == 30000 || uVar3 == uVar4) {
        __android_log_print(4,DAT_00091348 + 0x91158,DAT_0009134c + 0x9114c,
                            "m_adjustPreviewFpsRange",uVar3 / 1000);
        *param_1 = *(int *)(this + 0x8448);
        *param_2 = *(int *)(this + 0x8448);
        goto LAB_00091168;
      }
    }
    if (!bVar1) {
      iVar2 = *(int *)(this + 0x809c);
      if (iVar2 < 0x100) {
        if (iVar2 < 0x10) {
          if (iVar2 == 2) {
            if (this[0x8075] == (ExynosCamera1Parameters)0x0) {
              *param_1 = 30000;
LAB_0009123a:
              *param_2 = 30000;
            }
            else {
              *param_1 = *param_2;
            }
          }
          else if (iVar2 == 4 || iVar2 == 8) goto LAB_0009121c;
        }
        else if (iVar2 < 0x40) {
          if (iVar2 == 0x10) {
            iVar2 = (**(code **)(*(int *)this + 0x114))(this);
            if ((iVar2 != 1) || (iVar2 = (**(code **)(*(int *)this + 0xa0))(this), iVar2 == 0)) {
              if (this[0x8075] == (ExynosCamera1Parameters)0x0) {
                iVar2 = 8000;
                goto LAB_00091234;
              }
              *param_1 = (int)(*param_2 + ((uint)(*param_2 >> 0x1f) >> 0x1e)) >> 2;
            }
          }
          else if (iVar2 == 0x20) goto LAB_0009121c;
        }
        else if ((iVar2 == 0x40) || (iVar2 == 0x80)) goto LAB_0009121c;
      }
      else if (iVar2 < 0x800) {
        if ((iVar2 == 0x100 || iVar2 == 0x200) || (iVar2 == 0x400)) goto LAB_0009121c;
      }
      else if (iVar2 < 0x2000) {
        if ((iVar2 == 0x800) || (iVar2 == 0x1000)) {
LAB_0009121c:
          if (this[0x8075] == (ExynosCamera1Parameters)0x0) {
            iVar2 = 15000;
LAB_00091234:
            *param_1 = iVar2;
            goto LAB_0009123a;
          }
          *param_1 = *param_2 / 2;
        }
      }
      else if ((iVar2 == 0x2000) || (iVar2 == 0x4000)) goto LAB_0009121c;
      uVar4 = (**(code **)(*(int *)this + 0x118))(this);
      if ((uVar4 < 0x18) && ((1 << (uVar4 & 0xff) & 0xa00110U) != 0)) {
        *param_1 = 30000;
        *param_2 = 30000;
      }
      goto LAB_0009118e;
    }
  }
LAB_00091168:
  __android_log_print(3,DAT_00091358 + 0x9118a,DAT_0009135c + 0x9118c,*(undefined4 *)(this + 0x88),
                      this + 0x90,"m_adjustPreviewFpsRange",0x216,*param_2);
LAB_0009118e:
  if ((*param_1 != *param_2) &&
     (iVar2 = m_getSupportedVariableFpsList(this,*param_1,*param_2,param_1,param_2), iVar2 == 0)) {
    *param_1 = *param_2 / 2;
  }
  return 0;
}


