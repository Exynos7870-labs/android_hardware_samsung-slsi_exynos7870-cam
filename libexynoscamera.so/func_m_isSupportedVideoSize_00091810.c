/* Function: m_isSupportedVideoSize   @   00091810 */
/* Signature: undefined __thiscall m_isSupportedVideoSize(ExynosCamera1Parameters * this, int param_1, int param_2) */

/* android::ExynosCamera1Parameters::m_isSupportedVideoSize(int, int) */

undefined4 __thiscall
android::ExynosCamera1Parameters::m_isSupportedVideoSize
          (ExynosCamera1Parameters *this,int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  char *pcVar4;
  undefined4 uVar5;
  int iVar6;
  int iVar7;
  bool bVar8;
  
  iVar6 = *(int *)(*(int *)(this + 0x8138) + 0xbc);
  iVar7 = *(int *)(*(int *)(this + 0x8138) + 0xc0);
  bVar8 = SBORROW4(iVar6,param_1);
  iVar1 = iVar6 - param_1;
  if (param_1 <= iVar6) {
    bVar8 = SBORROW4(iVar7,param_2);
    iVar1 = iVar7 - param_2;
  }
  if (iVar1 < 0 == bVar8) {
    iVar1 = (**(code **)(*(int *)this + 0x114))(this);
    iVar2 = *(int *)(this + 0x8138);
    if (iVar1 == 0) {
      if (0 < *(int *)(iVar2 + 0xa28)) {
        iVar1 = 0;
        piVar3 = (int *)(*(int *)(iVar2 + 0xa80) + 4);
        do {
          if (((piVar3[-1] <= iVar6) && (*piVar3 == param_2 && piVar3[-1] == param_1)) &&
             (*piVar3 <= iVar7)) goto LAB_00091950;
          iVar1 = iVar1 + 1;
          piVar3 = piVar3 + 3;
        } while (iVar1 < *(int *)(iVar2 + 0xa28));
      }
    }
    else if (0 < *(int *)(iVar2 + 0xa2c)) {
      iVar1 = 0;
      piVar3 = (int *)(*(int *)(iVar2 + 0xa84) + 4);
      do {
        if (((piVar3[-1] <= iVar6) && (*piVar3 == param_2 && piVar3[-1] == param_1)) &&
           (*piVar3 <= iVar7)) goto LAB_00091950;
        iVar1 = iVar1 + 1;
        piVar3 = piVar3 + 3;
      } while (iVar1 < *(int *)(iVar2 + 0xa2c));
    }
    iVar1 = (**(code **)(*(int *)this + 0x114))(this);
    iVar2 = *(int *)(this + 0x8138);
    if (iVar1 == 0) {
      if (0 < *(int *)(iVar2 + 0xa30)) {
        iVar1 = 0;
        piVar3 = (int *)(*(int *)(iVar2 + 0xa88) + 4);
        do {
          if (((piVar3[-1] <= iVar6) && (*piVar3 == param_2 && piVar3[-1] == param_1)) &&
             (*piVar3 <= iVar7)) goto LAB_00091950;
          iVar1 = iVar1 + 1;
          piVar3 = piVar3 + 3;
        } while (iVar1 < *(int *)(iVar2 + 0xa30));
      }
    }
    else if (0 < *(int *)(iVar2 + 0xa34)) {
      iVar1 = 0;
      piVar3 = (int *)(*(int *)(iVar2 + 0xa8c) + 4);
      do {
        if (((piVar3[-1] <= iVar6) && (*piVar3 == param_2 && piVar3[-1] == param_1)) &&
           (*piVar3 <= iVar7)) {
LAB_00091950:
          *(int *)(this + 0x8030) = piVar3[1];
          return 1;
        }
        iVar1 = iVar1 + 1;
        piVar3 = piVar3 + 3;
      } while (iVar1 < *(int *)(iVar2 + 0xa34));
    }
    uVar5 = *(undefined4 *)(this + 0x88);
    pcVar4 = "[CAM_ID(%d)][%s]-ERR(%s):Invalid video size(%dx%d)";
    iVar1 = DAT_00091978 + 0x91948;
  }
  else {
    uVar5 = *(undefined4 *)(this + 0x88);
    pcVar4 = (char *)(DAT_000919b4 + 0x91844);
    iVar1 = DAT_000919b0 + 0x9184c;
    param_1 = iVar6;
    param_2 = iVar7;
  }
  __android_log_print(6,iVar1,pcVar4,uVar5,this + 0x90,"m_isSupportedVideoSize",param_1,param_2);
  return 0;
}


