/* Function: m_getPreviewSizeList   @   00092d1c */
/* Signature: undefined __thiscall m_getPreviewSizeList(ExynosCamera1Parameters * this, int * param_1) */

/* android::ExynosCamera1Parameters::m_getPreviewSizeList(int*) */

void __thiscall
android::ExynosCamera1Parameters::m_getPreviewSizeList(ExynosCamera1Parameters *this,int *param_1)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;
  undefined4 uVar5;
  int iVar6;
  char *pcVar7;
  undefined4 local_1c;
  undefined4 uStack_18;
  int local_14;
  
  local_14 = **(int **)(DAT_00092f70 + 0x92d2a);
  iVar1 = (**(code **)(*(int *)this + 0xd0))(this);
  if (iVar1 == 1) {
    iVar1 = *(int *)(this + 0x8138);
    if (*(int *)(iVar1 + 0xafc) != 0) {
      iVar2 = *(int *)(this + 0x8018);
      if (*(int *)(iVar1 + 0xad0) <= iVar2) {
        uVar5 = 0x599;
        pcVar7 = (char *)(DAT_00093028 + 0x92e20);
        iVar1 = DAT_00093024 + 0x92e24;
LAB_00092eea:
        __android_log_print(6,iVar1,pcVar7,"m_getPreviewSizeList",uVar5,iVar2);
        uVar5 = 0xffffffea;
        goto LAB_00092f58;
      }
      piVar3 = (int *)(iVar2 * 0x2c + *(int *)(iVar1 + 0xaf4));
      goto LAB_00092f28;
    }
    uVar5 = 0x595;
    iVar1 = DAT_00093034 + 0x92e10;
    pcVar7 = (char *)(DAT_00093038 + 0x92e12);
  }
  else {
    iVar1 = (**(code **)(*(int *)this + 0x10c))(this);
    if (iVar1 == 1) {
      iVar1 = *(int *)(this + 0x8138);
      if ((((this[0x8072] == (ExynosCamera1Parameters)0x0) ||
           (iVar6 = *(int *)(iVar1 + 0xb08), iVar6 == 0)) ||
          (iVar2 = *(int *)(this + 0x8018), *(int *)(iVar1 + 0xad0) <= iVar2)) &&
         ((iVar6 = *(int *)(iVar1 + 0xb04), iVar6 == 0 ||
          (iVar2 = *(int *)(this + 0x8018), *(int *)(iVar1 + 0xac8) <= iVar2)))) {
        iVar6 = *(int *)(iVar1 + 0xaf4);
        if (iVar6 == 0) {
          uVar5 = 0x5ac;
          iVar1 = DAT_00093020 + 0x92e90;
LAB_00092ed8:
          pcVar7 = "ERR(%s[%d]):previewSizeLut is NULL";
          goto LAB_00092f4c;
        }
        iVar2 = *(int *)(this + 0x8018);
        if (*(int *)(iVar1 + 0xac8) <= iVar2) {
          uVar5 = 0x5b0;
          iVar1 = DAT_0009301c + 0x92ec0;
LAB_00092ee8:
          pcVar7 = "ERR(%s[%d]):unsupported preview ratioId(%d)";
          goto LAB_00092eea;
        }
      }
      piVar3 = (int *)(iVar2 * 0x2c + iVar6);
    }
    else {
      iVar1 = (**(code **)(*(int *)this + 0xa0))(this);
      if (iVar1 == 1) {
        local_1c = 0;
        uStack_18 = 0;
        (**(code **)(*(int *)this + 0x18c))(this,&uStack_18,&local_1c);
        if (this[0x8075] == (ExynosCamera1Parameters)0x0) {
          iVar1 = *(int *)(*(int *)(this + 0x8138) + 0xafc);
          if (iVar1 == 0) {
            uVar5 = 0x5ce;
            iVar1 = DAT_00093014 + 0x92f06;
            pcVar7 = (char *)(DAT_00093018 + 0x92f08);
            goto LAB_00092f4c;
          }
          iVar2 = *(int *)(this + 0x8018);
          if (*(int *)(*(int *)(this + 0x8138) + 0xad0) <= iVar2) {
            uVar5 = 0x5d2;
            pcVar7 = (char *)(DAT_00093010 + 0x92f16);
            iVar1 = DAT_0009300c + 0x92f1a;
            goto LAB_00092eea;
          }
          piVar3 = (int *)(iVar2 * 0x2c + iVar1);
        }
        else {
          iVar1 = getConfigMode(this);
          piVar3 = (int *)getHighSpeedSizeTable(this,iVar1);
        }
      }
      else {
        iVar2 = getBinningMode(this);
        iVar1 = *(int *)(this + 0x8138);
        if (iVar2 == 1) {
          piVar3 = *(int **)(iVar1 + 0xb1c);
          if (piVar3 != (int *)0x0) {
            iVar1 = *(int *)(iVar1 + 0xad4);
          }
          if (piVar3 == (int *)0x0 || iVar1 == 0) {
            uVar5 = 0x5e3;
            pcVar7 = "ERR(%s[%d]):vtcallSizeLut is NULL";
            iVar1 = DAT_00092fe4 + 0x92ece;
            goto LAB_00092f4c;
          }
          if (iVar1 < 1) {
            iVar2 = 0;
          }
          else {
            iVar2 = 0;
            piVar4 = piVar3;
            do {
              if (*piVar4 == *(int *)(this + 0x8018)) break;
              iVar2 = iVar2 + 1;
              piVar4 = piVar4 + 0xb;
            } while (iVar2 < iVar1);
          }
          iVar6 = 0;
          if (iVar2 < iVar1) {
            iVar6 = iVar2;
          }
          piVar3 = piVar3 + iVar6 * 0xb;
        }
        else {
          if (*(int *)(iVar1 + 0xaf4) == 0) {
            uVar5 = 0x5f4;
            iVar1 = DAT_00092fbc + 0x92eda;
            goto LAB_00092ed8;
          }
          iVar2 = *(int *)(this + 0x8018);
          if (*(int *)(iVar1 + 0xac8) <= iVar2) {
            uVar5 = 0x5f8;
            iVar1 = DAT_00092f74 + 0x92eea;
            goto LAB_00092ee8;
          }
          piVar3 = (int *)(iVar2 * 0x2c + *(int *)(iVar1 + 0xaf4));
        }
      }
    }
LAB_00092f28:
    if (piVar3 != (int *)0x0) {
      iVar1 = 0;
      do {
        param_1[iVar1] = piVar3[iVar1];
        iVar1 = iVar1 + 1;
      } while (iVar1 != 0xb);
      uVar5 = 0;
      goto LAB_00092f58;
    }
    uVar5 = 0x602;
    iVar1 = DAT_0009302c + 0x92f4c;
    pcVar7 = (char *)(DAT_00093030 + 0x92f4e);
  }
LAB_00092f4c:
  __android_log_print(6,iVar1,pcVar7,"m_getPreviewSizeList",uVar5);
  uVar5 = 0xffffffda;
LAB_00092f58:
  if (**(int **)(DAT_0009303c + 0x92f60) == local_14) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(uVar5);
}


