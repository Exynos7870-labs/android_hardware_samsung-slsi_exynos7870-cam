/* Function: m_isSupportedVideoSize   @   000a3360 */
/* Signature: undefined __thiscall m_isSupportedVideoSize(ExynosCamera3Parameters * this, int param_1, int param_2) */

/* android::ExynosCamera3Parameters::m_isSupportedVideoSize(int, int) */

undefined4 __thiscall
android::ExynosCamera3Parameters::m_isSupportedVideoSize
          (ExynosCamera3Parameters *this,int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  char *pcVar4;
  undefined4 uVar5;
  int iVar6;
  int iVar7;
  bool bVar8;
  undefined4 uVar9;
  
  iVar6 = *(int *)(*(int *)(this + 0x80b0) + 0x2c);
  iVar7 = *(int *)(*(int *)(this + 0x80b0) + 0x30);
  bVar8 = SBORROW4(iVar6,param_1);
  iVar1 = iVar6 - param_1;
  if (param_1 <= iVar6) {
    bVar8 = SBORROW4(iVar7,param_2);
    iVar1 = iVar7 - param_2;
  }
  if (iVar1 < 0 == bVar8) {
    iVar1 = (**(code **)(*(int *)this + 0x114))(this);
    iVar2 = *(int *)(this + 0x80b0);
    if (iVar1 == 0) {
      if (0 < *(int *)(iVar2 + 0x3d8)) {
        iVar1 = 0;
        piVar3 = (int *)(*(int *)(iVar2 + 0x430) + 4);
        do {
          if (((piVar3[-1] <= iVar6) && (*piVar3 == param_2 && piVar3[-1] == param_1)) &&
             (*piVar3 <= iVar7)) goto LAB_000a34a6;
          iVar1 = iVar1 + 1;
          piVar3 = piVar3 + 3;
        } while (iVar1 < *(int *)(iVar2 + 0x3d8));
      }
    }
    else if (0 < *(int *)(iVar2 + 0x3dc)) {
      iVar1 = 0;
      piVar3 = (int *)(*(int *)(iVar2 + 0x434) + 4);
      do {
        if (((piVar3[-1] <= iVar6) && (*piVar3 == param_2 && piVar3[-1] == param_1)) &&
           (*piVar3 <= iVar7)) goto LAB_000a34a6;
        iVar1 = iVar1 + 1;
        piVar3 = piVar3 + 3;
      } while (iVar1 < *(int *)(iVar2 + 0x3dc));
    }
    iVar1 = (**(code **)(*(int *)this + 0x114))(this);
    iVar2 = *(int *)(this + 0x80b0);
    if (iVar1 == 0) {
      if (0 < *(int *)(iVar2 + 0x3e0)) {
        iVar1 = 0;
        piVar3 = (int *)(*(int *)(iVar2 + 0x438) + 4);
        do {
          if (((piVar3[-1] <= iVar6) && (*piVar3 == param_2 && piVar3[-1] == param_1)) &&
             (*piVar3 <= iVar7)) goto LAB_000a34a6;
          iVar1 = iVar1 + 1;
          piVar3 = piVar3 + 3;
        } while (iVar1 < *(int *)(iVar2 + 0x3e0));
      }
    }
    else if (0 < *(int *)(iVar2 + 0x3e4)) {
      iVar1 = 0;
      piVar3 = (int *)(*(int *)(iVar2 + 0x43c) + 4);
      do {
        if (((piVar3[-1] <= iVar6) && (*piVar3 == param_2 && piVar3[-1] == param_1)) &&
           (*piVar3 <= iVar7)) {
LAB_000a34a6:
          *(int *)(this + 0x7fa8) = piVar3[1];
          return 1;
        }
        iVar1 = iVar1 + 1;
        piVar3 = piVar3 + 3;
      } while (iVar1 < *(int *)(iVar2 + 0x3e4));
    }
    uVar5 = *(undefined4 *)(this + 0x1c);
    pcVar4 = "[CAM_ID(%d)][%s]-ERR(%s[%d]):Invalid video size(%dx%d)";
    uVar9 = 0x354;
    iVar1 = DAT_000a34d0 + 0xa349c;
  }
  else {
    uVar5 = *(undefined4 *)(this + 0x1c);
    uVar9 = 0x324;
    iVar1 = DAT_000a350c + 0xa339e;
    pcVar4 = (char *)(DAT_000a3510 + 0xa33a0);
    param_1 = iVar6;
    param_2 = iVar7;
  }
  __android_log_print(6,iVar1,pcVar4,uVar5,this + 0x20,"m_isSupportedVideoSize",uVar9,param_1,
                      param_2);
  return 0;
}


