/* Function: m_getSupportedVariableFpsList   @   000a2f14 */
/* Signature: undefined __thiscall m_getSupportedVariableFpsList(ExynosCamera3Parameters * this, int param_1, int param_2, int * param_3, int * param_4) */

/* android::ExynosCamera3Parameters::m_getSupportedVariableFpsList(int, int, int*, int*) */

undefined4 __thiscall
android::ExynosCamera3Parameters::m_getSupportedVariableFpsList
          (ExynosCamera3Parameters *this,int param_1,int param_2,int *param_3,int *param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  undefined4 uVar10;
  
  iVar1 = (**(code **)(*(int *)this + 0x114))(this);
  iVar9 = *(int *)(this + 0x80b0);
  if (iVar1 == 0) {
    iVar1 = *(int *)(iVar9 + 0x3ec);
    iVar2 = *(int *)(iVar9 + 0x440);
    if (0 < iVar1) {
      iVar3 = 0;
      do {
        iVar5 = iVar2 + iVar3 * 8;
        if ((*(int *)(iVar5 + 4) == param_2) && (*(int *)(iVar2 + iVar3 * 8) == param_1)) {
          *param_3 = param_1;
          iVar1 = *(int *)(iVar5 + 4);
          goto LAB_000a30b4;
        }
        iVar3 = iVar3 + 1;
      } while (iVar3 < iVar1);
    }
    iVar3 = *(int *)(iVar9 + 0x3f4);
    iVar9 = *(int *)(iVar9 + 0x448);
    if (0 < iVar3) {
      iVar5 = 0;
      do {
        iVar7 = iVar9 + iVar5 * 8;
        if ((*(int *)(iVar7 + 4) == param_2) && (*(int *)(iVar9 + iVar5 * 8) == param_1))
        goto LAB_000a306e;
        iVar5 = iVar5 + 1;
      } while (iVar5 < iVar3);
    }
    if (0 < iVar1) {
      iVar5 = 0;
      do {
        iVar8 = iVar2 + iVar5 * 8;
        iVar7 = *(int *)(iVar8 + 4);
        if (((param_2 <= iVar7) && (iVar4 = *(int *)(iVar2 + iVar5 * 8), iVar4 <= param_1)) &&
           (iVar7 != iVar4)) {
          *param_3 = iVar4;
          iVar1 = *(int *)(iVar8 + 4);
          *param_4 = iVar1;
          iVar9 = *param_3;
          uVar6 = *(undefined4 *)(this + 0x1c);
          uVar10 = 0x2a5;
          iVar2 = DAT_000a31c0 + 0xa311a;
          goto LAB_000a3148;
        }
        iVar5 = iVar5 + 1;
      } while (iVar5 < iVar1);
    }
    if (0 < iVar3) {
      iVar1 = 0;
      do {
        iVar5 = iVar9 + iVar1 * 8;
        iVar2 = *(int *)(iVar5 + 4);
        if (((param_2 <= iVar2) && (iVar7 = *(int *)(iVar9 + iVar1 * 8), iVar7 <= param_1)) &&
           (iVar2 != iVar7)) {
          *param_3 = iVar7;
          iVar1 = *(int *)(iVar5 + 4);
          *param_4 = iVar1;
          iVar9 = *param_3;
          uVar6 = *(undefined4 *)(this + 0x1c);
          uVar10 = 0x2b4;
          iVar2 = DAT_000a31c4 + 0xa314a;
          goto LAB_000a3148;
        }
        iVar1 = iVar1 + 1;
      } while (iVar1 < iVar3);
    }
  }
  else {
    iVar1 = *(int *)(iVar9 + 0x3f0);
    iVar2 = *(int *)(iVar9 + 0x444);
    if (0 < iVar1) {
      iVar3 = 0;
      do {
        iVar5 = iVar2 + iVar3 * 8;
        if ((*(int *)(iVar5 + 4) == param_2) && (*(int *)(iVar2 + iVar3 * 8) == param_1)) {
          *param_3 = param_1;
          iVar1 = *(int *)(iVar5 + 4);
          goto LAB_000a30b4;
        }
        iVar3 = iVar3 + 1;
      } while (iVar3 < iVar1);
    }
    iVar3 = *(int *)(iVar9 + 0x3f8);
    iVar9 = *(int *)(iVar9 + 0x44c);
    if (0 < iVar3) {
      iVar5 = 0;
      do {
        iVar7 = iVar9 + iVar5 * 8;
        if ((*(int *)(iVar7 + 4) == param_2) && (*(int *)(iVar9 + iVar5 * 8) == param_1)) {
LAB_000a306e:
          *param_3 = param_1;
          iVar1 = *(int *)(iVar7 + 4);
LAB_000a30b4:
          *param_4 = iVar1;
          return 1;
        }
        iVar5 = iVar5 + 1;
      } while (iVar5 < iVar3);
    }
    if (0 < iVar1) {
      iVar5 = 0;
      do {
        iVar8 = iVar2 + iVar5 * 8;
        iVar7 = *(int *)(iVar8 + 4);
        if (((param_2 <= iVar7) && (iVar4 = *(int *)(iVar2 + iVar5 * 8), iVar4 <= param_1)) &&
           (iVar7 != iVar4)) {
          *param_3 = iVar4;
          iVar1 = *(int *)(iVar8 + 4);
          *param_4 = iVar1;
          iVar9 = *param_3;
          uVar6 = *(undefined4 *)(this + 0x1c);
          uVar10 = 0x2d8;
          iVar2 = DAT_000a3178 + 0xa30ae;
          goto LAB_000a3148;
        }
        iVar5 = iVar5 + 1;
      } while (iVar5 < iVar1);
    }
    if (0 < iVar3) {
      iVar1 = 0;
      do {
        iVar2 = iVar9 + iVar1 * 8;
        iVar5 = *(int *)(iVar2 + 4);
        if (((param_2 <= iVar5) && (iVar7 = *(int *)(iVar9 + iVar1 * 8), iVar7 <= param_1)) &&
           (iVar5 != iVar7)) {
          *param_3 = iVar7;
          iVar1 = *(int *)(iVar2 + 4);
          *param_4 = iVar1;
          iVar9 = *param_3;
          uVar6 = *(undefined4 *)(this + 0x1c);
          uVar10 = 0x2e7;
          iVar2 = DAT_000a31bc + 0xa30ea;
LAB_000a3148:
          __android_log_print(5,iVar2,
                              "[CAM_ID(%d)][%s]-WARN(%s[%d]):calibrate new fps(%d/%d -> %d/%d)",
                              uVar6,this + 0x20,"m_getSupportedVariableFpsList",uVar10,param_1,
                              param_2,iVar9,iVar1);
          return 1;
        }
        iVar1 = iVar1 + 1;
      } while (iVar1 < iVar3);
    }
  }
  return 0;
}


