/* Function: checkHdrMode   @   000972a0 */
/* Signature: undefined __thiscall checkHdrMode(ExynosCamera1Parameters * this, CameraParameters * param_1) */

/* android::ExynosCamera1Parameters::checkHdrMode(android::CameraParameters const&) */

undefined4 __thiscall
android::ExynosCamera1Parameters::checkHdrMode
          (ExynosCamera1Parameters *this,CameraParameters *param_1)

{
  int iVar1;
  uint uVar2;
  
  iVar1 = android::CameraParameters::getInt((char *)param_1);
  if (-1 < iVar1) {
    __android_log_print(3,DAT_00097328 + 0x972c8,"[CAM_ID(%d)][%s]-DEBUG(%s):newHDR %d",
                        *(undefined4 *)(this + 0x88),this + 0x90,DAT_00097324 + 0x972c4,iVar1);
    uVar2 = (**(code **)(*(int *)this + 0x9c))(this);
    if ((iVar1 != 0) != uVar2) {
      this[0x80e1] = (ExynosCamera1Parameters)(iVar1 != 0);
      ExynosCameraActivityControl::setHdrMode
                (*(ExynosCameraActivityControl **)(this + 0x8408),iVar1 != 0);
      android::CameraParameters::set((char *)(this + 400),0x97318);
    }
  }
  return 0;
}


