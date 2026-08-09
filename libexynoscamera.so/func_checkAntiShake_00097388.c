/* Function: checkAntiShake   @   00097388 */
/* Signature: undefined __thiscall checkAntiShake(ExynosCamera1Parameters * this, CameraParameters * param_1) */

/* android::ExynosCamera1Parameters::checkAntiShake(android::CameraParameters const&) */

undefined4 __thiscall
android::ExynosCamera1Parameters::checkAntiShake
          (ExynosCamera1Parameters *this,CameraParameters *param_1)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  
  iVar1 = android::CameraParameters::getInt((char *)param_1);
  iVar2 = (**(code **)(*(int *)this + 0x118))(this);
  if (((-1 < iVar1) && (iVar2 == 1)) &&
     (__android_log_print(3,DAT_00097428 + 0x973be,"[CAM_ID(%d)][%s]-DEBUG(%s):newAntiShake %d",
                          *(undefined4 *)(this + 0x88),this + 0x90,DAT_00097424 + 0x973ba,iVar1),
     (iVar1 == 1) != (this[33000] != (ExynosCamera1Parameters)0x0))) {
    uVar4 = 2;
    uVar3 = 2;
    if (iVar1 == 1) {
      uVar3 = 3;
      uVar4 = 0x65;
    }
    setMetaCtlSceneMode(this + 0x1a8,uVar3,uVar4);
    this[33000] = (ExynosCamera1Parameters)(iVar1 == 1);
    android::CameraParameters::set((char *)(this + 400),0x97418);
  }
  return 0;
}


