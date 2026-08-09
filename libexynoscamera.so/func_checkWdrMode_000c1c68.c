/* Function: checkWdrMode   @   000c1c68 */
/* Signature: undefined __thiscall checkWdrMode(ExynosCamera1Parameters * this, CameraParameters * param_1) */

/* android::ExynosCamera1Parameters::checkWdrMode(android::CameraParameters const&) */

undefined4 __thiscall
android::ExynosCamera1Parameters::checkWdrMode
          (ExynosCamera1Parameters *this,CameraParameters *param_1)

{
  int iVar1;
  ExynosCamera1Parameters EVar2;
  
  iVar1 = android::CameraParameters::getInt((char *)param_1);
  if ((-1 < iVar1) &&
     (__android_log_print(3,DAT_000c1cdc + 0xc1c90,"[CAM_ID(%d)][%s]-DEBUG(%s):newWDR %d",
                          *(undefined4 *)(this + 0x88),this + 0x90,DAT_000c1cd8 + 0xc1c8c,iVar1),
     (iVar1 != 0) != (this[0x80e2] != (ExynosCamera1Parameters)0x0))) {
    EVar2 = SUB41(iVar1,0);
    if (iVar1 != 0) {
      EVar2 = (ExynosCamera1Parameters)0x1;
    }
    this[0x80e2] = EVar2;
    android::CameraParameters::set((char *)(this + 400),0xc1cd4);
  }
  return 0;
}


