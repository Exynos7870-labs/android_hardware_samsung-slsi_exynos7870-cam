/* Function: m_isSupportedPictureSize   @   00093d38 */
/* Signature: undefined __thiscall m_isSupportedPictureSize(ExynosCamera1Parameters * this, int param_1, int param_2) */

/* android::ExynosCamera1Parameters::m_isSupportedPictureSize(int, int) */

undefined4 __thiscall
android::ExynosCamera1Parameters::m_isSupportedPictureSize
          (ExynosCamera1Parameters *this,int param_1,int param_2)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  bool bVar7;
  
  iVar5 = *(int *)(*(int *)(this + 0x8138) + 0xb4);
  iVar6 = *(int *)(*(int *)(this + 0x8138) + 0xb8);
  bVar7 = SBORROW4(iVar5,param_1);
  iVar1 = iVar5 - param_1;
  if (param_1 <= iVar5) {
    bVar7 = SBORROW4(iVar6,param_2);
    iVar1 = iVar6 - param_2;
  }
  if (iVar1 < 0 == bVar7) {
    iVar1 = (**(code **)(*(int *)this + 0x114))(this);
    iVar3 = *(int *)(this + 0x8138);
    if (iVar1 == 0) {
      if (0 < *(int *)(iVar3 + 0xa04)) {
        iVar1 = 0;
        piVar2 = (int *)(*(int *)(iVar3 + 0xa58) + 4);
        do {
          if (((piVar2[-1] <= iVar5) && (*piVar2 == param_2 && piVar2[-1] == param_1)) &&
             (*piVar2 <= iVar6)) goto LAB_00093e7a;
          iVar1 = iVar1 + 1;
          piVar2 = piVar2 + 3;
        } while (iVar1 < *(int *)(iVar3 + 0xa04));
      }
    }
    else if (0 < *(int *)(iVar3 + 0xa0c)) {
      iVar1 = 0;
      piVar2 = (int *)(*(int *)(iVar3 + 0xa60) + 4);
      do {
        if (((piVar2[-1] <= iVar5) && (*piVar2 == param_2 && piVar2[-1] == param_1)) &&
           (*piVar2 <= iVar6)) goto LAB_00093e7a;
        iVar1 = iVar1 + 1;
        piVar2 = piVar2 + 3;
      } while (iVar1 < *(int *)(iVar3 + 0xa0c));
    }
    iVar1 = (**(code **)(*(int *)this + 0x114))(this);
    iVar3 = *(int *)(this + 0x8138);
    if (iVar1 == 0) {
      if (0 < *(int *)(iVar3 + 0xa1c)) {
        iVar1 = 0;
        piVar2 = (int *)(*(int *)(iVar3 + 0xa70) + 4);
        do {
          if (((piVar2[-1] <= iVar5) && (*piVar2 == param_2 && piVar2[-1] == param_1)) &&
             (*piVar2 <= iVar6)) goto LAB_00093e7a;
          iVar1 = iVar1 + 1;
          piVar2 = piVar2 + 3;
        } while (iVar1 < *(int *)(iVar3 + 0xa1c));
      }
    }
    else if (0 < *(int *)(iVar3 + 0xa20)) {
      iVar1 = 0;
      piVar2 = (int *)(*(int *)(iVar3 + 0xa74) + 4);
      do {
        if (((piVar2[-1] <= iVar5) && (*piVar2 == param_2 && piVar2[-1] == param_1)) &&
           (*piVar2 <= iVar6)) {
LAB_00093e7a:
          *(int *)(this + 0x8024) = piVar2[1];
          return 1;
        }
        iVar1 = iVar1 + 1;
        piVar2 = piVar2 + 3;
      } while (iVar1 < *(int *)(iVar3 + 0xa20));
    }
    uVar4 = *(undefined4 *)(this + 0x88);
    iVar3 = DAT_00093eac + 0x93e6a;
    iVar1 = DAT_00093ea8 + 0x93e72;
  }
  else {
    uVar4 = *(undefined4 *)(this + 0x88);
    iVar3 = DAT_00093eb4 + 0x93d6c;
    iVar1 = DAT_00093eb0 + 0x93d74;
    param_1 = iVar5;
    param_2 = iVar6;
  }
  __android_log_print(6,iVar1,iVar3,uVar4,this + 0x90,"m_isSupportedPictureSize",param_1,param_2);
  return 0;
}


