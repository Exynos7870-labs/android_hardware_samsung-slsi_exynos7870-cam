/* Function: checkPreviewSize   @   000a3e6c */
/* Signature: undefined __thiscall checkPreviewSize(ExynosCamera3Parameters * this, int param_1, int param_2) */

/* android::ExynosCamera3Parameters::checkPreviewSize(int, int) */

void __thiscall
android::ExynosCamera3Parameters::checkPreviewSize
          (ExynosCamera3Parameters *this,int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  ExynosCamera3Parameters EVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  ExynosCamera3Parameters *pEVar9;
  int iVar10;
  int local_40;
  int local_3c;
  int local_38;
  int iStack_34;
  int local_30;
  int iStack_2c;
  int local_28;
  
  local_28 = **(int **)(DAT_000a405c + 0xa3e80);
  local_38 = 0;
  iStack_34 = 0;
  local_40 = 0;
  local_3c = 0;
  iVar6 = *(int *)(this + 0x7f14);
  iVar5 = *(int *)(this + 0x7f10);
  (**(code **)(*(int *)this + 0x20))(this,&local_3c,&local_40);
  local_30 = param_2;
  iStack_2c = param_1;
  iVar2 = m_adjustPreviewSize(this,(int)&iStack_34,(int)&local_30,&iStack_2c,&local_30,&iStack_34,
                              &local_38);
  if (iVar2 == 0) {
    iVar2 = m_isSupportedPreviewSize(this,iStack_2c,local_30);
    uVar3 = *(undefined4 *)(this + 0x1c);
    pEVar9 = this + 0x20;
    if (iVar2 != 0) {
      iVar8 = DAT_000a407c + 0xa3f04;
      iVar7 = DAT_000a4078 + 0xa3f06;
      __android_log_print(4,iVar8,DAT_000a4080 + 0xa3f0a,uVar3,pEVar9,iVar7,iVar5,iVar6);
      __android_log_print(4,iVar8,DAT_000a4084 + 0xa3f24,*(undefined4 *)(this + 0x1c),pEVar9,iVar7,
                          local_3c,local_40);
      __android_log_print(4,iVar8,"[CAM_ID(%d)][%s]-INFO(%s):param.preview size(%dx%d)",
                          *(undefined4 *)(this + 0x1c),pEVar9,iVar7,param_1,param_2);
      uVar3 = *(undefined4 *)(this + 0x7f90);
      __android_log_print(4,iVar8,DAT_000a40bc + 0xa3f62,*(undefined4 *)(this + 0x1c),pEVar9,iVar7,
                          iStack_2c,local_30,uVar3);
      iVar1 = iStack_34;
      iVar2 = local_38;
      iVar10 = local_38;
      __android_log_print(4,iVar8,"[CAM_ID(%d)][%s]-INFO(%s):Calibrated HwPreview size(%dx%d)",
                          *(undefined4 *)(this + 0x1c),pEVar9,iVar7,iStack_34,local_38);
      iVar7 = local_30;
      iVar8 = iStack_2c;
      if ((((iVar5 == iStack_2c) && (iVar6 == local_30)) &&
          (iVar7 = iVar6, iVar8 = iVar5, local_3c == iVar1)) &&
         ((local_40 == iVar2 &&
          (iVar5 = (**(code **)(*(int *)this + 0x128))(this), iVar7 = local_30, iVar8 = iStack_2c,
          iVar5 != 1)))) {
LAB_000a401a:
        EVar4 = (ExynosCamera3Parameters)0x0;
      }
      else {
        *(int *)(this + 0x7f10) = iVar8;
        *(int *)(this + 0x7f14) = iVar7;
        *(int *)(this + 0x7f8c) = iVar2;
        *(int *)(this + 0x7f88) = iVar1;
        iVar2 = (**(code **)(*(int *)this + 0x128))(this);
        if (iVar2 != 0) goto LAB_000a401a;
        __android_log_print(3,DAT_000a4110 + 0xa4038,DAT_000a4114 + 0xa4030,
                            *(undefined4 *)(this + 0x1c),pEVar9,"checkPreviewSize",0x586,iVar10,
                            uVar3);
        EVar4 = (ExynosCamera3Parameters)0x1;
        m_setRestartPreviewChecked(this,true);
      }
      this[0x8385] = EVar4;
      updateBinningScaleRatio(this);
      updateBnsScaleRatio(this);
      uVar3 = 0;
      goto LAB_000a3fd2;
    }
    iVar6 = DAT_000a4074 + 0xa3fbe;
    iVar2 = DAT_000a406c + 0xa3fc4;
    iVar5 = DAT_000a4070 + 0xa3fc6;
  }
  else {
    uVar3 = *(undefined4 *)(this + 0x1c);
    iVar2 = DAT_000a4060 + 0xa3ed4;
    iVar5 = DAT_000a4064 + 0xa3ede;
    iVar6 = DAT_000a4068 + 0xa3ee0;
  }
  __android_log_print(6,iVar5,iVar6,uVar3,this + 0x20,iVar2,iStack_2c,local_30);
  uVar3 = 0xffffffea;
LAB_000a3fd2:
  if (**(int **)(DAT_000a4118 + 0xa3fda) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(uVar3);
}


