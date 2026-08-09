/* Function: checkPreviewSize   @   000925c0 */
/* Signature: undefined __thiscall checkPreviewSize(ExynosCamera1Parameters * this, CameraParameters * param_1) */

/* android::ExynosCamera1Parameters::checkPreviewSize(android::CameraParameters const&) */

void __thiscall
android::ExynosCamera1Parameters::checkPreviewSize
          (ExynosCamera1Parameters *this,CameraParameters *param_1)

{
  int iVar1;
  undefined4 uVar2;
  char *pcVar3;
  ExynosCamera1Parameters EVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int local_44;
  int local_40;
  int local_3c;
  int local_38;
  int local_34;
  int local_30;
  int local_2c;
  int local_28;
  int local_24;
  
  local_24 = **(int **)(DAT_0009279c + 0x925d2);
  local_2c = 0;
  local_28 = 0;
  local_3c = 0;
  local_38 = 0;
  local_44 = 0;
  local_40 = 0;
  android::CameraParameters::getPreviewSize((int *)param_1,&local_28);
  iVar5 = *(int *)(this + 0x7f9c);
  iVar6 = *(int *)(this + 0x7f98);
  (**(code **)(*(int *)this + 0x20))(this,&local_40,&local_44);
  this[0x8079] = (ExynosCamera1Parameters)0x0;
  local_30 = local_28;
  local_34 = local_2c;
  iVar1 = m_adjustPreviewSize(this,local_28,local_2c,&local_30,&local_34,&local_38,&local_3c);
  if (iVar1 == 0) {
    iVar1 = m_isSupportedPreviewSize(this,local_30,local_34);
    if (iVar1 != 0) {
      iVar7 = DAT_00092814 + 0x92658;
      iVar1 = DAT_0009281c + 0x9265a;
      __android_log_print(4,iVar7,DAT_00092818 + 0x9265e,iVar1,iVar6,iVar5);
      __android_log_print(4,iVar7,DAT_00092820 + 0x92678,iVar1,local_40,local_44);
      __android_log_print(4,iVar7,"INFO(%s):param.preview size(%dx%d)",iVar1,local_28,local_2c);
      uVar2 = *(undefined4 *)(this + 0x8018);
      __android_log_print(4,iVar7,DAT_00092848 + 0x926ac,iVar1,local_30,local_34,uVar2);
      iVar8 = local_38;
      iVar9 = local_3c;
      __android_log_print(4,iVar7,DAT_0009284c + 0x926c0,iVar1,local_38,local_3c);
      iVar1 = local_34;
      iVar7 = local_30;
      if ((((iVar6 == local_30 && iVar5 == local_34) &&
           (iVar1 = iVar5, iVar7 = iVar6, local_40 == local_38)) && (local_44 == local_3c)) &&
         (iVar5 = (**(code **)(*(int *)this + 0x128))(this), iVar1 = local_34, iVar7 = local_30,
         iVar5 != 1)) {
LAB_00092758:
        EVar4 = (ExynosCamera1Parameters)0x0;
      }
      else {
        *(int *)(this + 0x7f98) = iVar7;
        *(int *)(this + 0x7f9c) = iVar1;
        *(int *)(this + 0x8014) = local_3c;
        *(int *)(this + 0x8010) = local_38;
        iVar1 = (**(code **)(*(int *)this + 0x128))(this);
        if (iVar1 != 0) goto LAB_00092758;
        __android_log_print(3,DAT_00092850 + 0x92768,DAT_00092854 + 0x9276a,DAT_00092858 + 0x9276c,
                            iVar8,iVar9,uVar2);
        EVar4 = (ExynosCamera1Parameters)0x1;
        m_setRestartPreviewChecked(this,true);
      }
      this[0x840d] = EVar4;
      updateBinningScaleRatio(this);
      updateBnsScaleRatio(this);
      android::CameraParameters::setPreviewSize((int)(this + 400),local_30);
      uVar2 = 0;
      goto LAB_00092714;
    }
    pcVar3 = "ERR(%s): new preview size is invalid(%dx%d)";
    iVar5 = DAT_000927e4 + 0x92708;
    iVar1 = DAT_000927e0 + 0x9270c;
  }
  else {
    pcVar3 = "ERR(%s): adjustPreviewSize fail, newPreviewSize(%dx%d)";
    iVar1 = DAT_000927a0 + 0x9263e;
    iVar5 = DAT_000927a4 + 0x92640;
  }
  __android_log_print(6,iVar1,pcVar3,iVar5,local_30,local_34);
  uVar2 = 0xffffffea;
LAB_00092714:
  if (**(int **)(DAT_0009285c + 0x9271c) != local_24) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(uVar2);
  }
  return;
}


