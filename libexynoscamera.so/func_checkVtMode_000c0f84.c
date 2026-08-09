/* Function: checkVtMode   @   000c0f84 */
/* Signature: undefined __thiscall checkVtMode(ExynosCamera1Parameters * this, CameraParameters * param_1) */

/* android::ExynosCamera1Parameters::checkVtMode(android::CameraParameters const&) */

undefined4 __thiscall
android::ExynosCamera1Parameters::checkVtMode
          (ExynosCamera1Parameters *this,CameraParameters *param_1)

{
  uint uVar1;
  uint uVar2;
  
  uVar1 = android::CameraParameters::getInt((char *)param_1);
  __android_log_print(3,DAT_000c0ff8 + 0xc0fa8,"[CAM_ID(%d)][%s]-DEBUG(%s):newVTMode %d",
                      *(undefined4 *)(this + 0x88),this + 0x90,DAT_000c0ff4 + 0xc0fa4,uVar1);
  uVar2 = uVar1;
  if (uVar1 == 3) {
    uVar2 = 0;
  }
  if (5 < uVar1) {
    uVar2 = 0;
  }
  if (*(uint *)(this + 0x80ec) != uVar2) {
    *(uint *)(this + 0x80ec) = uVar2;
    setMetaVtMode(this + 0x1a8,uVar2);
    android::CameraParameters::set((char *)(this + 400),0xc0fec);
  }
  return 0;
}


