/* Function: m_isSupportedPictureSize   @   000a4be0 */
/* Signature: undefined __thiscall m_isSupportedPictureSize(ExynosCamera3Parameters * this, int param_1, int param_2) */

/* android::ExynosCamera3Parameters::m_isSupportedPictureSize(int, int) */

undefined4 __thiscall
android::ExynosCamera3Parameters::m_isSupportedPictureSize
          (ExynosCamera3Parameters *this,int param_1,int param_2)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  bool bVar7;
  undefined4 uVar8;
  
  iVar5 = *(int *)(*(int *)(this + 0x80b0) + 0x24);
  iVar6 = *(int *)(*(int *)(this + 0x80b0) + 0x28);
  bVar7 = SBORROW4(iVar5,param_1);
  iVar1 = iVar5 - param_1;
  if (param_1 <= iVar5) {
    bVar7 = SBORROW4(iVar6,param_2);
    iVar1 = iVar6 - param_2;
  }
  if (iVar1 < 0 == bVar7) {
    iVar1 = (**(code **)(*(int *)this + 0x114))(this);
    iVar3 = *(int *)(this + 0x80b0);
    if (iVar1 == 0) {
      if (0 < *(int *)(iVar3 + 0x3b4)) {
        iVar1 = 0;
        piVar2 = (int *)(*(int *)(iVar3 + 0x408) + 4);
        do {
          if (((piVar2[-1] <= iVar5) && (*piVar2 == param_2 && piVar2[-1] == param_1)) &&
             (*piVar2 <= iVar6)) goto LAB_000a4d28;
          iVar1 = iVar1 + 1;
          piVar2 = piVar2 + 3;
        } while (iVar1 < *(int *)(iVar3 + 0x3b4));
      }
    }
    else if (0 < *(int *)(iVar3 + 0x3bc)) {
      iVar1 = 0;
      piVar2 = (int *)(*(int *)(iVar3 + 0x410) + 4);
      do {
        if (((piVar2[-1] <= iVar5) && (*piVar2 == param_2 && piVar2[-1] == param_1)) &&
           (*piVar2 <= iVar6)) goto LAB_000a4d28;
        iVar1 = iVar1 + 1;
        piVar2 = piVar2 + 3;
      } while (iVar1 < *(int *)(iVar3 + 0x3bc));
    }
    iVar1 = (**(code **)(*(int *)this + 0x114))(this);
    iVar3 = *(int *)(this + 0x80b0);
    if (iVar1 == 0) {
      if (0 < *(int *)(iVar3 + 0x3cc)) {
        iVar1 = 0;
        piVar2 = (int *)(*(int *)(iVar3 + 0x420) + 4);
        do {
          if (((piVar2[-1] <= iVar5) && (*piVar2 == param_2 && piVar2[-1] == param_1)) &&
             (*piVar2 <= iVar6)) goto LAB_000a4d28;
          iVar1 = iVar1 + 1;
          piVar2 = piVar2 + 3;
        } while (iVar1 < *(int *)(iVar3 + 0x3cc));
      }
    }
    else if (0 < *(int *)(iVar3 + 0x3d0)) {
      iVar1 = 0;
      piVar2 = (int *)(*(int *)(iVar3 + 0x424) + 4);
      do {
        if (((piVar2[-1] <= iVar5) && (*piVar2 == param_2 && piVar2[-1] == param_1)) &&
           (*piVar2 <= iVar6)) {
LAB_000a4d28:
          *(int *)(this + 0x7f9c) = piVar2[1];
          return 1;
        }
        iVar1 = iVar1 + 1;
        piVar2 = piVar2 + 3;
      } while (iVar1 < *(int *)(iVar3 + 0x3d0));
    }
    uVar4 = *(undefined4 *)(this + 0x1c);
    iVar1 = DAT_000a4d54 + 0xa4d18;
    uVar8 = 0xa4b;
    iVar3 = DAT_000a4d58 + 0xa4d1e;
  }
  else {
    uVar4 = *(undefined4 *)(this + 0x1c);
    uVar8 = 0xa1b;
    iVar1 = DAT_000a4d5c + 0xa4c1e;
    iVar3 = DAT_000a4d60 + 0xa4c20;
    param_1 = iVar5;
    param_2 = iVar6;
  }
  __android_log_print(6,iVar1,iVar3,uVar4,this + 0x20,"m_isSupportedPictureSize",uVar8,param_1,
                      param_2);
  return 0;
}


