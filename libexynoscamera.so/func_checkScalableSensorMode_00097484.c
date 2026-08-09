/* Function: checkScalableSensorMode   @   00097484 */
/* Signature: undefined __thiscall checkScalableSensorMode(ExynosCamera1Parameters * this, CameraParameters * param_1) */

/* android::ExynosCamera1Parameters::checkScalableSensorMode(android::CameraParameters const&) */

undefined4 __thiscall
android::ExynosCamera1Parameters::checkScalableSensorMode
          (ExynosCamera1Parameters *this,CameraParameters *param_1)

{
  int iVar1;
  uint uVar2;
  
  iVar1 = android::CameraParameters::getInt((char *)param_1);
  if (((-1 < iVar1) &&
      (__android_log_print(3,DAT_00097508 + 0x974ac,"[CAM_ID(%d)][%s]-DEBUG(%s):newScaleMode %d",
                           *(undefined4 *)(this + 0x88),this + 0x90,DAT_00097504 + 0x974a8,iVar1),
      *(char *)(*(int *)(this + 0x8138) + 0x9f8) != '\0')) &&
     (uVar2 = m_adjustScalableSensorMode(this,iVar1),
     uVar2 != (this[0x8100] != (ExynosCamera1Parameters)0x0))) {
    this[0x8100] = SUB41(uVar2,0);
    android::CameraParameters::set((char *)(this + 400),0x974f8);
  }
  return 0;
}


