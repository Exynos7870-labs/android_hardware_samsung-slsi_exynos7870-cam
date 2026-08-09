/* Function: checkAntibanding   @   000953b4 */
/* Signature: undefined __thiscall checkAntibanding(ExynosCamera1Parameters * this, CameraParameters * param_1) */

/* android::ExynosCamera1Parameters::checkAntibanding(android::CameraParameters const&) */

undefined4 __thiscall
android::ExynosCamera1Parameters::checkAntibanding
          (ExynosCamera1Parameters *this,CameraParameters *param_1)

{
  int iVar1;
  int iVar2;
  ExynosCamera1Parameters *__s1;
  int iVar3;
  ExynosCamera1Parameters *pEVar4;
  
  iVar1 = android::CameraParameters::get((char *)param_1);
  iVar3 = DAT_000954ac + 0x953dc;
  __s1 = this + 0x8465;
  iVar2 = DAT_000954a8 + 0x953e0;
  pEVar4 = this + 0x90;
  __android_log_print(3,iVar3,"[CAM_ID(%d)][%s]-DEBUG(%s):m_antiBanding %s",
                      *(undefined4 *)(this + 0x88),pEVar4,iVar2,__s1);
  __android_log_print(3,iVar3,"[CAM_ID(%d)][%s]-DEBUG(%s):strNewAntibanding %s",
                      *(undefined4 *)(this + 0x88),pEVar4,iVar2,__s1);
  iVar2 = strcmp((char *)__s1,*(char **)(DAT_0009550c + 0x9540e));
  if (iVar2 == 0) {
    iVar2 = 4;
  }
  else {
    iVar2 = strcmp((char *)__s1,*(char **)(DAT_00095510 + 0x9541c));
    if (iVar2 == 0) {
      iVar2 = 100;
    }
    else {
      iVar2 = strcmp((char *)__s1,*(char **)(DAT_00095514 + 0x9542a));
      if (iVar2 == 0) {
        iVar2 = 0x65;
      }
      else {
        iVar2 = strcmp((char *)__s1,*(char **)(DAT_00095518 + 0x95438));
        if (iVar2 != 0) {
          __android_log_print(6,DAT_00095530 + 0x9544e,DAT_00095534 + 0x95454,
                              *(undefined4 *)(this + 0x88),pEVar4,"checkAntibanding",__s1);
          return 0xffffffea;
        }
        iVar2 = 1;
      }
    }
  }
  iVar3 = (**(code **)(*(int *)this + 0x4c))(this);
  if (iVar3 != iVar2) {
    setMetaCtlAntibandingMode(this + 0x1a8,iVar2);
  }
  if (iVar1 != 0) {
    android::CameraParameters::set((char *)(this + 400),*(char **)(DAT_00095538 + 0x95492));
  }
  return 0;
}


